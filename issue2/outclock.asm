CSEG	segment public 'CODE'
		org 0
		assume CS:CSEG, DS:CSEG, ES:CSEG
DEVICE		proc far
			DD 0ffffffffh	    ;------------------------------;
			DW 8080h	    ; The following 5 definitions  ;
			DW DEV_STRATEGY	    ; 18 (bytes) MUST be at offset ;
			DW DEV_INTERRUPT    ; 0 in the binary file.        ;
			DB 'CLOCK$  '	    ;------------------------------;
KEEP_ES		DW ?
KEEP_BX		DW ?
FUNCTIONS	label word
			DW INIT
			DW CHK_MEDIA
			DW MAKE_BPB
			DW IOCTL_IN
			DW INPUT_DATA
			DW NONDSTRCT_IN
			DW INPUT_STATUS
			DW CLEAR_INPUT
			DW OUTPUT_DATA
			DW OUTPUT_VERIFY
			DW OUTPUT_STATUS
			DW CLEAR_OUTPUT
			DW IOCTL_OUT

DEV_STRATEGY:
			mov CS:KEEP_ES, ES
			mov CS:KEEP_BX, BX
			ret

DEV_INTERRUPT:
			push ES
			push DS
			push AX
			push BX
			push CX
			push DX
			push SI
			push DI
			push BP
			mov AX, CS:KEEP_ES
			mov ES, AX
			mov BX, CS:KEEP_BX
			mov ES:word ptr [BX] + 3, 0000h
			mov AL, ES:[BX] + 2
			shl AL, 1
			xor AH, AH
			lea DI, FUNCTIONS
			add DI, AX
			jmp word ptr [DI]

INIT:
			lea AX, E_O_P
			mov ES:word ptr [BX] + 14, AX
			mov ES:word ptr [BX] + 16, CS
			jmp short QUIT

INPUT_STATUS:
KEY_READY:
NONDSTRCT_IN:
INPUT_DATA:
OUTPUT_DATA:
OUTPUT_VERIFY:
CHK_MEDIA:
MAKE_BPB:
IOCTL_IN:
IOCTL_OUT:
OUTPUT_STATUS:
CLEAR_OUTPUT:
CLEAR_INPUT:
QUIT:
			or ES:word ptr [BX] + 3, 0100h
			pop BP
			pop DI
			pop SI
			pop DX
			pop CX
			pop BX
			pop AX
			pop DS
			pop ES
			ret
E_O_P:
DEVICE		endp
CSEG		ends
			end	DEVICE

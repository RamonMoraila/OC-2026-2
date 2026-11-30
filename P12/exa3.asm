section .text

global str_cnt_chr
global shr_s
global notBit32b


notBit32b:
        push ebp
        mov ebp,esp
        mov eax, [ebp+8]
        mov ecx, [ebp+12]

        mov edx,1
        shl edx,cl
        xor eax,edx

        pop ebp
        ret


str_cnt_chr:
        push ebp
        mov ebp,esp
        push esi
        mov esi, [ebp+8]
        mov edx, [ebp+12]
        mov ecx,0

        .rep: mov al,[esi+ecx]
        cmp al,0
        jz .fin
        cmp al,dl
        je .sum
        .r: inc ecx
        jmp .rep

        .sum: inc eax
        jmp .r

        .fin:pop esi
        pop ebp
        ret

shr_s:
        push ebp
        mov ebp,esp
        mov eax,[ebp+8]

        sar al,1
        pop ebp
        ret
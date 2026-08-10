.intel_syntax noprefix
.global mem_chr
mem_chr:
  # mem_chr(rdi = m | rsi = byte | rdx = n)
  xor eax, eax
  xor ecx, ecx
.loop:
  cmp byte ptr [rdi+rax], sil
  je .f
  inc rax
  cmp rax, rdx
  cmovae eax, ecx
  jae .end
  jmp .loop
.f:
  lea rax, [rdi+rax]
.end:
  ret


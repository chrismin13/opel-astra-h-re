// FUN_ram_0006bd54 @ ram:0006bd54  (78 bytes)

uint FUN_ram_0006bd54(uint param_1,uint param_2)

{
  return (param_2 & 0xffff) +
         (((param_2 & 0xffff) + (param_1 & 0xffff)) / 0x1e - (param_1 & 0xffff) / 0x1e) * 2 & 0xffff
  ;
}


/* ---- disassembly ----
ram:0006bd54  zxh r6
ram:0006bd56  zxh r7
ram:0006bd58  movea 0x1e,r0,r16
ram:0006bd5c  mov r6,r17
ram:0006bd5e  divh r16,r17
ram:0006bd60  mov r17,r15
ram:0006bd62  zxh r15
ram:0006bd64  mov r15,r9
ram:0006bd66  mov r6,r14
ram:0006bd68  mov r7,r13
ram:0006bd6a  mov r13,r12
ram:0006bd6c  add r14,r12
ram:0006bd6e  movea 0x1e,r0,r10
ram:0006bd72  mov r12,r17
ram:0006bd74  divh r10,r17
ram:0006bd76  mov r17,r11
ram:0006bd78  mov r11,r16
ram:0006bd7a  zxh r16
ram:0006bd7c  mov r16,r10
ram:0006bd7e  mov r10,r15
ram:0006bd80  mov r9,r14
ram:0006bd82  mov r15,r13
ram:0006bd84  sub r14,r13
ram:0006bd86  mov r13,r11
ram:0006bd88  shl 0x1,r11
ram:0006bd8a  mov r11,r12
ram:0006bd8c  mov r7,r10
ram:0006bd8e  mov r10,r17
ram:0006bd90  add r12,r17
ram:0006bd92  mov r17,r16
ram:0006bd94  zxh r16
ram:0006bd96  mov r16,r10
ram:0006bd98  mov r10,r15
ram:0006bd9a  mov r15,r11
ram:0006bd9c  zxh r11
ram:0006bd9e  mov r11,r10
ram:0006bda0  jmp [lp]
*/

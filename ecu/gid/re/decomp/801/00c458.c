// FUN_ram_0000c458 @ ram:0000c458  (90 bytes)

void FUN_ram_0000c458(short param_1,uint param_2)

{
  *(undefined2 *)
   (((uint)(byte)(&DAT_ram_000c2223)[param_1 * 0x98] +
     ((param_2 & 0xffff) - (uint)*(ushort *)(&DAT_ram_000c225c + param_1 * 0x98)) & 0xff) * 0x20 +
    DAT_ram_000c18c4 + 0x16) = 0x100;
  return;
}


/* ---- disassembly ----
ram:0000c458  zxh r7
ram:0000c45a  mov r7,r17
ram:0000c45c  mov r6,r16
ram:0000c45e  sxh r16
ram:0000c460  mulhi 0x98,r16,r15
ram:0000c464  mov 0xc2208,r13
ram:0000c46a  mov r15,r14
ram:0000c46c  add r13,r14
ram:0000c46e  ld.hu 0x54[r14],r12
ram:0000c472  mov r17,r11
ram:0000c474  sub r12,r11
ram:0000c476  mov r6,r10
ram:0000c478  sxh r10
ram:0000c47a  mulhi 0x98,r10,r17
ram:0000c47e  mov 0xc2208,r15
ram:0000c484  mov r17,r16
ram:0000c486  add r15,r16
ram:0000c488  ld.bu 0x1b[r16],r14
ram:0000c48c  mov r14,r13
ram:0000c48e  mov r13,r12
ram:0000c490  add r11,r12
ram:0000c492  mov r12,r10
ram:0000c494  zxb r10
ram:0000c496  mov r10,r16
ram:0000c498  shl 0x5,r16
ram:0000c49a  mov r16,r17
ram:0000c49c  movhi 0xc,r0,r14
ram:0000c4a0  ld.w 0x18c4[r14],r14
ram:0000c4a4  mov r17,r15
ram:0000c4a6  add r14,r15
ram:0000c4a8  movea 0x100,r0,r13
ram:0000c4ac  st.h r13,0x16[r15]
ram:0000c4b0  jmp [lp]
*/

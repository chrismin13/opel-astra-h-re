// FUN_ram_0006b42a @ ram:0006b42a  (60 bytes)

void FUN_ram_0006b42a(uint param_1,byte param_2)

{
  DAT_ram_03ffa150 =
       (uint)param_2 + (DAT_ram_03ffa150 - (uint)(byte)(&DAT_ram_03ffa174)[param_1 & 0xffff]);
  (&DAT_ram_03ffa174)[param_1 & 0xffff] = param_2;
  return;
}


/* ---- disassembly ----
ram:0006b42a  zxh r6
ram:0006b42c  zxb r7
ram:0006b42e  mov 0x3ffa174,r16
ram:0006b434  mov r6,r17
ram:0006b436  add r16,r17
ram:0006b438  ld.bu 0x0[r17],r15
ram:0006b43c  movhi 0x400,r0,r13
ram:0006b440  ld.w -0x5eb0[r13],r13
ram:0006b444  mov r13,r14
ram:0006b446  sub r15,r14
ram:0006b448  mov r7,r12
ram:0006b44a  mov r12,r11
ram:0006b44c  add r14,r11
ram:0006b44e  movhi 0x400,r0,r1
ram:0006b452  st.w r11,-0x5eb0[r1]
ram:0006b456  mov 0x3ffa174,r17
ram:0006b45c  mov r6,r10
ram:0006b45e  add r17,r10
ram:0006b460  st.b r7,0x0[r10]
ram:0006b464  jmp [lp]
*/

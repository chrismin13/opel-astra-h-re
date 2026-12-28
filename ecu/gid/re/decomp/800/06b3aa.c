// FUN_ram_0006b3aa @ ram:0006b3aa  (60 bytes)

void FUN_ram_0006b3aa(uint param_1,byte param_2)

{
  DAT_ram_03ffa150 =
       (uint)param_2 + (DAT_ram_03ffa150 - (uint)(byte)(&DAT_ram_03ffa174)[param_1 & 0xffff]);
  (&DAT_ram_03ffa174)[param_1 & 0xffff] = param_2;
  return;
}


/* ---- disassembly ----
ram:0006b3aa  zxh r6
ram:0006b3ac  zxb r7
ram:0006b3ae  mov 0x3ffa174,r16
ram:0006b3b4  mov r6,r17
ram:0006b3b6  add r16,r17
ram:0006b3b8  ld.bu 0x0[r17],r15
ram:0006b3bc  movhi 0x400,r0,r13
ram:0006b3c0  ld.w -0x5eb0[r13],r13
ram:0006b3c4  mov r13,r14
ram:0006b3c6  sub r15,r14
ram:0006b3c8  mov r7,r12
ram:0006b3ca  mov r12,r11
ram:0006b3cc  add r14,r11
ram:0006b3ce  movhi 0x400,r0,r1
ram:0006b3d2  st.w r11,-0x5eb0[r1]
ram:0006b3d6  mov 0x3ffa174,r17
ram:0006b3dc  mov r6,r10
ram:0006b3de  add r17,r10
ram:0006b3e0  st.b r7,0x0[r10]
ram:0006b3e4  jmp [lp]
*/

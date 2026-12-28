// FUN_ram_000ac38e @ ram:000ac38e  (70 bytes)

int FUN_ram_000ac38e(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  return param_4 + ((param_3 - param_2) / 2 + (param_1 - param_2) * (param_5 - param_4)) /
                   (param_3 - param_2);
}


/* ---- disassembly ----
ram:000ac38e  add -0x4,sp
ram:000ac390  st.w r29,0x0[sp]
ram:000ac394  mov r9,r29
ram:000ac396  ld.w 0x4[sp],r10
ram:000ac39a  mov r8,r9
ram:000ac39c  sub r7,r9
ram:000ac39e  mov r6,r17
ram:000ac3a0  sub r7,r17
ram:000ac3a2  mov r10,r16
ram:000ac3a4  sub r29,r16
ram:000ac3a6  mov r17,r14
ram:000ac3a8  mul r16,r14,r0
ram:000ac3ac  mov r14,r15
ram:000ac3ae  mov r9,r13
ram:000ac3b0  mov r13,r12
ram:000ac3b2  shr 0x1f,r12
ram:000ac3b4  mov r9,r11
ram:000ac3b6  add r12,r11
ram:000ac3b8  mov r11,r10
ram:000ac3ba  sar 0x1,r10
ram:000ac3bc  mov r10,r17
ram:000ac3be  add r15,r17
ram:000ac3c0  mov r17,r16
ram:000ac3c2  div r9,r16,r0
ram:000ac3c6  mov r29,r11
ram:000ac3c8  add r16,r11
ram:000ac3ca  mov r11,r10
ram:000ac3cc  ld.w 0x0[sp],r29
ram:000ac3d0  add 0x4,sp
ram:000ac3d2  jmp [lp]
*/

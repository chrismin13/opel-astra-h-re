// FUN_ram_0008b8e6 @ ram:0008b8e6  (102 bytes)

void FUN_ram_0008b8e6(int param_1,int param_2,byte param_3)

{
  if ((param_2 != 0) && (param_3 != 0)) {
    FUN_ram_000abd0e((uint)*(byte *)(param_1 + 5) * 2 + param_1 + 0xc,param_2,(uint)param_3 << 1);
    *(byte *)(param_1 + 5) = *(char *)(param_1 + 5) + param_3;
    *(undefined1 *)(param_1 + 8) = 1;
  }
  return;
}


/* ---- disassembly ----
ram:0008b8e6  add -0xc,sp
ram:0008b8e8  st.w lp,0x8[sp]
ram:0008b8ec  st.w r28,0x4[sp]
ram:0008b8f0  st.w r29,0x0[sp]
ram:0008b8f4  mov r6,r29
ram:0008b8f6  mov r7,r11
ram:0008b8f8  mov r8,r28
ram:0008b8fa  zxb r28
ram:0008b8fc  ld.bu 0x5[r29],r15
ram:0008b900  mov r15,r16
ram:0008b902  shl 0x1,r16
ram:0008b904  mov r16,r17
ram:0008b906  movea 0xc,r29,r14
ram:0008b90a  mov r17,r10
ram:0008b90c  add r14,r10
ram:0008b90e  cmp r0,r11
ram:0008b910  be 0x0008b93c
ram:0008b912  mov r28,r13
ram:0008b914  cmp r0,r13
ram:0008b916  bnh 0x0008b93c
ram:0008b918  mov r10,r6
ram:0008b91a  mov r11,r7
ram:0008b91c  mov r28,r11
ram:0008b91e  shl 0x1,r11
ram:0008b920  mov r11,r12
ram:0008b922  mov r12,r8
ram:0008b924  jarl 0x000abd0e,lp
ram:0008b928  mov r28,r10
ram:0008b92a  mov r10,r17
ram:0008b92c  ld.bu 0x5[r29],r16
ram:0008b930  add r17,r16
ram:0008b932  st.b r16,0x5[r29]
ram:0008b936  mov 0x1,r15
ram:0008b938  st.b r15,0x8[r29]
ram:0008b93c  LAB_ram_0008b93c: ld.w 0x8[sp],lp
ram:0008b940  ld.w 0x0[sp],r29
ram:0008b944  ld.w 0x4[sp],r28
ram:0008b948  add 0xc,sp
ram:0008b94a  jmp [lp]
*/

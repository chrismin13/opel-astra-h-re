// FUN_ram_00093c26 @ ram:00093c26  (104 bytes)

undefined4 * FUN_ram_00093c26(undefined4 *param_1)

{
  FUN_ram_000b5324(param_1,0x110);
  *param_1 = &DAT_ram_000d8ea0;
  *param_1 = &DAT_ram_000d891c;
  *(undefined1 *)(param_1 + 1) = 0;
  *(undefined1 *)((int)param_1 + 5) = 0;
  *(undefined2 *)((int)param_1 + 6) = 0;
  *(undefined1 *)(param_1 + 2) = 1;
  *param_1 = &DAT_ram_000d8a1c;
  *param_1 = &DAT_ram_000d8aac;
  param_1[0x44] = 0;
  param_1[0x45] = 0;
  return param_1;
}


/* ---- disassembly ----
ram:00093c26  add -0x8,sp
ram:00093c28  st.w lp,0x4[sp]
ram:00093c2c  st.w r29,0x0[sp]
ram:00093c30  mov r6,r29
ram:00093c32  mov r29,r6
ram:00093c34  movea 0x110,r0,r7
ram:00093c38  jarl 0x000b5324,lp
ram:00093c3c  mov 0xd8ea0,r17
ram:00093c42  st.w r17,0x0[r29]
ram:00093c46  mov 0xd891c,r16
ram:00093c4c  st.w r16,0x0[r29]
ram:00093c50  st.b r0,0x4[r29]
ram:00093c54  st.b r0,0x5[r29]
ram:00093c58  st.h r0,0x6[r29]
ram:00093c5c  mov 0x1,r15
ram:00093c5e  st.b r15,0x8[r29]
ram:00093c62  mov 0xd8a1c,r14
ram:00093c68  st.w r14,0x0[r29]
ram:00093c6c  mov 0xd8aac,r13
ram:00093c72  st.w r13,0x0[r29]
ram:00093c76  st.w r0,0x110[r29]
ram:00093c7a  st.w r0,0x114[r29]
ram:00093c7e  mov r29,r11
ram:00093c80  mov r11,r10
ram:00093c82  ld.w 0x4[sp],lp
ram:00093c86  ld.w 0x0[sp],r29
ram:00093c8a  add 0x8,sp
ram:00093c8c  jmp [lp]
*/

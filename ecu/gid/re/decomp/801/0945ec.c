// FUN_ram_000945ec @ ram:000945ec  (104 bytes)

undefined4 * FUN_ram_000945ec(undefined4 *param_1)

{
  FUN_ram_000b61e4(param_1,0x110);
  *param_1 = &DAT_ram_000da118;
  *param_1 = &DAT_ram_000d9b94;
  *(undefined1 *)(param_1 + 1) = 0;
  *(undefined1 *)((int)param_1 + 5) = 0;
  *(undefined2 *)((int)param_1 + 6) = 0;
  *(undefined1 *)(param_1 + 2) = 1;
  *param_1 = &DAT_ram_000d9c94;
  *param_1 = &DAT_ram_000d9d24;
  param_1[0x44] = 0;
  param_1[0x45] = 0;
  return param_1;
}


/* ---- disassembly ----
ram:000945ec  add -0x8,sp
ram:000945ee  st.w lp,0x4[sp]
ram:000945f2  st.w r29,0x0[sp]
ram:000945f6  mov r6,r29
ram:000945f8  mov r29,r6
ram:000945fa  movea 0x110,r0,r7
ram:000945fe  jarl 0x000b61e4,lp
ram:00094602  mov 0xda118,r17
ram:00094608  st.w r17,0x0[r29]
ram:0009460c  mov 0xd9b94,r16
ram:00094612  st.w r16,0x0[r29]
ram:00094616  st.b r0,0x4[r29]
ram:0009461a  st.b r0,0x5[r29]
ram:0009461e  st.h r0,0x6[r29]
ram:00094622  mov 0x1,r15
ram:00094624  st.b r15,0x8[r29]
ram:00094628  mov 0xd9c94,r14
ram:0009462e  st.w r14,0x0[r29]
ram:00094632  mov 0xd9d24,r13
ram:00094638  st.w r13,0x0[r29]
ram:0009463c  st.w r0,0x110[r29]
ram:00094640  st.w r0,0x114[r29]
ram:00094644  mov r29,r11
ram:00094646  mov r11,r10
ram:00094648  ld.w 0x4[sp],lp
ram:0009464c  ld.w 0x0[sp],r29
ram:00094650  add 0x8,sp
ram:00094652  jmp [lp]
*/

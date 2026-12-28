// FUN_ram_0008410a @ ram:0008410a  (134 bytes)

undefined4 * FUN_ram_0008410a(undefined4 *param_1)

{
  if ((param_1 != (undefined4 *)0x0) ||
     (param_1 = (undefined4 *)FUN_ram_000b6166(0x118), param_1 != (undefined4 *)0x0)) {
    FUN_ram_000b61e4(param_1,0x110);
    *param_1 = &DAT_ram_000d7ed4;
    *param_1 = &DAT_ram_000d9b94;
    *(undefined1 *)(param_1 + 1) = 0;
    *(undefined1 *)((int)param_1 + 5) = 0;
    *(undefined2 *)((int)param_1 + 6) = 0;
    *(undefined1 *)(param_1 + 2) = 1;
    *param_1 = &DAT_ram_000d9c94;
    *param_1 = &DAT_ram_000d9d24;
    param_1[0x44] = 0;
    param_1[0x45] = 0;
    *param_1 = &DAT_ram_000d7f70;
  }
  return param_1;
}


/* ---- disassembly ----
ram:0008410a  add -0x8,sp
ram:0008410c  st.w lp,0x4[sp]
ram:00084110  st.w r29,0x0[sp]
ram:00084114  mov r6,r29
ram:00084116  cmp r0,r29
ram:00084118  bne 0x0008412a
ram:0008411a  movea 0x118,r0,r6
ram:0008411e  jarl 0x000b6166,lp
ram:00084122  mov r10,r11
ram:00084124  mov r11,r29
ram:00084126  cmp r0,r29
ram:00084128  be 0x00084180
ram:0008412a  LAB_ram_0008412a: mov r29,r6
ram:0008412c  movea 0x110,r0,r7
ram:00084130  jarl 0x000b61e4,lp
ram:00084134  mov 0xd7ed4,r17
ram:0008413a  st.w r17,0x0[r29]
ram:0008413e  mov 0xd9b94,r16
ram:00084144  st.w r16,0x0[r29]
ram:00084148  st.b r0,0x4[r29]
ram:0008414c  st.b r0,0x5[r29]
ram:00084150  st.h r0,0x6[r29]
ram:00084154  mov 0x1,r15
ram:00084156  st.b r15,0x8[r29]
ram:0008415a  mov 0xd9c94,r14
ram:00084160  st.w r14,0x0[r29]
ram:00084164  mov 0xd9d24,r13
ram:0008416a  st.w r13,0x0[r29]
ram:0008416e  st.w r0,0x110[r29]
ram:00084172  st.w r0,0x114[r29]
ram:00084176  mov 0xd7f70,r12
ram:0008417c  st.w r12,0x0[r29]
ram:00084180  LAB_ram_00084180: mov r29,r11
ram:00084182  mov r11,r10
ram:00084184  ld.w 0x4[sp],lp
ram:00084188  ld.w 0x0[sp],r29
ram:0008418c  add 0x8,sp
ram:0008418e  jmp [lp]
*/

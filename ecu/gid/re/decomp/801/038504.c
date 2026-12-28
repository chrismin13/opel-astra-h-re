// FUN_ram_00038504 @ ram:00038504  (76 bytes)

undefined4 * FUN_ram_00038504(undefined4 *param_1,undefined4 param_2)

{
  if ((param_1 != (undefined4 *)0x0) ||
     (param_1 = (undefined4 *)FUN_ram_000b6166(0x20), param_1 != (undefined4 *)0x0)) {
    param_1[4] = 0;
    param_1[6] = 0;
    param_1[5] = 0;
    param_1[3] = 0;
    param_1[2] = 0;
    param_1[7] = 0;
    *param_1 = param_2;
  }
  return param_1;
}


/* ---- disassembly ----
ram:00038504  add -0x8,sp
ram:00038506  st.w lp,0x4[sp]
ram:0003850a  st.w r29,0x0[sp]
ram:0003850e  mov r7,r29
ram:00038510  cmp r0,r6
ram:00038512  bne 0x00038524
ram:00038514  movea 0x20,r0,r6
ram:00038518  jarl 0x000b6166,lp
ram:0003851c  mov r10,r11
ram:0003851e  mov r11,r6
ram:00038520  cmp r0,r6
ram:00038522  be 0x00038540
ram:00038524  LAB_ram_00038524: st.w r0,0x10[r6]
ram:00038528  st.w r0,0x18[r6]
ram:0003852c  st.w r0,0x14[r6]
ram:00038530  st.w r0,0xc[r6]
ram:00038534  st.w r0,0x8[r6]
ram:00038538  st.w r0,0x1c[r6]
ram:0003853c  st.w r29,0x0[r6]
ram:00038540  LAB_ram_00038540: mov r6,r11
ram:00038542  mov r11,r10
ram:00038544  ld.w 0x4[sp],lp
ram:00038548  ld.w 0x0[sp],r29
ram:0003854c  add 0x8,sp
ram:0003854e  jmp [lp]
*/

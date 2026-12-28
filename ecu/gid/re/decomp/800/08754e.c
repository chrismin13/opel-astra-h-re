// FUN_ram_0008754e @ ram:0008754e  (80 bytes)

undefined1 * FUN_ram_0008754e(undefined1 *param_1)

{
  if ((param_1 != (undefined1 *)0x0) ||
     (param_1 = (undefined1 *)FUN_ram_000b52a6(0x18), param_1 != (undefined1 *)0x0)) {
    *(undefined **)(param_1 + 0x14) = &DAT_ram_000d7cfc;
    *param_1 = 0;
    *(undefined4 *)(param_1 + 4) = 0;
    param_1[8] = 0;
    param_1[9] = 0;
    *(undefined4 *)(param_1 + 0xc) = 0x46;
    param_1[0x10] = 0;
    param_1[0x11] = 0;
  }
  return param_1;
}


/* ---- disassembly ----
ram:0008754e  add -0x4,sp
ram:00087550  st.w lp,0x0[sp]
ram:00087554  cmp r0,r6
ram:00087556  bne 0x00087568
ram:00087558  movea 0x18,r0,r6
ram:0008755c  jarl 0x000b52a6,lp
ram:00087560  mov r10,r11
ram:00087562  mov r11,r6
ram:00087564  cmp r0,r6
ram:00087566  be 0x00087592
ram:00087568  LAB_ram_00087568: mov 0xd7cfc,r17
ram:0008756e  st.w r17,0x14[r6]
ram:00087572  st.b r0,0x0[r6]
ram:00087576  st.w r0,0x4[r6]
ram:0008757a  st.b r0,0x8[r6]
ram:0008757e  st.b r0,0x9[r6]
ram:00087582  movea 0x46,r0,r16
ram:00087586  st.w r16,0xc[r6]
ram:0008758a  st.b r0,0x10[r6]
ram:0008758e  st.b r0,0x11[r6]
ram:00087592  LAB_ram_00087592: mov r6,r11
ram:00087594  mov r11,r10
ram:00087596  ld.w 0x0[sp],lp
ram:0008759a  add 0x4,sp
ram:0008759c  jmp [lp]
*/

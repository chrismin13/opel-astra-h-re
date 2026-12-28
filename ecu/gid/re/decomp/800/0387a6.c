// FUN_ram_000387a6 @ ram:000387a6  (76 bytes)

undefined4 * FUN_ram_000387a6(undefined4 *param_1,undefined4 param_2)

{
  if ((param_1 != (undefined4 *)0x0) ||
     (param_1 = (undefined4 *)FUN_ram_000b52a6(0x20), param_1 != (undefined4 *)0x0)) {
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
ram:000387a6  add -0x8,sp
ram:000387a8  st.w lp,0x4[sp]
ram:000387ac  st.w r29,0x0[sp]
ram:000387b0  mov r7,r29
ram:000387b2  cmp r0,r6
ram:000387b4  bne 0x000387c6
ram:000387b6  movea 0x20,r0,r6
ram:000387ba  jarl 0x000b52a6,lp
ram:000387be  mov r10,r11
ram:000387c0  mov r11,r6
ram:000387c2  cmp r0,r6
ram:000387c4  be 0x000387e2
ram:000387c6  LAB_ram_000387c6: st.w r0,0x10[r6]
ram:000387ca  st.w r0,0x18[r6]
ram:000387ce  st.w r0,0x14[r6]
ram:000387d2  st.w r0,0xc[r6]
ram:000387d6  st.w r0,0x8[r6]
ram:000387da  st.w r0,0x1c[r6]
ram:000387de  st.w r29,0x0[r6]
ram:000387e2  LAB_ram_000387e2: mov r6,r11
ram:000387e4  mov r11,r10
ram:000387e6  ld.w 0x4[sp],lp
ram:000387ea  ld.w 0x0[sp],r29
ram:000387ee  add 0x8,sp
ram:000387f0  jmp [lp]
*/

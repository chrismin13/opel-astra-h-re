// diag_programmed_state @ ram:0003e6d8  (60 bytes)

/* Service A2: 2 when DTC 2 is set, else 0 */

undefined4 diag_programmed_state(undefined1 *param_1)

{
  uint uVar1;
  
  uVar1 = dtc_status(2);
  if ((uVar1 & 2) == 2) {
    *param_1 = 2;
  }
  else {
    *param_1 = 0;
  }
  return 1;
}


/* ---- disassembly ----
ram:0003e6d8  add -0x8,sp
ram:0003e6da  st.w lp,0x4[sp]
ram:0003e6de  st.w r29,0x0[sp]
ram:0003e6e2  mov r6,r29
ram:0003e6e4  mov 0x2,r6
ram:0003e6e6  jarl 0x0001e44c,lp
ram:0003e6ea  mov r10,r11
ram:0003e6ec  andi 0x2,r11,r11
ram:0003e6f0  zxb r11
ram:0003e6f2  mov r11,r17
ram:0003e6f4  cmp 0x2,r17
ram:0003e6f6  bne 0x0003e700
ram:0003e6f8  mov 0x2,r16
ram:0003e6fa  st.b r16,0x0[r29]
ram:0003e6fe  br 0x0003e704
ram:0003e700  LAB_ram_0003e700: st.b r0,0x0[r29]
ram:0003e704  LAB_ram_0003e704: mov 0x1,r11
ram:0003e706  mov r11,r10
ram:0003e708  ld.w 0x4[sp],lp
ram:0003e70c  ld.w 0x0[sp],r29
ram:0003e710  add 0x8,sp
ram:0003e712  jmp [lp]
*/

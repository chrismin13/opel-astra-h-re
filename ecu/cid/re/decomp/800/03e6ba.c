// diag_programmed_state @ ram:0003e6ba  (60 bytes)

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
ram:0003e6ba  add -0x8,sp
ram:0003e6bc  st.w lp,0x4[sp]
ram:0003e6c0  st.w r29,0x0[sp]
ram:0003e6c4  mov r6,r29
ram:0003e6c6  mov 0x2,r6
ram:0003e6c8  jarl 0x0001e44c,lp
ram:0003e6cc  mov r10,r11
ram:0003e6ce  andi 0x2,r11,r11
ram:0003e6d2  zxb r11
ram:0003e6d4  mov r11,r17
ram:0003e6d6  cmp 0x2,r17
ram:0003e6d8  bne 0x0003e6e2
ram:0003e6da  mov 0x2,r16
ram:0003e6dc  st.b r16,0x0[r29]
ram:0003e6e0  br 0x0003e6e6
ram:0003e6e2  LAB_ram_0003e6e2: st.b r0,0x0[r29]
ram:0003e6e6  LAB_ram_0003e6e6: mov 0x1,r11
ram:0003e6e8  mov r11,r10
ram:0003e6ea  ld.w 0x4[sp],lp
ram:0003e6ee  ld.w 0x0[sp],r29
ram:0003e6f2  add 0x8,sp
ram:0003e6f4  jmp [lp]
*/

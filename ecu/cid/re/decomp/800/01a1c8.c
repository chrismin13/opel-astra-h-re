// raw_ls_375_b0_1_get @ ram:0001a1c8  (76 bytes)

/* Reads frame LS 375 byte 0, 1 with interrupts off: *param_1 = b1 */

byte raw_ls_375_b0_1_get(undefined1 *param_1)

{
  byte bVar1;
  
  can_global_irq_disable();
  *param_1 = DAT_ram_010d41c9;
  bVar1 = DAT_ram_010d41c8 & 1;
  can_global_irq_restore();
  return bVar1;
}


/* ---- disassembly ----
ram:0001a1c8  add -0xc,sp
ram:0001a1ca  st.w lp,0x8[sp]
ram:0001a1ce  st.w r28,0x4[sp]
ram:0001a1d2  st.w r29,0x0[sp]
ram:0001a1d6  mov r6,r28
ram:0001a1d8  mov 0x0,r29
ram:0001a1da  jarl 0x0000a600,lp
ram:0001a1de  movhi 0x10d,r0,r17
ram:0001a1e2  ld.bu 0x41c9[r17],r17
ram:0001a1e6  st.b r17,0x0[r28]
ram:0001a1ea  movhi 0x10d,r0,r16
ram:0001a1ee  ld.bu 0x41c8[r16],r16
ram:0001a1f2  andi 0x1,r16,r16
ram:0001a1f6  mov r16,r29
ram:0001a1f8  jarl 0x0000a5ce,lp
ram:0001a1fc  mov r29,r15
ram:0001a1fe  mov r15,r11
ram:0001a200  zxb r11
ram:0001a202  mov r11,r10
ram:0001a204  ld.w 0x8[sp],lp
ram:0001a208  ld.w 0x0[sp],r29
ram:0001a20c  ld.w 0x4[sp],r28
ram:0001a210  add 0xc,sp
ram:0001a212  jmp [lp]
*/

// raw_ls_350_b3_get @ ram:0001a338  (84 bytes)

/* Reads frame LS 350 byte 3 with interrupts off: *param_1 = b3 & 3 */

uint raw_ls_350_b3_get(byte *param_1)

{
  uint uVar1;
  
  can_global_irq_disable();
  *param_1 = DAT_ram_010d4afb & 3;
  uVar1 = (uint)DAT_ram_010d4afb;
  can_global_irq_restore();
  return (uVar1 & 7) >> 2;
}


/* ---- disassembly ----
ram:0001a338  add -0xc,sp
ram:0001a33a  st.w lp,0x8[sp]
ram:0001a33e  st.w r28,0x4[sp]
ram:0001a342  st.w r29,0x0[sp]
ram:0001a346  mov r6,r28
ram:0001a348  mov 0x0,r29
ram:0001a34a  jarl 0x0000a600,lp
ram:0001a34e  movhi 0x10d,r0,r17
ram:0001a352  ld.bu 0x4afb[r17],r17
ram:0001a356  andi 0x3,r17,r17
ram:0001a35a  st.b r17,0x0[r28]
ram:0001a35e  movhi 0x10d,r0,r16
ram:0001a362  ld.bu 0x4afb[r16],r16
ram:0001a366  mov r16,r15
ram:0001a368  shl 0x1d,r15
ram:0001a36a  shr 0x1f,r15
ram:0001a36c  mov r15,r16
ram:0001a36e  mov r16,r29
ram:0001a370  jarl 0x0000a5ce,lp
ram:0001a374  mov r29,r14
ram:0001a376  mov r14,r11
ram:0001a378  zxb r11
ram:0001a37a  mov r11,r10
ram:0001a37c  ld.w 0x8[sp],lp
ram:0001a380  ld.w 0x0[sp],r29
ram:0001a384  ld.w 0x4[sp],r28
ram:0001a388  add 0xc,sp
ram:0001a38a  jmp [lp]
*/

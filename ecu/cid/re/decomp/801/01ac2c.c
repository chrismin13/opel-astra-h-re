// raw_ls_115_b0_get @ ram:0001ac2c  (88 bytes)

/* Reads frame LS 115 byte 0 with interrupts off: *param_1 = (byte)(((uint)b0 << 0x1d) >> 0x1f) */

uint raw_ls_115_b0_get(byte *param_1)

{
  uint uVar1;
  
  can_global_irq_disable();
  *param_1 = (byte)(((uint)DAT_ram_010d4b40 << 0x1d) >> 0x1f);
  uVar1 = (uint)DAT_ram_010d4b40;
  can_global_irq_restore();
  return (uVar1 & 0x7f) >> 6;
}


/* ---- disassembly ----
ram:0001ac2c  add -0xc,sp
ram:0001ac2e  st.w lp,0x8[sp]
ram:0001ac32  st.w r28,0x4[sp]
ram:0001ac36  st.w r29,0x0[sp]
ram:0001ac3a  mov r6,r28
ram:0001ac3c  mov 0x0,r29
ram:0001ac3e  jarl 0x0000a600,lp
ram:0001ac42  movhi 0x10d,r0,r17
ram:0001ac46  ld.bu 0x4b40[r17],r17
ram:0001ac4a  mov r17,r16
ram:0001ac4c  shl 0x1d,r16
ram:0001ac4e  shr 0x1f,r16
ram:0001ac50  mov r16,r17
ram:0001ac52  st.b r17,0x0[r28]
ram:0001ac56  movhi 0x10d,r0,r15
ram:0001ac5a  ld.bu 0x4b40[r15],r15
ram:0001ac5e  mov r15,r14
ram:0001ac60  shl 0x19,r14
ram:0001ac62  shr 0x1f,r14
ram:0001ac64  mov r14,r15
ram:0001ac66  mov r15,r29
ram:0001ac68  jarl 0x0000a5ce,lp
ram:0001ac6c  mov r29,r13
ram:0001ac6e  mov r13,r11
ram:0001ac70  zxb r11
ram:0001ac72  mov r11,r10
ram:0001ac74  ld.w 0x8[sp],lp
ram:0001ac78  ld.w 0x0[sp],r29
ram:0001ac7c  ld.w 0x4[sp],r28
ram:0001ac80  add 0xc,sp
ram:0001ac82  jmp [lp]
*/

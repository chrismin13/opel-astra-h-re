// raw_ls_350_b0_get @ ram:0001a26a  (88 bytes)

/* Reads frame LS 350 byte 0 with interrupts off: *param_1 = (byte)(((uint)b0 << 0x1b) >> 0x1f) */

uint raw_ls_350_b0_get(byte *param_1)

{
  uint uVar1;
  
  can_global_irq_disable();
  *param_1 = (byte)(((uint)DAT_ram_010d4af8 << 0x1b) >> 0x1f);
  uVar1 = (uint)DAT_ram_010d4af8;
  can_global_irq_restore();
  return (uVar1 & 0xf) >> 3;
}


/* ---- disassembly ----
ram:0001a26a  add -0xc,sp
ram:0001a26c  st.w lp,0x8[sp]
ram:0001a270  st.w r28,0x4[sp]
ram:0001a274  st.w r29,0x0[sp]
ram:0001a278  mov r6,r28
ram:0001a27a  mov 0x0,r29
ram:0001a27c  jarl 0x0000a600,lp
ram:0001a280  movhi 0x10d,r0,r17
ram:0001a284  ld.bu 0x4af8[r17],r17
ram:0001a288  mov r17,r16
ram:0001a28a  shl 0x1b,r16
ram:0001a28c  shr 0x1f,r16
ram:0001a28e  mov r16,r17
ram:0001a290  st.b r17,0x0[r28]
ram:0001a294  movhi 0x10d,r0,r15
ram:0001a298  ld.bu 0x4af8[r15],r15
ram:0001a29c  mov r15,r14
ram:0001a29e  shl 0x1c,r14
ram:0001a2a0  shr 0x1f,r14
ram:0001a2a2  mov r14,r15
ram:0001a2a4  mov r15,r29
ram:0001a2a6  jarl 0x0000a5ce,lp
ram:0001a2aa  mov r29,r13
ram:0001a2ac  mov r13,r11
ram:0001a2ae  zxb r11
ram:0001a2b0  mov r11,r10
ram:0001a2b2  ld.w 0x8[sp],lp
ram:0001a2b6  ld.w 0x0[sp],r29
ram:0001a2ba  ld.w 0x4[sp],r28
ram:0001a2be  add 0xc,sp
ram:0001a2c0  jmp [lp]
*/

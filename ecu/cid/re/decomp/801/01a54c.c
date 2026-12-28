// raw_ls_305_b5_get @ ram:0001a54c  (88 bytes)

/* Reads frame LS 305 byte 5 with interrupts off: *param_1 = (byte)(((uint)b5 << 0x1b) >> 0x1f) */

uint raw_ls_305_b5_get(byte *param_1)

{
  uint uVar1;
  
  can_global_irq_disable();
  *param_1 = (byte)(((uint)DAT_ram_010d4b05 << 0x1b) >> 0x1f);
  uVar1 = (uint)DAT_ram_010d4b05;
  can_global_irq_restore();
  return (uVar1 & 0x3f) >> 5;
}


/* ---- disassembly ----
ram:0001a54c  add -0xc,sp
ram:0001a54e  st.w lp,0x8[sp]
ram:0001a552  st.w r28,0x4[sp]
ram:0001a556  st.w r29,0x0[sp]
ram:0001a55a  mov r6,r28
ram:0001a55c  mov 0x0,r29
ram:0001a55e  jarl 0x0000a600,lp
ram:0001a562  movhi 0x10d,r0,r17
ram:0001a566  ld.bu 0x4b05[r17],r17
ram:0001a56a  mov r17,r16
ram:0001a56c  shl 0x1b,r16
ram:0001a56e  shr 0x1f,r16
ram:0001a570  mov r16,r17
ram:0001a572  st.b r17,0x0[r28]
ram:0001a576  movhi 0x10d,r0,r15
ram:0001a57a  ld.bu 0x4b05[r15],r15
ram:0001a57e  mov r15,r14
ram:0001a580  shl 0x1a,r14
ram:0001a582  shr 0x1f,r14
ram:0001a584  mov r14,r15
ram:0001a586  mov r15,r29
ram:0001a588  jarl 0x0000a5ce,lp
ram:0001a58c  mov r29,r13
ram:0001a58e  mov r13,r11
ram:0001a590  zxb r11
ram:0001a592  mov r11,r10
ram:0001a594  ld.w 0x8[sp],lp
ram:0001a598  ld.w 0x0[sp],r29
ram:0001a59c  ld.w 0x4[sp],r28
ram:0001a5a0  add 0xc,sp
ram:0001a5a2  jmp [lp]
*/

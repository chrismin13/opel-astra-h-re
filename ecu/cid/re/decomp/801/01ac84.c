// raw_ls_115_b0_get_bdc @ ram:0001ac84  (88 bytes)

/* Reads frame LS 115 byte 0 with interrupts off: *param_1 = (byte)(((uint)b0 << 0x1c) >> 0x1f) */

byte raw_ls_115_b0_get_bdc(byte *param_1)

{
  byte bVar1;
  
  can_global_irq_disable();
  *param_1 = (byte)(((uint)DAT_ram_010d4b40 << 0x1c) >> 0x1f);
  bVar1 = DAT_ram_010d4b40 >> 7;
  can_global_irq_restore();
  return bVar1;
}


/* ---- disassembly ----
ram:0001ac84  add -0xc,sp
ram:0001ac86  st.w lp,0x8[sp]
ram:0001ac8a  st.w r28,0x4[sp]
ram:0001ac8e  st.w r29,0x0[sp]
ram:0001ac92  mov r6,r28
ram:0001ac94  mov 0x0,r29
ram:0001ac96  jarl 0x0000a600,lp
ram:0001ac9a  movhi 0x10d,r0,r17
ram:0001ac9e  ld.bu 0x4b40[r17],r17
ram:0001aca2  mov r17,r16
ram:0001aca4  shl 0x1c,r16
ram:0001aca6  shr 0x1f,r16
ram:0001aca8  mov r16,r17
ram:0001acaa  st.b r17,0x0[r28]
ram:0001acae  movhi 0x10d,r0,r15
ram:0001acb2  ld.bu 0x4b40[r15],r15
ram:0001acb6  mov r15,r14
ram:0001acb8  shl 0x18,r14
ram:0001acba  shr 0x1f,r14
ram:0001acbc  mov r14,r15
ram:0001acbe  mov r15,r29
ram:0001acc0  jarl 0x0000a5ce,lp
ram:0001acc4  mov r29,r13
ram:0001acc6  mov r13,r11
ram:0001acc8  zxb r11
ram:0001acca  mov r11,r10
ram:0001accc  ld.w 0x8[sp],lp
ram:0001acd0  ld.w 0x0[sp],r29
ram:0001acd4  ld.w 0x4[sp],r28
ram:0001acd8  add 0xc,sp
ram:0001acda  jmp [lp]
*/

// raw_ls_305_b0_2_get @ ram:0001a4f4  (88 bytes)

/* Reads frame LS 305 byte 0, 2 with interrupts off: *param_1 = (byte)(((uint)b2 << 0x19) >> 0x1f)
    */

uint raw_ls_305_b0_2_get(byte *param_1)

{
  uint uVar1;
  
  can_global_irq_disable();
  *param_1 = (byte)(((uint)DAT_ram_010d41da << 0x19) >> 0x1f);
  uVar1 = (uint)DAT_ram_010d41d8;
  can_global_irq_restore();
  return (uVar1 & 0x7f) >> 6;
}


/* ---- disassembly ----
ram:0001a4f4  add -0xc,sp
ram:0001a4f6  st.w lp,0x8[sp]
ram:0001a4fa  st.w r28,0x4[sp]
ram:0001a4fe  st.w r29,0x0[sp]
ram:0001a502  mov r6,r28
ram:0001a504  mov 0x0,r29
ram:0001a506  jarl 0x0000a600,lp
ram:0001a50a  movhi 0x10d,r0,r17
ram:0001a50e  ld.bu 0x41da[r17],r17
ram:0001a512  mov r17,r16
ram:0001a514  shl 0x19,r16
ram:0001a516  shr 0x1f,r16
ram:0001a518  mov r16,r17
ram:0001a51a  st.b r17,0x0[r28]
ram:0001a51e  movhi 0x10d,r0,r15
ram:0001a522  ld.bu 0x41d8[r15],r15
ram:0001a526  mov r15,r14
ram:0001a528  shl 0x19,r14
ram:0001a52a  shr 0x1f,r14
ram:0001a52c  mov r14,r15
ram:0001a52e  mov r15,r29
ram:0001a530  jarl 0x0000a5ce,lp
ram:0001a534  mov r29,r13
ram:0001a536  mov r13,r11
ram:0001a538  zxb r11
ram:0001a53a  mov r11,r10
ram:0001a53c  ld.w 0x8[sp],lp
ram:0001a540  ld.w 0x0[sp],r29
ram:0001a544  ld.w 0x4[sp],r28
ram:0001a548  add 0xc,sp
ram:0001a54a  jmp [lp]
*/

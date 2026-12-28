// raw_ls_170_b0_get @ ram:0001a8c4  (88 bytes)

/* Reads frame LS 170 byte 0 with interrupts off: *param_1 = (byte)(((uint)b0 << 0x19) >> 0x1f) */

byte raw_ls_170_b0_get(byte *param_1)

{
  byte bVar1;
  
  can_global_irq_disable();
  *param_1 = (byte)(((uint)DAT_ram_010d41f8 << 0x19) >> 0x1f);
  bVar1 = DAT_ram_010d41f8 >> 7;
  can_global_irq_restore();
  return bVar1;
}


/* ---- disassembly ----
ram:0001a8c4  add -0xc,sp
ram:0001a8c6  st.w lp,0x8[sp]
ram:0001a8ca  st.w r28,0x4[sp]
ram:0001a8ce  st.w r29,0x0[sp]
ram:0001a8d2  mov r6,r28
ram:0001a8d4  mov 0x0,r29
ram:0001a8d6  jarl 0x0000a600,lp
ram:0001a8da  movhi 0x10d,r0,r17
ram:0001a8de  ld.bu 0x41f8[r17],r17
ram:0001a8e2  mov r17,r16
ram:0001a8e4  shl 0x19,r16
ram:0001a8e6  shr 0x1f,r16
ram:0001a8e8  mov r16,r17
ram:0001a8ea  st.b r17,0x0[r28]
ram:0001a8ee  movhi 0x10d,r0,r15
ram:0001a8f2  ld.bu 0x41f8[r15],r15
ram:0001a8f6  mov r15,r14
ram:0001a8f8  shl 0x18,r14
ram:0001a8fa  shr 0x1f,r14
ram:0001a8fc  mov r14,r15
ram:0001a8fe  mov r15,r29
ram:0001a900  jarl 0x0000a5ce,lp
ram:0001a904  mov r29,r13
ram:0001a906  mov r13,r11
ram:0001a908  zxb r11
ram:0001a90a  mov r11,r10
ram:0001a90c  ld.w 0x8[sp],lp
ram:0001a910  ld.w 0x0[sp],r29
ram:0001a914  ld.w 0x4[sp],r28
ram:0001a918  add 0xc,sp
ram:0001a91a  jmp [lp]
*/

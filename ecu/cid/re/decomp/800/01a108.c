// raw_ls_470_b0_get @ ram:0001a108  (84 bytes)

/* Reads frame LS 470 byte 0 with interrupts off: *param_1 = b0 & 7 */

uint raw_ls_470_b0_get(byte *param_1)

{
  uint uVar1;
  
  can_global_irq_disable();
  *param_1 = DAT_ram_010d41bc & 7;
  uVar1 = (uint)DAT_ram_010d41bc;
  can_global_irq_restore();
  return (uVar1 & 0xf) >> 3;
}


/* ---- disassembly ----
ram:0001a108  add -0xc,sp
ram:0001a10a  st.w lp,0x8[sp]
ram:0001a10e  st.w r28,0x4[sp]
ram:0001a112  st.w r29,0x0[sp]
ram:0001a116  mov r6,r28
ram:0001a118  mov 0x0,r29
ram:0001a11a  jarl 0x0000a600,lp
ram:0001a11e  movhi 0x10d,r0,r17
ram:0001a122  ld.bu 0x41bc[r17],r17
ram:0001a126  andi 0x7,r17,r17
ram:0001a12a  st.b r17,0x0[r28]
ram:0001a12e  movhi 0x10d,r0,r16
ram:0001a132  ld.bu 0x41bc[r16],r16
ram:0001a136  mov r16,r15
ram:0001a138  shl 0x1c,r15
ram:0001a13a  shr 0x1f,r15
ram:0001a13c  mov r15,r16
ram:0001a13e  mov r16,r29
ram:0001a140  jarl 0x0000a5ce,lp
ram:0001a144  mov r29,r14
ram:0001a146  mov r14,r11
ram:0001a148  zxb r11
ram:0001a14a  mov r11,r10
ram:0001a14c  ld.w 0x8[sp],lp
ram:0001a150  ld.w 0x0[sp],r29
ram:0001a154  ld.w 0x4[sp],r28
ram:0001a158  add 0xc,sp
ram:0001a15a  jmp [lp]
*/

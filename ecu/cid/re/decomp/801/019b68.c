// raw_ls_400_b0_1_get @ ram:00019b68  (76 bytes)

/* Reads frame LS 400 byte 0, 1 with interrupts off: *param_1 = b1 */

byte raw_ls_400_b0_1_get(undefined1 *param_1)

{
  byte bVar1;
  
  can_global_irq_disable();
  *param_1 = DAT_ram_010d4a65;
  bVar1 = DAT_ram_010d4a64 & 1;
  can_global_irq_restore();
  return bVar1;
}


/* ---- disassembly ----
ram:00019b68  add -0xc,sp
ram:00019b6a  st.w lp,0x8[sp]
ram:00019b6e  st.w r28,0x4[sp]
ram:00019b72  st.w r29,0x0[sp]
ram:00019b76  mov r6,r28
ram:00019b78  mov 0x0,r29
ram:00019b7a  jarl 0x0000a600,lp
ram:00019b7e  movhi 0x10d,r0,r17
ram:00019b82  ld.bu 0x4a65[r17],r17
ram:00019b86  st.b r17,0x0[r28]
ram:00019b8a  movhi 0x10d,r0,r16
ram:00019b8e  ld.bu 0x4a64[r16],r16
ram:00019b92  andi 0x1,r16,r16
ram:00019b96  mov r16,r29
ram:00019b98  jarl 0x0000a5ce,lp
ram:00019b9c  mov r29,r15
ram:00019b9e  mov r15,r11
ram:00019ba0  zxb r11
ram:00019ba2  mov r11,r10
ram:00019ba4  ld.w 0x8[sp],lp
ram:00019ba8  ld.w 0x0[sp],r29
ram:00019bac  ld.w 0x4[sp],r28
ram:00019bb0  add 0xc,sp
ram:00019bb2  jmp [lp]
*/

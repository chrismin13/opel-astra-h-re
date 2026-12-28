// raw_ls_235_b0_1_get @ ram:0001a680  (80 bytes)

/* Reads frame LS 235 byte 0, 1 with interrupts off: *param_1 = b1 */

byte raw_ls_235_b0_1_get(undefined1 *param_1)

{
  byte bVar1;
  
  can_global_irq_disable();
  *param_1 = DAT_ram_010d41e1;
  bVar1 = DAT_ram_010d41e0 >> 7;
  can_global_irq_restore();
  return bVar1;
}


/* ---- disassembly ----
ram:0001a680  add -0xc,sp
ram:0001a682  st.w lp,0x8[sp]
ram:0001a686  st.w r28,0x4[sp]
ram:0001a68a  st.w r29,0x0[sp]
ram:0001a68e  mov r6,r28
ram:0001a690  mov 0x0,r29
ram:0001a692  jarl 0x0000a600,lp
ram:0001a696  movhi 0x10d,r0,r17
ram:0001a69a  ld.bu 0x41e1[r17],r17
ram:0001a69e  st.b r17,0x0[r28]
ram:0001a6a2  movhi 0x10d,r0,r16
ram:0001a6a6  ld.bu 0x41e0[r16],r16
ram:0001a6aa  mov r16,r15
ram:0001a6ac  shl 0x18,r15
ram:0001a6ae  shr 0x1f,r15
ram:0001a6b0  mov r15,r16
ram:0001a6b2  mov r16,r29
ram:0001a6b4  jarl 0x0000a5ce,lp
ram:0001a6b8  mov r29,r14
ram:0001a6ba  mov r14,r11
ram:0001a6bc  zxb r11
ram:0001a6be  mov r11,r10
ram:0001a6c0  ld.w 0x8[sp],lp
ram:0001a6c4  ld.w 0x0[sp],r29
ram:0001a6c8  ld.w 0x4[sp],r28
ram:0001a6cc  add 0xc,sp
ram:0001a6ce  jmp [lp]
*/

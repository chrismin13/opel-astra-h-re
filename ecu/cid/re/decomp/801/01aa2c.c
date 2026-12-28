// raw_ls_145_b2_3_get @ ram:0001aa2c  (76 bytes)

/* Reads frame LS 145 byte 2, 3 with interrupts off: *param_1 = b3 */

byte raw_ls_145_b2_3_get(undefined1 *param_1)

{
  byte bVar1;
  
  can_global_irq_disable();
  *param_1 = DAT_ram_010d4b33;
  bVar1 = DAT_ram_010d4b32 & 1;
  can_global_irq_restore();
  return bVar1;
}


/* ---- disassembly ----
ram:0001aa2c  add -0xc,sp
ram:0001aa2e  st.w lp,0x8[sp]
ram:0001aa32  st.w r28,0x4[sp]
ram:0001aa36  st.w r29,0x0[sp]
ram:0001aa3a  mov r6,r28
ram:0001aa3c  mov 0x0,r29
ram:0001aa3e  jarl 0x0000a600,lp
ram:0001aa42  movhi 0x10d,r0,r17
ram:0001aa46  ld.bu 0x4b33[r17],r17
ram:0001aa4a  st.b r17,0x0[r28]
ram:0001aa4e  movhi 0x10d,r0,r16
ram:0001aa52  ld.bu 0x4b32[r16],r16
ram:0001aa56  andi 0x1,r16,r16
ram:0001aa5a  mov r16,r29
ram:0001aa5c  jarl 0x0000a5ce,lp
ram:0001aa60  mov r29,r15
ram:0001aa62  mov r15,r11
ram:0001aa64  zxb r11
ram:0001aa66  mov r11,r10
ram:0001aa68  ld.w 0x8[sp],lp
ram:0001aa6c  ld.w 0x0[sp],r29
ram:0001aa70  ld.w 0x4[sp],r28
ram:0001aa74  add 0xc,sp
ram:0001aa76  jmp [lp]
*/

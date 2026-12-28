// FUN_ram_0000a558 @ ram:0000a558  (58 bytes)

void FUN_ram_0000a558(void)

{
  if (DAT_ram_01044e1c == 0) {
    DAT_ram_01044e9c = FUN_ram_0000a264();
    __disable_irq();
  }
  DAT_ram_01044e1c = DAT_ram_01044e1c + 1;
  return;
}


/* ---- disassembly ----
ram:0000a558  add -0x4,sp
ram:0000a55a  st.w lp,0x0[sp]
ram:0000a55e  movhi 0x104,r0,r17
ram:0000a562  ld.w 0x4e1c[r17],r17
ram:0000a566  cmp r0,r17
ram:0000a568  bne 0x0000a57a
ram:0000a56a  jarl 0x0000a264,lp
ram:0000a56e  di
ram:0000a572  movhi 0x104,r0,r1
ram:0000a576  st.w r10,0x4e9c[r1]
ram:0000a57a  LAB_ram_0000a57a: mov 0x1044e1c,r10
ram:0000a580  ld.w 0x0[r10],r16
ram:0000a584  add 0x1,r16
ram:0000a586  st.w r16,0x0[r10]
ram:0000a58a  ld.w 0x0[sp],lp
ram:0000a58e  add 0x4,sp
ram:0000a590  jmp [lp]
*/

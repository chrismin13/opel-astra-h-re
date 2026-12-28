// FUN_ram_0000a526 @ ram:0000a526  (50 bytes)

void FUN_ram_0000a526(void)

{
  DAT_ram_01044e1c = DAT_ram_01044e1c + -1;
  if ((DAT_ram_01044e1c == 0) && ((DAT_ram_01044e9c & 0x20) == 0)) {
    __enable_irq();
  }
  return;
}


/* ---- disassembly ----
ram:0000a526  mov 0x1044e1c,r10
ram:0000a52c  ld.w 0x0[r10],r17
ram:0000a530  add -0x1,r17
ram:0000a532  st.w r17,0x0[r10]
ram:0000a536  movhi 0x104,r0,r16
ram:0000a53a  ld.w 0x4e1c[r16],r16
ram:0000a53e  cmp r0,r16
ram:0000a540  bne 0x0000a556
ram:0000a542  movhi 0x104,r0,r10
ram:0000a546  ld.w 0x4e9c[r10],r10
ram:0000a54a  andi 0x20,r10,r15
ram:0000a54e  cmp r0,r15
ram:0000a550  bne 0x0000a556
ram:0000a552  ei
ram:0000a556  LAB_ram_0000a556: jmp [lp]
*/

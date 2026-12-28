// FUN_ram_0009e864 @ ram:0009e864  (64 bytes)

undefined * FUN_ram_0009e864(void)

{
  if (DAT_ram_010413e0 == 0) {
    DAT_ram_010413e0 = 1;
    FUN_ram_0009e8a4(&DAT_ram_010413b4);
    FUN_ram_000b4918(&DAT_ram_0100243c);
  }
  return &DAT_ram_010413b4;
}


/* ---- disassembly ----
ram:0009e864  add -0x4,sp
ram:0009e866  st.w lp,0x0[sp]
ram:0009e86a  movhi 0x104,r0,r19
ram:0009e86e  ld.w 0x13e0[r19],r19
ram:0009e872  cmp r0,r19
ram:0009e874  bne 0x0009e894
ram:0009e876  mov 0x1,r19
ram:0009e878  movhi 0x104,r0,r1
ram:0009e87c  st.w r19,0x13e0[r1]
ram:0009e880  mov 0x10413b4,r6
ram:0009e886  jarl 0x0009e8a4,lp
ram:0009e88a  mov 0x100243c,r6
ram:0009e890  jarl 0x000b4918,lp
ram:0009e894  LAB_ram_0009e894: mov 0x10413b4,r11
ram:0009e89a  mov r11,r10
ram:0009e89c  ld.w 0x0[sp],lp
ram:0009e8a0  add 0x4,sp
ram:0009e8a2  jmp [lp]
*/

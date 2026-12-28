// FUN_ram_000a616c @ ram:000a616c  (36 bytes)

void FUN_ram_000a616c(char param_1)

{
  DAT_ram_fffff42a = DAT_ram_fffff42a & 0xfe | param_1 != '\0';
  DAT_ram_fffff44a = DAT_ram_fffff44a & 0xfe;
  return;
}


/* ---- disassembly ----
ram:000a616c  zxb r6
ram:000a616e  mov r6,r17
ram:000a6170  cmp r0,r17
ram:000a6172  setfne r10
ram:000a6176  ld.b -0xbd6[r0],r16
ram:000a617a  movea 0xfe,r0,r18
ram:000a617e  and r18,r16
ram:000a6180  andi 0x1,r10,r15
ram:000a6184  or r15,r16
ram:000a6186  st.b r16,-0xbd6[r0]
ram:000a618a  clr1 0x0,-0xbb6[r0]
ram:000a618e  jmp [lp]
*/

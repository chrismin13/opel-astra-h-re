// FUN_ram_000a52f4 @ ram:000a52f4  (36 bytes)

void FUN_ram_000a52f4(char param_1)

{
  DAT_ram_fffff42a = DAT_ram_fffff42a & 0xfe | param_1 != '\0';
  DAT_ram_fffff44a = DAT_ram_fffff44a & 0xfe;
  return;
}


/* ---- disassembly ----
ram:000a52f4  zxb r6
ram:000a52f6  mov r6,r17
ram:000a52f8  cmp r0,r17
ram:000a52fa  setfne r10
ram:000a52fe  ld.b -0xbd6[r0],r16
ram:000a5302  movea 0xfe,r0,r18
ram:000a5306  and r18,r16
ram:000a5308  andi 0x1,r10,r15
ram:000a530c  or r15,r16
ram:000a530e  st.b r16,-0xbd6[r0]
ram:000a5312  clr1 0x0,-0xbb6[r0]
ram:000a5316  jmp [lp]
*/

// FUN_ram_000a5f4c @ ram:000a5f4c  (42 bytes)

void FUN_ram_000a5f4c(char param_1)

{
  DAT_ram_fffff42a = DAT_ram_fffff42a & 0xbf;
  DAT_ram_fffff44a = DAT_ram_fffff44a & 0xbf;
  DAT_ram_fffff40a = DAT_ram_fffff40a & 0xbf | (param_1 == '\0') << 6;
  return;
}


/* ---- disassembly ----
ram:000a5f4c  zxb r6
ram:000a5f4e  clr1 0x6,-0xbd6[r0]
ram:000a5f52  clr1 0x6,-0xbb6[r0]
ram:000a5f56  mov r6,r17
ram:000a5f58  cmp r0,r17
ram:000a5f5a  setfe r10
ram:000a5f5e  ld.b -0xbf6[r0],r16
ram:000a5f62  movea 0xbf,r0,r18
ram:000a5f66  and r18,r16
ram:000a5f68  andi 0x1,r10,r15
ram:000a5f6c  shl 0x6,r15
ram:000a5f6e  or r15,r16
ram:000a5f70  st.b r16,-0xbf6[r0]
ram:000a5f74  jmp [lp]
*/

// FUN_ram_000a50d4 @ ram:000a50d4  (42 bytes)

void FUN_ram_000a50d4(char param_1)

{
  DAT_ram_fffff42a = DAT_ram_fffff42a & 0xbf;
  DAT_ram_fffff44a = DAT_ram_fffff44a & 0xbf;
  DAT_ram_fffff40a = DAT_ram_fffff40a & 0xbf | (param_1 == '\0') << 6;
  return;
}


/* ---- disassembly ----
ram:000a50d4  zxb r6
ram:000a50d6  clr1 0x6,-0xbd6[r0]
ram:000a50da  clr1 0x6,-0xbb6[r0]
ram:000a50de  mov r6,r17
ram:000a50e0  cmp r0,r17
ram:000a50e2  setfe r10
ram:000a50e6  ld.b -0xbf6[r0],r16
ram:000a50ea  movea 0xbf,r0,r18
ram:000a50ee  and r18,r16
ram:000a50f0  andi 0x1,r10,r15
ram:000a50f4  shl 0x6,r15
ram:000a50f6  or r15,r16
ram:000a50f8  st.b r16,-0xbf6[r0]
ram:000a50fc  jmp [lp]
*/

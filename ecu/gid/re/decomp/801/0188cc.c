// FUN_ram_000188cc @ ram:000188cc  (98 bytes)

void FUN_ram_000188cc(void)

{
  FUN_ram_0000a558();
  DAT_ram_0104594c = DAT_ram_0104594c & 0xfb;
  DAT_ram_01045951 = 0;
  DAT_ram_01045952 = DAT_ram_01045952 & 0xe0;
  DAT_ram_01045953 = DAT_ram_01045953 & 0xe0;
  FUN_ram_0000a526();
  return;
}


/* ---- disassembly ----
ram:000188cc  add -0x4,sp
ram:000188ce  st.w lp,0x0[sp]
ram:000188d2  jarl 0x0000a558,lp
ram:000188d6  mov 0x104594c,r17
ram:000188dc  ld.bu 0x0[r17],r16
ram:000188e0  andi 0xfb,r16,r16
ram:000188e4  st.b r16,0x0[r17]
ram:000188e8  mov 0x104594c,r14
ram:000188ee  addi 0x5,r14,r15
ram:000188f2  st.b r0,0x0[r15]
ram:000188f6  mov 0x104594c,r12
ram:000188fc  addi 0x6,r12,r13
ram:00018900  ld.bu 0x0[r13],r11
ram:00018904  andi 0xe0,r11,r11
ram:00018908  st.b r11,0x0[r13]
ram:0001890c  mov 0x104594c,r17
ram:00018912  addi 0x7,r17,r10
ram:00018916  ld.bu 0x0[r10],r16
ram:0001891a  andi 0xe0,r16,r16
ram:0001891e  st.b r16,0x0[r10]
ram:00018922  jarl 0x0000a526,lp
ram:00018926  ld.w 0x0[sp],lp
ram:0001892a  add 0x4,sp
ram:0001892c  jmp [lp]
*/

// FUN_ram_000aa956 @ ram:000aa956  (136 bytes)

void FUN_ram_000aa956(void)

{
  FUN_ram_000aa888();
  FUN_ram_000aad26(7,1);
  FUN_ram_000aad26(0xc,0);
  FUN_ram_000aad26(0xd,0);
  FUN_ram_000aad26(0xb,0xff);
  FUN_ram_000aad26(10,0xff);
  FUN_ram_000aad26(9,0);
  FUN_ram_000aad26(8,0xff);
  DAT_ram_fffff172 = 0x47;
  DAT_ram_fffff174 = 0x47;
  DAT_ram_fffff176 = 0x47;
  DAT_ram_fffff420 = DAT_ram_fffff420 | 0xc0;
  DAT_ram_fffff440 = DAT_ram_fffff440 & 0x3f;
  DAT_ram_fffff42e = DAT_ram_fffff42e & 0xe7;
  DAT_ram_fffff40e = DAT_ram_fffff40e & 0xef | 8;
  return;
}


/* ---- disassembly ----
ram:000aa956  add -0x4,sp
ram:000aa958  st.w lp,0x0[sp]
ram:000aa95c  jarl 0x000aa888,lp
ram:000aa960  mov 0x7,r6
ram:000aa962  mov 0x1,r7
ram:000aa964  jarl 0x000aad26,lp
ram:000aa968  mov 0xc,r6
ram:000aa96a  mov 0x0,r7
ram:000aa96c  jarl 0x000aad26,lp
ram:000aa970  mov 0xd,r6
ram:000aa972  mov 0x0,r7
ram:000aa974  jarl 0x000aad26,lp
ram:000aa978  mov 0xb,r6
ram:000aa97a  movea 0xff,r0,r7
ram:000aa97e  jarl 0x000aad26,lp
ram:000aa982  mov 0xa,r6
ram:000aa984  movea 0xff,r0,r7
ram:000aa988  jarl 0x000aad26,lp
ram:000aa98c  mov 0x9,r6
ram:000aa98e  mov 0x0,r7
ram:000aa990  jarl 0x000aad26,lp
ram:000aa994  mov 0x8,r6
ram:000aa996  movea 0xff,r0,r7
ram:000aa99a  jarl 0x000aad26,lp
ram:000aa99e  movea 0x47,r0,r17
ram:000aa9a2  st.b r17,-0xe8e[r0]
ram:000aa9a6  movea 0x47,r0,r16
ram:000aa9aa  st.b r16,-0xe8c[r0]
ram:000aa9ae  movea 0x47,r0,r15
ram:000aa9b2  st.b r15,-0xe8a[r0]
ram:000aa9b6  set1 0x6,-0xbe0[r0]
ram:000aa9ba  clr1 0x6,-0xbc0[r0]
ram:000aa9be  set1 0x7,-0xbe0[r0]
ram:000aa9c2  clr1 0x7,-0xbc0[r0]
ram:000aa9c6  clr1 0x3,-0xbd2[r0]
ram:000aa9ca  set1 0x3,-0xbf2[r0]
ram:000aa9ce  clr1 0x4,-0xbd2[r0]
ram:000aa9d2  clr1 0x4,-0xbf2[r0]
ram:000aa9d6  ld.w 0x0[sp],lp
ram:000aa9da  add 0x4,sp
ram:000aa9dc  jmp [lp]
*/

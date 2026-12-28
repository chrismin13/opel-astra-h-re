// FUN_ram_0006269a @ ram:0006269a  (48 bytes)

void FUN_ram_0006269a(void)

{
  undefined1 local_c;
  undefined1 uStack_b;
  
  FUN_ram_000abd58(&local_c,0,7);
  local_c = 7;
  uStack_b = 0xbe;
  cs_post_message(0x79,&local_c);
  return;
}


/* ---- disassembly ----
ram:0006269a  add -0xc,sp
ram:0006269c  st.w lp,0x8[sp]
ram:000626a0  mov sp,r6
ram:000626a2  mov 0x0,r7
ram:000626a4  mov 0x7,r8
ram:000626a6  jarl 0x000abd58,lp
ram:000626aa  mov 0x7,r8
ram:000626ac  st.b r8,0x0[sp]
ram:000626b0  movea 0xbe,r0,r16
ram:000626b4  st.b r16,0x1[sp]
ram:000626b8  mov sp,r7
ram:000626ba  movea 0x79,r0,r6
ram:000626be  jarl 0x0003a4e6,lp
ram:000626c2  ld.w 0x8[sp],lp
ram:000626c6  add 0xc,sp
ram:000626c8  jmp [lp]
*/

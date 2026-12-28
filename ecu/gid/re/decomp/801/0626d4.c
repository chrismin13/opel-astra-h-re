// FUN_ram_000626d4 @ ram:000626d4  (48 bytes)

void FUN_ram_000626d4(void)

{
  undefined1 local_c;
  undefined1 uStack_b;
  
  FUN_ram_000acc18(&local_c,0,7);
  local_c = 7;
  uStack_b = 0xbe;
  cs_post_message(0x79,&local_c);
  return;
}


/* ---- disassembly ----
ram:000626d4  add -0xc,sp
ram:000626d6  st.w lp,0x8[sp]
ram:000626da  mov sp,r6
ram:000626dc  mov 0x0,r7
ram:000626de  mov 0x7,r8
ram:000626e0  jarl 0x000acc18,lp
ram:000626e4  mov 0x7,r8
ram:000626e6  st.b r8,0x0[sp]
ram:000626ea  movea 0xbe,r0,r16
ram:000626ee  st.b r16,0x1[sp]
ram:000626f2  mov sp,r7
ram:000626f4  movea 0x79,r0,r6
ram:000626f8  jarl 0x0003a250,lp
ram:000626fc  ld.w 0x8[sp],lp
ram:00062700  add 0xc,sp
ram:00062702  jmp [lp]
*/

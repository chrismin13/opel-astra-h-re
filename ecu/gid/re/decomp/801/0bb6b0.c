// FUN_ram_000bb6b0 @ ram:000bb6b0  (74 bytes)

void FUN_ram_000bb6b0(void)

{
  thunk_FUN_ram_000b835c(0);
  thunk_FUN_ram_000b830a(0xffffff);
  FUN_ram_000bcddc(1);
  FUN_ram_000bb710(0);
  FUN_ram_000b740c(0);
  thunk_FUN_ram_000b83d8(0);
  FUN_ram_000b73ee(&PTR_FUN_ram_000bbbfa_ram_000f2b40);
  FUN_ram_000bb6fe(0);
  return;
}


/* ---- disassembly ----
ram:000bb6b0  add -0x4,sp
ram:000bb6b2  st.w lp,0x0[sp]
ram:000bb6b6  mov 0x0,r6
ram:000bb6b8  jarl 0x000b73e6,lp
ram:000bb6bc  movhi 0x100,r0,r6
ram:000bb6c0  movea -0x1,r6,r6
ram:000bb6c4  jarl 0x000b73e2,lp
ram:000bb6c8  mov 0x1,r6
ram:000bb6ca  jarl 0x000bcddc,lp
ram:000bb6ce  mov 0x0,r6
ram:000bb6d0  jarl 0x000bb710,lp
ram:000bb6d4  mov 0x0,r6
ram:000bb6d6  jarl 0x000b740c,lp
ram:000bb6da  mov 0x0,r6
ram:000bb6dc  jarl 0x000b73ea,lp
ram:000bb6e0  movhi 0xf,r0,r6
ram:000bb6e4  movea 0x2b40,r6,r6
ram:000bb6e8  jarl 0x000b73ee,lp
ram:000bb6ec  mov 0x0,r6
ram:000bb6ee  jarl 0x000bb6fe,lp
ram:000bb6f2  ld.w 0x0[sp],lp
ram:000bb6f6  add 0x4,sp
ram:000bb6f8  jmp [lp]
*/

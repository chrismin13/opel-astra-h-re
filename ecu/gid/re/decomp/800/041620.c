// FUN_ram_00041620 @ ram:00041620  (56 bytes)

void FUN_ram_00041620(void)

{
  FUN_ram_0003a30a(0xce,FUN_ram_000411a4);
  FUN_ram_0003a30a(0xcf,FUN_ram_000411a4);
  FUN_ram_0003a30a(0xd0,FUN_ram_000411a4);
  return;
}


/* ---- disassembly ----
ram:00041620  add -0x4,sp
ram:00041622  st.w lp,0x0[sp]
ram:00041626  mov 0x411a4,r7
ram:0004162c  movea 0xce,r0,r6
ram:00041630  jarl 0x0003a30a,lp
ram:00041634  mov 0x411a4,r7
ram:0004163a  movea 0xcf,r0,r6
ram:0004163e  jarl 0x0003a30a,lp
ram:00041642  mov 0x411a4,r7
ram:00041648  movea 0xd0,r0,r6
ram:0004164c  jarl 0x0003a30a,lp
ram:00041650  ld.w 0x0[sp],lp
ram:00041654  add 0x4,sp
ram:00041656  jmp [lp]
*/

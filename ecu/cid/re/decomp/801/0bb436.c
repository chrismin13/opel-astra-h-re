// host_call @ ram:000bb436  (32 bytes)

/* Debugger host call through C0750, error to errno */

undefined4 host_call(void)

{
  undefined4 uVar1;
  char cVar2;
  
  cVar2 = '\x01';
  uVar1 = FUN_ram_000bbc94();
  if (cVar2 != '\0') {
    errno_set(uVar1);
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:000bb436  add -0x4,sp
ram:000bb438  st.w lp,0x0[sp]
ram:000bb43c  cmp 0x1,r0
ram:000bb43e  mov 0x0,r10
ram:000bb440  jarl 0x000bbc94,lp
ram:000bb444  bnc 0x000bb44e
ram:000bb446  mov r10,r6
ram:000bb448  jarl 0x000bb406,lp
ram:000bb44c  mov -0x1,r10
ram:000bb44e  LAB_ram_000bb44e: ld.w 0x0[sp],lp
ram:000bb452  add 0x4,sp
ram:000bb454  jmp [lp]
*/

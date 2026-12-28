// host_call @ ram:000ba586  (32 bytes)

/* Debugger host call through C0750, error to errno */

undefined4 host_call(void)

{
  undefined4 uVar1;
  char cVar2;
  
  cVar2 = '\x01';
  uVar1 = FUN_ram_000bade4();
  if (cVar2 != '\0') {
    errno_set(uVar1);
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:000ba586  add -0x4,sp
ram:000ba588  st.w lp,0x0[sp]
ram:000ba58c  cmp 0x1,r0
ram:000ba58e  mov 0x0,r10
ram:000ba590  jarl 0x000bade4,lp
ram:000ba594  bnc 0x000ba59e
ram:000ba596  mov r10,r6
ram:000ba598  jarl 0x000ba556,lp
ram:000ba59c  mov -0x1,r10
ram:000ba59e  LAB_ram_000ba59e: ld.w 0x0[sp],lp
ram:000ba5a2  add 0x4,sp
ram:000ba5a4  jmp [lp]
*/

// crt_call_main @ ram:000ba82a  (42 bytes)

/* exit(main()) */

void crt_call_main(void)

{
  undefined4 uVar1;
  
  uVar1 = main();
  exit_run(uVar1);
  return;
}


/* ---- disassembly ----
ram:000ba82a  mov r29,r6
ram:000ba82c  mov r26,r7
ram:000ba82e  mov r27,r8
ram:000ba830  jarl 0x000aa1ac,lp
ram:000ba834  mov r10,r6
ram:000ba836  jarl 0x000ba3c8,lp
ram:000ba83a  ld.w 0x1c[sp],r26
ram:000ba83e  ld.w 0x18[sp],r27
ram:000ba842  ld.w 0x14[sp],r29
ram:000ba846  ld.w 0x24[sp],lp
ram:000ba84a  ld.w 0x20[sp],r28
ram:000ba84e  addi 0x28,sp,sp
ram:000ba852  jmp [lp]
*/

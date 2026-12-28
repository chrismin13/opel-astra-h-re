// crt_call_main @ ram:000bb6da  (42 bytes)

/* exit(main()) */

void crt_call_main(void)

{
  undefined4 uVar1;
  
  uVar1 = main();
  exit_run(uVar1);
  return;
}


/* ---- disassembly ----
ram:000bb6da  mov r29,r6
ram:000bb6dc  mov r26,r7
ram:000bb6de  mov r27,r8
ram:000bb6e0  jarl 0x000ab05c,lp
ram:000bb6e4  mov r10,r6
ram:000bb6e6  jarl 0x000bb278,lp
ram:000bb6ea  ld.w 0x1c[sp],r26
ram:000bb6ee  ld.w 0x18[sp],r27
ram:000bb6f2  ld.w 0x14[sp],r29
ram:000bb6f6  ld.w 0x24[sp],lp
ram:000bb6fa  ld.w 0x20[sp],r28
ram:000bb6fe  addi 0x28,sp,sp
ram:000bb702  jmp [lp]
*/

// exit_run_body @ ram:000ba3ec  (62 bytes)

/* Body of the function above */

void exit_run_body(undefined4 param_1)

{
  int unaff_gp;
  int iVar1;
  undefined4 uStack00000000;
  
  uStack00000000 = param_1;
  lib_lock();
  if (*(undefined4 **)(unaff_gp + 0x4be60) == (undefined4 *)0x0) {
    if (*(int *)(unaff_gp + -0x4d98) != 0) {
      iVar1 = lib_signal_table();
      exit_host_call(iVar1 + 0xdc);
    }
    host_call(2,uStack00000000);
    do {
    } while ((2 / 0 & 1) < 2);
    lib_unlock();
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x000ba40c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)**(undefined4 **)(unaff_gp + 0x4be60))();
  return;
}


/* ---- disassembly ----
ram:000ba3ec  st.w r6,0x0[sp]
ram:000ba3f0  mov 0x0,r25
ram:000ba3f2  jarl 0x000ba124,lp
ram:000ba3f6  movhi 0x5,gp,r27
ram:000ba3fa  ld.w -0x41a0[r27],r27
ram:000ba3fe  br 0x000ba412
ram:000ba400  LAB_ram_000ba400: ld.w 0x0[r27],r26
ram:000ba404  movhi 0x0,r29,lp
ram:000ba408  movea 0x22,lp,lp
ram:000ba40c  jmp [r26]
ram:000ba412  LAB_ram_000ba412: cmp r0,r27
ram:000ba414  bne 0x000ba400
ram:000ba416  movhi 0x0,gp,r14
ram:000ba41a  ld.w -0x4d98[r14],r14
ram:000ba41e  cmp r0,r14
ram:000ba420  be 0x000ba42e
ram:000ba422  jarl 0x000ba126,lp
ram:000ba426  movea 0xdc,r10,r6
ram:000ba42a  jarl 0x000ba42e,lp
*/

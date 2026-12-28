// exit_run_body @ ram:000bb29c  (62 bytes)

/* Body of the function above */

void exit_run_body(undefined4 param_1)

{
  int unaff_gp;
  int iVar1;
  undefined4 uStack00000000;
  
  uStack00000000 = param_1;
  lib_lock();
  if (*(undefined4 **)(unaff_gp + 0x4c788) == (undefined4 *)0x0) {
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
                    /* WARNING: Could not recover jumptable at 0x000bb2bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)**(undefined4 **)(unaff_gp + 0x4c788))();
  return;
}


/* ---- disassembly ----
ram:000bb29c  st.w r6,0x0[sp]
ram:000bb2a0  mov 0x0,r25
ram:000bb2a2  jarl 0x000bafd4,lp
ram:000bb2a6  movhi 0x5,gp,r27
ram:000bb2aa  ld.w -0x3878[r27],r27
ram:000bb2ae  br 0x000bb2c2
ram:000bb2b0  LAB_ram_000bb2b0: ld.w 0x0[r27],r26
ram:000bb2b4  movhi 0x0,r29,lp
ram:000bb2b8  movea 0x22,lp,lp
ram:000bb2bc  jmp [r26]
ram:000bb2c2  LAB_ram_000bb2c2: cmp r0,r27
ram:000bb2c4  bne 0x000bb2b0
ram:000bb2c6  movhi 0x0,gp,r14
ram:000bb2ca  ld.w -0x4d98[r14],r14
ram:000bb2ce  cmp r0,r14
ram:000bb2d0  be 0x000bb2de
ram:000bb2d2  jarl 0x000bafd6,lp
ram:000bb2d6  movea 0xdc,r10,r6
ram:000bb2da  jarl 0x000bb2de,lp
*/

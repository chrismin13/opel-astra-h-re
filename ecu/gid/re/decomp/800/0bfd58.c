// FUN_ram_000bfd58 @ ram:000bfd58  (62 bytes)

void FUN_ram_000bfd58(undefined4 param_1)

{
  int unaff_gp;
  int iVar1;
  undefined4 uStack00000000;
  
  uStack00000000 = param_1;
  FUN_ram_000bfa90();
  if (*(undefined4 **)(unaff_gp + 0x3cc94) == (undefined4 *)0x0) {
    if (*(int *)(unaff_gp + -0x5584) != 0) {
      iVar1 = FUN_ram_000bfa92();
      FUN_ram_000bfd9a(iVar1 + 0xdc);
    }
    FUN_ram_000bfef2(2,uStack00000000);
    do {
    } while ((2 / 0 & 1) < 2);
    FUN_ram_000bfa8e();
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x000bfd78. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)**(undefined4 **)(unaff_gp + 0x3cc94))();
  return;
}


/* ---- disassembly ----
ram:000bfd58  st.w r6,0x0[sp]
ram:000bfd5c  mov 0x0,r25
ram:000bfd5e  jarl 0x000bfa90,lp
ram:000bfd62  movhi 0x4,gp,r27
ram:000bfd66  ld.w -0x336c[r27],r27
ram:000bfd6a  br 0x000bfd7e
ram:000bfd6c  LAB_ram_000bfd6c: ld.w 0x0[r27],r26
ram:000bfd70  movhi 0x0,r29,lp
ram:000bfd74  movea 0x22,lp,lp
ram:000bfd78  jmp [r26]
ram:000bfd7e  LAB_ram_000bfd7e: cmp r0,r27
ram:000bfd80  bne 0x000bfd6c
ram:000bfd82  movhi 0x0,gp,r14
ram:000bfd86  ld.w -0x5584[r14],r14
ram:000bfd8a  cmp r0,r14
ram:000bfd8c  be 0x000bfd9a
ram:000bfd8e  jarl 0x000bfa92,lp
ram:000bfd92  movea 0xdc,r10,r6
ram:000bfd96  jarl 0x000bfd9a,lp
*/

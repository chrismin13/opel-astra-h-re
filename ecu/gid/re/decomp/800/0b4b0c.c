// FUN_ram_000b4b0c @ ram:000b4b0c  (32 bytes)

void FUN_ram_000b4b0c(void)

{
  int unaff_gp;
  
  FUN_ram_000b4b2c();
  if (*(int *)(unaff_gp + -0x5770) == 0) {
    *(undefined4 *)(unaff_gp + -0x5770) = 1;
    FUN_ram_000bde24(FUN_ram_000b4ad4);
    if (*(code **)(unaff_gp + -0xf166a0) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000b4b5e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(unaff_gp + -0xf166a0))(unaff_gp + -0xf166a0);
      return;
    }
  }
  return;
}


/* ---- disassembly ----
ram:000b4b0c  addi -0x14,sp,sp
ram:000b4b10  st.w lp,0x10[sp]
ram:000b4b14  st.w r28,0xc[sp]
ram:000b4b18  addi 0xc,sp,r28
ram:000b4b1c  st.w r26,0x8[sp]
ram:000b4b20  st.w r27,0x4[sp]
ram:000b4b24  st.w r29,0x0[sp]
ram:000b4b28  jarl 0x000b4b2c,r29
*/

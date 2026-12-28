// FUN_ram_000b5e26 @ ram:000b5e26  (36 bytes)

void FUN_ram_000b5e26(undefined4 param_1,undefined4 param_2,undefined4 param_3,
                     code *UNRECOVERED_JUMPTABLE)

{
  undefined4 uVar1;
  
  FUN_ram_000b5e4a();
  uVar1 = FUN_ram_000b5dd8();
                    /* WARNING: Could not recover jumptable at 0x000b5e62. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(uVar1,param_2);
  return;
}


/* ---- disassembly ----
ram:000b5e26  addi -0x18,sp,sp
ram:000b5e2a  st.w lp,0x14[sp]
ram:000b5e2e  st.w r28,0x10[sp]
ram:000b5e32  addi 0x10,sp,r28
ram:000b5e36  st.w r25,0xc[sp]
ram:000b5e3a  st.w r26,0x8[sp]
ram:000b5e3e  st.w r27,0x4[sp]
ram:000b5e42  st.w r29,0x0[sp]
ram:000b5e46  jarl 0x000b5e4a,r29
*/

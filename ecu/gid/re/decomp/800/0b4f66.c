// FUN_ram_000b4f66 @ ram:000b4f66  (36 bytes)

void FUN_ram_000b4f66(undefined4 param_1,undefined4 param_2,undefined4 param_3,
                     code *UNRECOVERED_JUMPTABLE)

{
  undefined4 uVar1;
  
  FUN_ram_000b4f8a();
  uVar1 = FUN_ram_000b4f18();
                    /* WARNING: Could not recover jumptable at 0x000b4fa2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(uVar1,param_2);
  return;
}


/* ---- disassembly ----
ram:000b4f66  addi -0x18,sp,sp
ram:000b4f6a  st.w lp,0x14[sp]
ram:000b4f6e  st.w r28,0x10[sp]
ram:000b4f72  addi 0x10,sp,r28
ram:000b4f76  st.w r25,0xc[sp]
ram:000b4f7a  st.w r26,0x8[sp]
ram:000b4f7e  st.w r27,0x4[sp]
ram:000b4f82  st.w r29,0x0[sp]
ram:000b4f86  jarl 0x000b4f8a,r29
*/

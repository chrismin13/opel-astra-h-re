// FUN_ram_000c0d12 @ ram:000c0d12  (22 bytes)

/* WARNING: Removing unreachable block (ram,0x000c0d34) */

undefined4 FUN_ram_000c0d12(void)

{
  undefined4 uVar1;
  
  FUN_ram_000c0d28();
  uVar1 = FUN_ram_000c0952();
  return uVar1;
}


/* ---- disassembly ----
ram:000c0d12  add -0xc,sp
ram:000c0d14  st.w lp,0x8[sp]
ram:000c0d18  st.w r28,0x4[sp]
ram:000c0d1c  addi 0x4,sp,r28
ram:000c0d20  st.w r29,0x0[sp]
ram:000c0d24  jarl 0x000c0d28,r29
*/

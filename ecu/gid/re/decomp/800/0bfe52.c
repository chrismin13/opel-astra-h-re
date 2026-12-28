// FUN_ram_000bfe52 @ ram:000bfe52  (22 bytes)

/* WARNING: Removing unreachable block (ram,0x000bfe74) */

undefined4 FUN_ram_000bfe52(void)

{
  undefined4 uVar1;
  
  FUN_ram_000bfe68();
  uVar1 = FUN_ram_000bfa92();
  return uVar1;
}


/* ---- disassembly ----
ram:000bfe52  add -0xc,sp
ram:000bfe54  st.w lp,0x8[sp]
ram:000bfe58  st.w r28,0x4[sp]
ram:000bfe5c  addi 0x4,sp,r28
ram:000bfe60  st.w r29,0x0[sp]
ram:000bfe64  jarl 0x000bfe68,r29
*/

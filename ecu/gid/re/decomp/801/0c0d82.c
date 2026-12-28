// FUN_ram_000c0d82 @ ram:000c0d82  (48 bytes)

void FUN_ram_000c0d82(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_ram_000c0d12();
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_1;
  }
  return;
}


/* ---- disassembly ----
ram:000c0d82  add -0xc,sp
ram:000c0d84  st.w lp,0x8[sp]
ram:000c0d88  st.w r28,0x4[sp]
ram:000c0d8c  addi 0x4,sp,r28
ram:000c0d90  st.w r29,0x0[sp]
ram:000c0d94  mov r6,r29
ram:000c0d96  jarl 0x000c0d12,lp
ram:000c0d9a  cmp r0,r10
ram:000c0d9c  be 0x000c0da2
ram:000c0d9e  st.w r29,0x0[r10]
ram:000c0da2  LAB_ram_000c0da2: ld.w 0x0[sp],r29
ram:000c0da6  ld.w 0x8[sp],lp
ram:000c0daa  ld.w 0x4[sp],r28
ram:000c0dae  add 0xc,sp
ram:000c0db0  jmp [lp]
*/

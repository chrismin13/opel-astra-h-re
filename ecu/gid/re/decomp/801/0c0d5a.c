// FUN_ram_000c0d5a @ ram:000c0d5a  (40 bytes)

undefined4 FUN_ram_000c0d5a(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)FUN_ram_000c0d12();
  uVar2 = 0;
  if (puVar1 != (undefined4 *)0x0) {
    uVar2 = *puVar1;
  }
  return uVar2;
}


/* ---- disassembly ----
ram:000c0d5a  add -0x8,sp
ram:000c0d5c  st.w lp,0x4[sp]
ram:000c0d60  st.w r28,0x0[sp]
ram:000c0d64  mov sp,r28
ram:000c0d66  jarl 0x000c0d12,lp
ram:000c0d6a  mov r10,r6
ram:000c0d6c  cmp r0,r6
ram:000c0d6e  mov 0x0,r10
ram:000c0d70  be 0x000c0d76
ram:000c0d72  ld.w 0x0[r6],r10
ram:000c0d76  LAB_ram_000c0d76: ld.w 0x4[sp],lp
ram:000c0d7a  ld.w 0x0[sp],r28
ram:000c0d7e  add 0x8,sp
ram:000c0d80  jmp [lp]
*/

// errno_get @ ram:000bb3de  (40 bytes)

/* errno */

undefined4 errno_get(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)errno_address();
  uVar2 = 0;
  if (puVar1 != (undefined4 *)0x0) {
    uVar2 = *puVar1;
  }
  return uVar2;
}


/* ---- disassembly ----
ram:000bb3de  add -0x8,sp
ram:000bb3e0  st.w lp,0x4[sp]
ram:000bb3e4  st.w r28,0x0[sp]
ram:000bb3e8  mov sp,r28
ram:000bb3ea  jarl 0x000bb396,lp
ram:000bb3ee  mov r10,r6
ram:000bb3f0  cmp r0,r6
ram:000bb3f2  mov 0x0,r10
ram:000bb3f4  be 0x000bb3fa
ram:000bb3f6  ld.w 0x0[r6],r10
ram:000bb3fa  LAB_ram_000bb3fa: ld.w 0x4[sp],lp
ram:000bb3fe  ld.w 0x0[sp],r28
ram:000bb402  add 0x8,sp
ram:000bb404  jmp [lp]
*/

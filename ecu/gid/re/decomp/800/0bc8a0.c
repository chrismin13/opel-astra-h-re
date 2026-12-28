// FUN_ram_000bc8a0 @ ram:000bc8a0  (50 bytes)

uint FUN_ram_000bc8a0(int *param_1)

{
  uint uVar1;
  
  uVar1 = (uint)*(byte *)*param_1;
  if (uVar1 == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    *param_1 = *param_1 + 1;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:000bc8a0  add -0x8,sp
ram:000bc8a2  st.w lp,0x4[sp]
ram:000bc8a6  st.w r28,0x0[sp]
ram:000bc8aa  ld.w 0x0[r6],r10
ram:000bc8ae  ld.bu 0x0[r10],r10
ram:000bc8b2  mov sp,r28
ram:000bc8b4  cmp r0,r10
ram:000bc8b6  be 0x000bc8c4
ram:000bc8b8  ld.w 0x0[r6],r12
ram:000bc8bc  add 0x1,r12
ram:000bc8be  st.w r12,0x0[r6]
ram:000bc8c2  br 0x000bc8c6
ram:000bc8c4  LAB_ram_000bc8c4: mov -0x1,r10
ram:000bc8c6  LAB_ram_000bc8c6: ld.w 0x4[sp],lp
ram:000bc8ca  ld.w 0x0[sp],r28
ram:000bc8ce  add 0x8,sp
ram:000bc8d0  jmp [lp]
*/

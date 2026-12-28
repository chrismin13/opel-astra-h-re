// FUN_ram_000bd760 @ ram:000bd760  (50 bytes)

uint FUN_ram_000bd760(int *param_1)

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
ram:000bd760  add -0x8,sp
ram:000bd762  st.w lp,0x4[sp]
ram:000bd766  st.w r28,0x0[sp]
ram:000bd76a  ld.w 0x0[r6],r10
ram:000bd76e  ld.bu 0x0[r10],r10
ram:000bd772  mov sp,r28
ram:000bd774  cmp r0,r10
ram:000bd776  be 0x000bd784
ram:000bd778  ld.w 0x0[r6],r12
ram:000bd77c  add 0x1,r12
ram:000bd77e  st.w r12,0x0[r6]
ram:000bd782  br 0x000bd786
ram:000bd784  LAB_ram_000bd784: mov -0x1,r10
ram:000bd786  LAB_ram_000bd786: ld.w 0x4[sp],lp
ram:000bd78a  ld.w 0x0[sp],r28
ram:000bd78e  add 0x8,sp
ram:000bd790  jmp [lp]
*/

// FUN_ram_0009288c @ ram:0009288c  (40 bytes)

void FUN_ram_0009288c(int param_1)

{
  if (*(int *)(param_1 + 4) != 0) {
    (**(code **)(param_1 + 4))(*(undefined4 *)(param_1 + 8));
  }
  return;
}


/* ---- disassembly ----
ram:0009288c  add -0x4,sp
ram:0009288e  st.w lp,0x0[sp]
ram:00092892  mov r6,r10
ram:00092894  ld.w 0x4[r10],r17
ram:00092898  cmp r0,r17
ram:0009289a  be 0x000928ac
ram:0009289c  ld.w 0x8[r10],r6
ram:000928a0  ld.w 0x4[r10],r16
ram:000928a4  mov 0x928ac,lp
ram:000928aa  jmp [r16]
ram:000928ac  LAB_ram_000928ac: ld.w 0x0[sp],lp
ram:000928b0  add 0x4,sp
ram:000928b2  jmp [lp]
*/

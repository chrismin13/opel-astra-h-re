// FUN_ram_0009389a @ ram:0009389a  (40 bytes)

void FUN_ram_0009389a(undefined4 param_1,int param_2)

{
  if (*(int *)(param_2 + 4) == 0x81) {
    fu_request_display(param_1,200,0,0);
  }
  return;
}


/* ---- disassembly ----
ram:0009389a  add -0x4,sp
ram:0009389c  st.w lp,0x0[sp]
ram:000938a0  mov r6,r10
ram:000938a2  ld.w 0x4[r7],r17
ram:000938a6  addi -0x81,r17,r0
ram:000938aa  bne 0x000938ba
ram:000938ac  mov r10,r6
ram:000938ae  movea 0xc8,r0,r7
ram:000938b2  mov 0x0,r8
ram:000938b4  mov 0x0,r9
ram:000938b6  jarl 0x0008f84a,lp
ram:000938ba  LAB_ram_000938ba: ld.w 0x0[sp],lp
ram:000938be  add 0x4,sp
ram:000938c0  jmp [lp]
*/

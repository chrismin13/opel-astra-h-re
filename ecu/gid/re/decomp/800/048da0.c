// FUN_ram_00048da0 @ ram:00048da0  (28 bytes)

void FUN_ram_00048da0(int param_1)

{
  *(undefined4 *)(param_1 + 0x18) = 5;
  FUN_ram_00048c94(param_1);
  return;
}


/* ---- disassembly ----
ram:00048da0  add -0x4,sp
ram:00048da2  st.w lp,0x0[sp]
ram:00048da6  mov r6,r10
ram:00048da8  mov 0x5,r17
ram:00048daa  st.w r17,0x18[r10]
ram:00048dae  mov r10,r6
ram:00048db0  jarl 0x00048c94,lp
ram:00048db4  ld.w 0x0[sp],lp
ram:00048db8  add 0x4,sp
ram:00048dba  jmp [lp]
*/

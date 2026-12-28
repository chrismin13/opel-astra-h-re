// FUN_ram_00094682 @ ram:00094682  (34 bytes)

void FUN_ram_00094682(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b62e8(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00094682  add -0x4,sp
ram:00094684  st.w lp,0x0[sp]
ram:00094688  mov r6,r10
ram:0009468a  cmp r0,r10
ram:0009468c  be 0x0009469c
ram:0009468e  andi 0x1,r7,r17
ram:00094692  cmp r0,r17
ram:00094694  be 0x0009469c
ram:00094696  mov r10,r6
ram:00094698  jarl 0x000b62e8,lp
ram:0009469c  LAB_ram_0009469c: ld.w 0x0[sp],lp
ram:000946a0  add 0x4,sp
ram:000946a2  jmp [lp]
*/

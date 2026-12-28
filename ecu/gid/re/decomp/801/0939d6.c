// FUN_ram_000939d6 @ ram:000939d6  (74 bytes)

void FUN_ram_000939d6(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_ram_00039a4c();
  if (iVar1 != 0) {
    iVar1 = FuMain_fu_to_tab(param_1 + 0x74,3);
    if (iVar1 != 0) {
      FuMain_select_tab(param_1 + 0x74,iVar1);
    }
    fu_request_display(param_1,200,0,0);
  }
  return;
}


/* ---- disassembly ----
ram:000939d6  add -0x8,sp
ram:000939d8  st.w lp,0x4[sp]
ram:000939dc  st.w r29,0x0[sp]
ram:000939e0  mov r6,r29
ram:000939e2  jarl 0x00039a4c,lp
ram:000939e6  cmp r0,r10
ram:000939e8  be 0x00093a14
ram:000939ea  movea 0x74,r29,r6
ram:000939ee  mov 0x3,r7
ram:000939f0  jarl 0x000954f8,lp
ram:000939f4  mov r10,r17
ram:000939f6  cmp r0,r17
ram:000939f8  be 0x00093a06
ram:000939fa  movea 0x74,r29,r6
ram:000939fe  mov r10,r16
ram:00093a00  mov r16,r7
ram:00093a02  jarl 0x00095030,lp
ram:00093a06  LAB_ram_00093a06: mov r29,r6
ram:00093a08  movea 0xc8,r0,r7
ram:00093a0c  mov 0x0,r8
ram:00093a0e  mov 0x0,r9
ram:00093a10  jarl 0x00090210,lp
ram:00093a14  LAB_ram_00093a14: ld.w 0x4[sp],lp
ram:00093a18  ld.w 0x0[sp],r29
ram:00093a1c  add 0x8,sp
ram:00093a1e  jmp [lp]
*/

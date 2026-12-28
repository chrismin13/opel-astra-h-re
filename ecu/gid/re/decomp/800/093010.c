// FUN_ram_00093010 @ ram:00093010  (74 bytes)

void FUN_ram_00093010(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_ram_00039cee();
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
ram:00093010  add -0x8,sp
ram:00093012  st.w lp,0x4[sp]
ram:00093016  st.w r29,0x0[sp]
ram:0009301a  mov r6,r29
ram:0009301c  jarl 0x00039cee,lp
ram:00093020  cmp r0,r10
ram:00093022  be 0x0009304e
ram:00093024  movea 0x74,r29,r6
ram:00093028  mov 0x3,r7
ram:0009302a  jarl 0x00094b32,lp
ram:0009302e  mov r10,r17
ram:00093030  cmp r0,r17
ram:00093032  be 0x00093040
ram:00093034  movea 0x74,r29,r6
ram:00093038  mov r10,r16
ram:0009303a  mov r16,r7
ram:0009303c  jarl 0x0009466a,lp
ram:00093040  LAB_ram_00093040: mov r29,r6
ram:00093042  movea 0xc8,r0,r7
ram:00093046  mov 0x0,r8
ram:00093048  mov 0x0,r9
ram:0009304a  jarl 0x0008f84a,lp
ram:0009304e  LAB_ram_0009304e: ld.w 0x4[sp],lp
ram:00093052  ld.w 0x0[sp],r29
ram:00093056  add 0x8,sp
ram:00093058  jmp [lp]
*/

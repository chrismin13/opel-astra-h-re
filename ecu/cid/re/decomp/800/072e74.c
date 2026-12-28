// FuBC_request_main_page @ ram:00072e74  (76 bytes)

/* Data exchange 0x80 to FuMain: go back to the main page */

void FuBC_request_main_page(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  *(undefined1 *)(param_1 + 0x6e6) = 0x80;
  iVar1 = CFuBase_RequestDataExchange(param_1,0xc,0x80,2);
  if (iVar1 == 0) {
    uVar2 = log_get_module(*(undefined4 *)(param_1 + 0x5c));
    log_begin_module(uVar2,1);
    log_printf("Could not RequestDataExchange(FURUCOM_FU_AUDIO,...)\n");
  }
  return;
}


/* ---- disassembly ----
ram:00072e74  add -0x8,sp
ram:00072e76  st.w lp,0x4[sp]
ram:00072e7a  st.w r29,0x0[sp]
ram:00072e7e  mov r6,r29
ram:00072e80  movea 0x80,r0,r17
ram:00072e84  st.b r17,0x6e6[r29]
ram:00072e88  mov r29,r6
ram:00072e8a  mov 0xc,r7
ram:00072e8c  movea 0x80,r0,r8
ram:00072e90  mov 0x2,r9
ram:00072e92  jarl 0x0008e30a,lp
ram:00072e96  cmp r0,r10
ram:00072e98  bne 0x00072eb4
ram:00072e9a  ld.w 0x5c[r29],r6
ram:00072e9e  jarl 0x0002e12e,lp
ram:00072ea2  mov r10,r6
ram:00072ea4  mov 0x1,r7
ram:00072ea6  jarl 0x0002e1c2,lp
ram:00072eaa  mov 0xcf1f8,r6
ram:00072eb0  jarl 0x0002e21e,lp
ram:00072eb4  LAB_ram_00072eb4: ld.w 0x4[sp],lp
ram:00072eb8  ld.w 0x0[sp],r29
ram:00072ebc  add 0x8,sp
ram:00072ebe  jmp [lp]
*/

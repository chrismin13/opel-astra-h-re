// FuBC_OnPopupDisplayState @ ram:00072540  (144 bytes)

/* Gets the popup area: priority 0x96 = ice warning, 0x91 = range warning */

void FuBC_OnPopupDisplayState(int param_1,char param_2,char param_3)

{
  undefined4 uVar1;
  char *pcVar2;
  
  uVar1 = log_get_module(*(undefined4 *)(param_1 + 0x5c));
  log_begin_module(uVar1,8);
  if (param_2 == '\0') {
    pcVar2 = "NOT PopupCDO";
  }
  else {
    pcVar2 = "PopupCDO";
  }
  log_printf("Display Priority State received: is %s, PDRTprio = %d.\n",pcVar2,param_3);
  if (param_3 == -0x6a) {
    FuBC_ShowPopup(param_1,param_1 + 0xa0b8);
  }
  else if (param_3 == -0x6f) {
    FuBC_ShowPopup(param_1,param_1 + 0x1a8);
  }
  return;
}


/* ---- disassembly ----
ram:00072540  add -0x10,sp
ram:00072542  st.w lp,0xc[sp]
ram:00072546  st.w r27,0x8[sp]
ram:0007254a  st.w r28,0x4[sp]
ram:0007254e  st.w r29,0x0[sp]
ram:00072552  mov r6,r29
ram:00072554  mov r7,r27
ram:00072556  zxb r27
ram:00072558  mov r8,r28
ram:0007255a  zxb r28
ram:0007255c  ld.w 0x5c[r29],r6
ram:00072560  jarl 0x0002e12e,lp
ram:00072564  mov r10,r6
ram:00072566  mov 0x8,r7
ram:00072568  jarl 0x0002e1c2,lp
ram:0007256c  mov r27,r17
ram:0007256e  cmp r0,r17
ram:00072570  be 0x0007257a
ram:00072572  mov 0xcf09c,r10
ram:00072578  br 0x00072580
ram:0007257a  LAB_ram_0007257a: mov 0xcf0a8,r10
ram:00072580  LAB_ram_00072580: mov r10,r7
ram:00072582  mov r28,r16
ram:00072584  mov r16,r8
ram:00072586  mov 0xcf064,r6
ram:0007258c  jarl 0x0002e21e,lp
ram:00072590  mov r28,r15
ram:00072592  addi -0x96,r15,r0
ram:00072596  bne 0x000725a8
ram:00072598  mov r29,r6
ram:0007259a  movhi 0x1,r29,r7
ram:0007259e  movea -0x5f48,r7,r7
ram:000725a2  jarl 0x00072690,lp
ram:000725a6  br 0x000725ba
ram:000725a8  LAB_ram_000725a8: mov r28,r14
ram:000725aa  addi -0x91,r14,r0
ram:000725ae  bne 0x000725ba
ram:000725b0  mov r29,r6
ram:000725b2  movea 0x1a8,r29,r7
ram:000725b6  jarl 0x00072690,lp
ram:000725ba  LAB_ram_000725ba: ld.w 0xc[sp],lp
ram:000725be  ld.w 0x0[sp],r29
ram:000725c2  ld.w 0x4[sp],r28
ram:000725c6  ld.w 0x8[sp],r27
ram:000725ca  addi 0x10,sp,sp
ram:000725ce  jmp [lp]
*/

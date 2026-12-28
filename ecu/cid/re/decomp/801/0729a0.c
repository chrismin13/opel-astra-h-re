// FuBC_OnPopupDisplayState @ ram:000729a0  (144 bytes)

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
    FuBC_ShowPopup(param_1,param_1 + 0xa8b4);
  }
  else if (param_3 == -0x6f) {
    FuBC_ShowPopup(param_1,param_1 + 0x2cc);
  }
  return;
}


/* ---- disassembly ----
ram:000729a0  add -0x10,sp
ram:000729a2  st.w lp,0xc[sp]
ram:000729a6  st.w r27,0x8[sp]
ram:000729aa  st.w r28,0x4[sp]
ram:000729ae  st.w r29,0x0[sp]
ram:000729b2  mov r6,r29
ram:000729b4  mov r7,r27
ram:000729b6  zxb r27
ram:000729b8  mov r8,r28
ram:000729ba  zxb r28
ram:000729bc  ld.w 0x5c[r29],r6
ram:000729c0  jarl 0x0002e140,lp
ram:000729c4  mov r10,r6
ram:000729c6  mov 0x8,r7
ram:000729c8  jarl 0x0002e1d4,lp
ram:000729cc  mov r27,r17
ram:000729ce  cmp r0,r17
ram:000729d0  be 0x000729da
ram:000729d2  mov 0xd00bc,r10
ram:000729d8  br 0x000729e0
ram:000729da  LAB_ram_000729da: mov 0xd00c8,r10
ram:000729e0  LAB_ram_000729e0: mov r10,r7
ram:000729e2  mov r28,r16
ram:000729e4  mov r16,r8
ram:000729e6  mov 0xd0084,r6
ram:000729ec  jarl 0x0002e230,lp
ram:000729f0  mov r28,r15
ram:000729f2  addi -0x96,r15,r0
ram:000729f6  bne 0x00072a08
ram:000729f8  mov r29,r6
ram:000729fa  movhi 0x1,r29,r7
ram:000729fe  movea -0x574c,r7,r7
ram:00072a02  jarl 0x00072af0,lp
ram:00072a06  br 0x00072a1a
ram:00072a08  LAB_ram_00072a08: mov r28,r14
ram:00072a0a  addi -0x91,r14,r0
ram:00072a0e  bne 0x00072a1a
ram:00072a10  mov r29,r6
ram:00072a12  movea 0x2cc,r29,r7
ram:00072a16  jarl 0x00072af0,lp
ram:00072a1a  LAB_ram_00072a1a: ld.w 0xc[sp],lp
ram:00072a1e  ld.w 0x0[sp],r29
ram:00072a22  ld.w 0x4[sp],r28
ram:00072a26  ld.w 0x8[sp],r27
ram:00072a2a  addi 0x10,sp,sp
ram:00072a2e  jmp [lp]
*/

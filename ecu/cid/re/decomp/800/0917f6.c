// CFuMain_OnPopupGiven @ ram:000917f6  (114 bytes)

/* Popup given: display safe popup or the second popup; the old name is wrong */

void CFuMain_OnPopupGiven(int param_1,char param_2)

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
  log_printf("Display Priority State received: is %s\n",pcVar2);
  if (*(char *)(param_1 + 0x2144) == '\0') {
    CFuMain_DrawPopup(param_1,param_1 + 9000);
  }
  else {
    CFuMain_DrawPopup(param_1,param_1 + 0x2148);
  }
  return;
}


/* ---- disassembly ----
ram:000917f6  add -0xc,sp
ram:000917f8  st.w lp,0x8[sp]
ram:000917fc  st.w r28,0x4[sp]
ram:00091800  st.w r29,0x0[sp]
ram:00091804  mov r6,r29
ram:00091806  mov r7,r28
ram:00091808  zxb r28
ram:0009180a  ld.w 0x5c[r29],r6
ram:0009180e  jarl 0x0002e12e,lp
ram:00091812  mov r10,r6
ram:00091814  mov 0x8,r7
ram:00091816  jarl 0x0002e1c2,lp
ram:0009181a  mov r28,r17
ram:0009181c  cmp r0,r17
ram:0009181e  be 0x00091828
ram:00091820  mov 0xd4c50,r10
ram:00091826  br 0x0009182e
ram:00091828  LAB_ram_00091828: mov 0xd4c5c,r10
ram:0009182e  LAB_ram_0009182e: mov r10,r7
ram:00091830  mov 0xd4c28,r6
ram:00091836  jarl 0x0002e21e,lp
ram:0009183a  ld.bu 0x2144[r29],r16
ram:0009183e  cmp r0,r16
ram:00091840  be 0x0009184e
ram:00091842  mov r29,r6
ram:00091844  movea 0x2148,r29,r7
ram:00091848  jarl 0x0009194c,lp
ram:0009184c  br 0x00091858
ram:0009184e  LAB_ram_0009184e: mov r29,r6
ram:00091850  movea 0x2328,r29,r7
ram:00091854  jarl 0x0009194c,lp
ram:00091858  LAB_ram_00091858: ld.w 0x8[sp],lp
ram:0009185c  ld.w 0x0[sp],r29
ram:00091860  ld.w 0x4[sp],r28
ram:00091864  add 0xc,sp
ram:00091866  jmp [lp]
*/

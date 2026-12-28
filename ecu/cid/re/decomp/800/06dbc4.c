// FuRuCom_QueueHead @ ram:0006dbc4  (44 bytes)

/* Read index of the response queue, 0x20 when empty */

undefined2 FuRuCom_QueueHead(void)

{
  int iVar1;
  undefined2 uVar2;
  
  iVar1 = FuRuCom_IsQueueEmpty();
  uVar2 = DAT_ram_010aa41c;
  if (iVar1 != 0) {
    uVar2 = 0x20;
  }
  return uVar2;
}


/* ---- disassembly ----
ram:0006dbc4  add -0x4,sp
ram:0006dbc6  st.w lp,0x0[sp]
ram:0006dbca  jarl 0x0006dcc2,lp
ram:0006dbce  mov r10,r11
ram:0006dbd0  cmp r0,r11
ram:0006dbd2  bne 0x0006dbe2
ram:0006dbd4  movhi 0x10b,r0,r17
ram:0006dbd8  ld.hu -0x5be4[r17],r17
ram:0006dbdc  mov r17,r11
ram:0006dbde  zxh r11
ram:0006dbe0  br 0x0006dbe6
ram:0006dbe2  LAB_ram_0006dbe2: movea 0x20,r0,r11
ram:0006dbe6  LAB_ram_0006dbe6: mov r11,r10
ram:0006dbe8  ld.w 0x0[sp],lp
ram:0006dbec  add 0x4,sp
ram:0006dbee  jmp [lp]
*/

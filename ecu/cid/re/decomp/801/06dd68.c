// FuRuCom_QueueHead @ ram:0006dd68  (44 bytes)

/* Read index of the response queue, 0x20 when empty */

undefined2 FuRuCom_QueueHead(void)

{
  int iVar1;
  undefined2 uVar2;
  
  iVar1 = FuRuCom_IsQueueEmpty();
  uVar2 = DAT_ram_010aa548;
  if (iVar1 != 0) {
    uVar2 = 0x20;
  }
  return uVar2;
}


/* ---- disassembly ----
ram:0006dd68  add -0x4,sp
ram:0006dd6a  st.w lp,0x0[sp]
ram:0006dd6e  jarl 0x0006de66,lp
ram:0006dd72  mov r10,r11
ram:0006dd74  cmp r0,r11
ram:0006dd76  bne 0x0006dd86
ram:0006dd78  movhi 0x10b,r0,r17
ram:0006dd7c  ld.hu -0x5ab8[r17],r17
ram:0006dd80  mov r17,r11
ram:0006dd82  zxh r11
ram:0006dd84  br 0x0006dd8a
ram:0006dd86  LAB_ram_0006dd86: movea 0x20,r0,r11
ram:0006dd8a  LAB_ram_0006dd8a: mov r11,r10
ram:0006dd8c  ld.w 0x0[sp],lp
ram:0006dd90  add 0x4,sp
ram:0006dd92  jmp [lp]
*/

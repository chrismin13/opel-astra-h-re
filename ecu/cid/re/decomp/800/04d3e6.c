// CMainMenu_RequestNext @ ram:0004d3e6  (134 bytes)

/* asks for the page nearest to the menu cursor that is still missing (cursor, then -1, +1, -2, +2
   ...); -1 when all are there */

int CMainMenu_RequestNext(int param_1)

{
  byte bVar1;
  int iVar2;
  byte bVar3;
  
  bVar1 = CCtrlPanel_CursorPos(param_1 + 400);
  if (bVar1 < 7) {
    if (bVar1 == 0) {
      bVar1 = 1;
    }
  }
  else {
    bVar1 = 6;
  }
  bVar3 = 0;
  while( true ) {
    iVar2 = CMainMenu_RequestPage(param_1,(int)(char)(bVar1 - bVar3));
    if (iVar2 != 0) {
      return (int)(char)(bVar1 - bVar3);
    }
    iVar2 = CMainMenu_RequestPage(param_1,(int)(char)(bVar3 + bVar1));
    if (iVar2 != 0) break;
    bVar3 = bVar3 + 1;
    if (5 < bVar3) {
      return -1;
    }
  }
  return (int)(char)(bVar3 + bVar1);
}


/* ---- disassembly ----
ram:0004d3e6  addi -0x14,sp,sp
ram:0004d3ea  st.w lp,0x10[sp]
ram:0004d3ee  st.w r26,0xc[sp]
ram:0004d3f2  st.w r27,0x8[sp]
ram:0004d3f6  st.w r28,0x4[sp]
ram:0004d3fa  st.w r29,0x0[sp]
ram:0004d3fe  mov r6,r27
ram:0004d400  movea 0x190,r27,r6
ram:0004d404  jarl 0x0004c040,lp
ram:0004d408  mov r10,r29
ram:0004d40a  zxb r29
ram:0004d40c  cmp 0x6,r29
ram:0004d40e  bnh 0x0004d414
ram:0004d410  mov 0x6,r29
ram:0004d412  br 0x0004d41a
ram:0004d414  LAB_ram_0004d414: cmp r0,r29
ram:0004d416  bne 0x0004d41a
ram:0004d418  mov 0x1,r29
ram:0004d41a  LAB_ram_0004d41a: mov 0x0,r28
ram:0004d41c  LAB_ram_0004d41c: mov r29,r26
ram:0004d41e  sub r28,r26
ram:0004d420  sxb r26
ram:0004d422  mov r27,r6
ram:0004d424  mov r26,r7
ram:0004d426  jarl 0x0004d086,lp
ram:0004d42a  cmp r0,r10
ram:0004d42c  be 0x0004d432
ram:0004d42e  mov r26,r10
ram:0004d430  br 0x0004d452
ram:0004d432  LAB_ram_0004d432: mov r28,r26
ram:0004d434  add r29,r26
ram:0004d436  sxb r26
ram:0004d438  mov r27,r6
ram:0004d43a  mov r26,r7
ram:0004d43c  jarl 0x0004d086,lp
ram:0004d440  cmp r0,r10
ram:0004d442  be 0x0004d448
ram:0004d444  mov r26,r10
ram:0004d446  br 0x0004d452
ram:0004d448  LAB_ram_0004d448: add 0x1,r28
ram:0004d44a  zxb r28
ram:0004d44c  cmp 0x6,r28
ram:0004d44e  bc 0x0004d41c
ram:0004d450  mov -0x1,r10
ram:0004d452  LAB_ram_0004d452: ld.w 0xc[sp],r26
ram:0004d456  ld.w 0x8[sp],r27
ram:0004d45a  ld.w 0x4[sp],r28
ram:0004d45e  ld.w 0x0[sp],r29
ram:0004d462  ld.w 0x10[sp],lp
ram:0004d466  addi 0x14,sp,sp
ram:0004d46a  jmp [lp]
*/

// CMainMenu_RequestNext @ ram:0004d4f0  (134 bytes)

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
ram:0004d4f0  addi -0x14,sp,sp
ram:0004d4f4  st.w lp,0x10[sp]
ram:0004d4f8  st.w r26,0xc[sp]
ram:0004d4fc  st.w r27,0x8[sp]
ram:0004d500  st.w r28,0x4[sp]
ram:0004d504  st.w r29,0x0[sp]
ram:0004d508  mov r6,r27
ram:0004d50a  movea 0x190,r27,r6
ram:0004d50e  jarl 0x0004c14a,lp
ram:0004d512  mov r10,r29
ram:0004d514  zxb r29
ram:0004d516  cmp 0x6,r29
ram:0004d518  bnh 0x0004d51e
ram:0004d51a  mov 0x6,r29
ram:0004d51c  br 0x0004d524
ram:0004d51e  LAB_ram_0004d51e: cmp r0,r29
ram:0004d520  bne 0x0004d524
ram:0004d522  mov 0x1,r29
ram:0004d524  LAB_ram_0004d524: mov 0x0,r28
ram:0004d526  LAB_ram_0004d526: mov r29,r26
ram:0004d528  sub r28,r26
ram:0004d52a  sxb r26
ram:0004d52c  mov r27,r6
ram:0004d52e  mov r26,r7
ram:0004d530  jarl 0x0004d190,lp
ram:0004d534  cmp r0,r10
ram:0004d536  be 0x0004d53c
ram:0004d538  mov r26,r10
ram:0004d53a  br 0x0004d55c
ram:0004d53c  LAB_ram_0004d53c: mov r28,r26
ram:0004d53e  add r29,r26
ram:0004d540  sxb r26
ram:0004d542  mov r27,r6
ram:0004d544  mov r26,r7
ram:0004d546  jarl 0x0004d190,lp
ram:0004d54a  cmp r0,r10
ram:0004d54c  be 0x0004d552
ram:0004d54e  mov r26,r10
ram:0004d550  br 0x0004d55c
ram:0004d552  LAB_ram_0004d552: add 0x1,r28
ram:0004d554  zxb r28
ram:0004d556  cmp 0x6,r28
ram:0004d558  bc 0x0004d526
ram:0004d55a  mov -0x1,r10
ram:0004d55c  LAB_ram_0004d55c: ld.w 0xc[sp],r26
ram:0004d560  ld.w 0x8[sp],r27
ram:0004d564  ld.w 0x4[sp],r28
ram:0004d568  ld.w 0x0[sp],r29
ram:0004d56c  ld.w 0x10[sp],lp
ram:0004d570  addi 0x14,sp,sp
ram:0004d574  jmp [lp]
*/

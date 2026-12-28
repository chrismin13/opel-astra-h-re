// CAudioSettingsPage_SetTexts @ ram:0009c578  (252 bytes)

/* Fixed English texts: Fader, Balance; Sound; TA, SDVC; External In Volume; On Volume; PTY */

void CAudioSettingsPage_SetTexts(int param_1)

{
  CWodTextItem_SetText(param_1 + 0xd0,0,0);
  CWodTextItem_SetText(param_1 + 0x1e0,0,0);
  CWodTextItem_SetText(param_1 + 0x2f0,0,0);
  CWodTextItem_SetText(param_1 + 0x400,0,0);
  CWodTextItem_SetText(param_1 + 0x510,0,0);
  CWodTextItem_SetText(param_1 + 0x620,0,0);
  CWodTextItem_AppendSpacing(param_1 + 0xd0,1,10);
  CWodTextItem_AppendSpacing(param_1 + 0x1e0,1,10);
  CWodTextItem_AppendSpacing(param_1 + 0x2f0,1,10);
  CWodTextItem_AppendSpacing(param_1 + 0x400,1,10);
  CWodTextItem_AppendSpacing(param_1 + 0x510,1,10);
  CWodTextItem_AppendSpacing(param_1 + 0x620,1,10);
  CWodTextItem_AppendAscii(param_1 + 0xd0,"Fader, Balance");
  CWodTextItem_AppendAscii(param_1 + 0x1e0,"Sound");
  CWodTextItem_AppendAscii(param_1 + 0x2f0,"TA, SDVC");
  CWodTextItem_AppendAscii(param_1 + 0x400,"External In Volume");
  CWodTextItem_AppendAscii(param_1 + 0x510,"On Volume");
  CWodTextItem_AppendAscii(param_1 + 0x620,&PTR_DAT_ram_00595450_ram_000d6b54);
  return;
}


/* ---- disassembly ----
ram:0009c578  add -0x8,sp
ram:0009c57a  st.w lp,0x4[sp]
ram:0009c57e  st.w r29,0x0[sp]
ram:0009c582  mov r6,r29
ram:0009c584  movea 0xd0,r29,r6
ram:0009c588  mov 0x0,r7
ram:0009c58a  mov 0x0,r8
ram:0009c58c  jarl 0x0008a754,lp
ram:0009c590  movea 0x1e0,r29,r6
ram:0009c594  mov 0x0,r7
ram:0009c596  mov 0x0,r8
ram:0009c598  jarl 0x0008a754,lp
ram:0009c59c  movea 0x2f0,r29,r6
ram:0009c5a0  mov 0x0,r7
ram:0009c5a2  mov 0x0,r8
ram:0009c5a4  jarl 0x0008a754,lp
ram:0009c5a8  movea 0x400,r29,r6
ram:0009c5ac  mov 0x0,r7
ram:0009c5ae  mov 0x0,r8
ram:0009c5b0  jarl 0x0008a754,lp
ram:0009c5b4  movea 0x510,r29,r6
ram:0009c5b8  mov 0x0,r7
ram:0009c5ba  mov 0x0,r8
ram:0009c5bc  jarl 0x0008a754,lp
ram:0009c5c0  movea 0x620,r29,r6
ram:0009c5c4  mov 0x0,r7
ram:0009c5c6  mov 0x0,r8
ram:0009c5c8  jarl 0x0008a754,lp
ram:0009c5cc  movea 0xd0,r29,r6
ram:0009c5d0  mov 0x1,r7
ram:0009c5d2  mov 0xa,r8
ram:0009c5d4  jarl 0x0008ac5a,lp
ram:0009c5d8  movea 0x1e0,r29,r6
ram:0009c5dc  mov 0x1,r7
ram:0009c5de  mov 0xa,r8
ram:0009c5e0  jarl 0x0008ac5a,lp
ram:0009c5e4  movea 0x2f0,r29,r6
ram:0009c5e8  mov 0x1,r7
ram:0009c5ea  mov 0xa,r8
ram:0009c5ec  jarl 0x0008ac5a,lp
ram:0009c5f0  movea 0x400,r29,r6
ram:0009c5f4  mov 0x1,r7
ram:0009c5f6  mov 0xa,r8
ram:0009c5f8  jarl 0x0008ac5a,lp
ram:0009c5fc  movea 0x510,r29,r6
ram:0009c600  mov 0x1,r7
ram:0009c602  mov 0xa,r8
ram:0009c604  jarl 0x0008ac5a,lp
ram:0009c608  movea 0x620,r29,r6
ram:0009c60c  mov 0x1,r7
ram:0009c60e  mov 0xa,r8
ram:0009c610  jarl 0x0008ac5a,lp
ram:0009c614  movea 0xd0,r29,r6
ram:0009c618  mov 0xd6b6c,r7
ram:0009c61e  jarl 0x0008ab06,lp
ram:0009c622  movea 0x1e0,r29,r6
ram:0009c626  mov 0xd6b58,r7
ram:0009c62c  jarl 0x0008ab06,lp
ram:0009c630  movea 0x2f0,r29,r6
ram:0009c634  mov 0xd6b7c,r7
ram:0009c63a  jarl 0x0008ab06,lp
ram:0009c63e  movea 0x400,r29,r6
ram:0009c642  mov 0xd6b88,r7
ram:0009c648  jarl 0x0008ab06,lp
ram:0009c64c  movea 0x510,r29,r6
ram:0009c650  mov 0xd6b60,r7
ram:0009c656  jarl 0x0008ab06,lp
ram:0009c65a  movea 0x620,r29,r6
ram:0009c65e  mov 0xd6b54,r7
ram:0009c664  jarl 0x0008ab06,lp
ram:0009c668  ld.w 0x4[sp],lp
ram:0009c66c  ld.w 0x0[sp],r29
ram:0009c670  add 0x8,sp
ram:0009c672  jmp [lp]
*/

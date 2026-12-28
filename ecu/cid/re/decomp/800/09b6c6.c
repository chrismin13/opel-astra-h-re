// CAudioSettingsPage_SetTexts @ ram:0009b6c6  (252 bytes)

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
  CWodTextItem_AppendAscii(param_1 + 0x620,&PTR_DAT_ram_00595450_ram_000d59c4);
  return;
}


/* ---- disassembly ----
ram:0009b6c6  add -0x8,sp
ram:0009b6c8  st.w lp,0x4[sp]
ram:0009b6cc  st.w r29,0x0[sp]
ram:0009b6d0  mov r6,r29
ram:0009b6d2  movea 0xd0,r29,r6
ram:0009b6d6  mov 0x0,r7
ram:0009b6d8  mov 0x0,r8
ram:0009b6da  jarl 0x00089ca6,lp
ram:0009b6de  movea 0x1e0,r29,r6
ram:0009b6e2  mov 0x0,r7
ram:0009b6e4  mov 0x0,r8
ram:0009b6e6  jarl 0x00089ca6,lp
ram:0009b6ea  movea 0x2f0,r29,r6
ram:0009b6ee  mov 0x0,r7
ram:0009b6f0  mov 0x0,r8
ram:0009b6f2  jarl 0x00089ca6,lp
ram:0009b6f6  movea 0x400,r29,r6
ram:0009b6fa  mov 0x0,r7
ram:0009b6fc  mov 0x0,r8
ram:0009b6fe  jarl 0x00089ca6,lp
ram:0009b702  movea 0x510,r29,r6
ram:0009b706  mov 0x0,r7
ram:0009b708  mov 0x0,r8
ram:0009b70a  jarl 0x00089ca6,lp
ram:0009b70e  movea 0x620,r29,r6
ram:0009b712  mov 0x0,r7
ram:0009b714  mov 0x0,r8
ram:0009b716  jarl 0x00089ca6,lp
ram:0009b71a  movea 0xd0,r29,r6
ram:0009b71e  mov 0x1,r7
ram:0009b720  mov 0xa,r8
ram:0009b722  jarl 0x0008a1ac,lp
ram:0009b726  movea 0x1e0,r29,r6
ram:0009b72a  mov 0x1,r7
ram:0009b72c  mov 0xa,r8
ram:0009b72e  jarl 0x0008a1ac,lp
ram:0009b732  movea 0x2f0,r29,r6
ram:0009b736  mov 0x1,r7
ram:0009b738  mov 0xa,r8
ram:0009b73a  jarl 0x0008a1ac,lp
ram:0009b73e  movea 0x400,r29,r6
ram:0009b742  mov 0x1,r7
ram:0009b744  mov 0xa,r8
ram:0009b746  jarl 0x0008a1ac,lp
ram:0009b74a  movea 0x510,r29,r6
ram:0009b74e  mov 0x1,r7
ram:0009b750  mov 0xa,r8
ram:0009b752  jarl 0x0008a1ac,lp
ram:0009b756  movea 0x620,r29,r6
ram:0009b75a  mov 0x1,r7
ram:0009b75c  mov 0xa,r8
ram:0009b75e  jarl 0x0008a1ac,lp
ram:0009b762  movea 0xd0,r29,r6
ram:0009b766  mov 0xd59dc,r7
ram:0009b76c  jarl 0x0008a058,lp
ram:0009b770  movea 0x1e0,r29,r6
ram:0009b774  mov 0xd59c8,r7
ram:0009b77a  jarl 0x0008a058,lp
ram:0009b77e  movea 0x2f0,r29,r6
ram:0009b782  mov 0xd59ec,r7
ram:0009b788  jarl 0x0008a058,lp
ram:0009b78c  movea 0x400,r29,r6
ram:0009b790  mov 0xd59f8,r7
ram:0009b796  jarl 0x0008a058,lp
ram:0009b79a  movea 0x510,r29,r6
ram:0009b79e  mov 0xd59d0,r7
ram:0009b7a4  jarl 0x0008a058,lp
ram:0009b7a8  movea 0x620,r29,r6
ram:0009b7ac  mov 0xd59c4,r7
ram:0009b7b2  jarl 0x0008a058,lp
ram:0009b7b6  ld.w 0x4[sp],lp
ram:0009b7ba  ld.w 0x0[sp],r29
ram:0009b7be  add 0x8,sp
ram:0009b7c0  jmp [lp]
*/

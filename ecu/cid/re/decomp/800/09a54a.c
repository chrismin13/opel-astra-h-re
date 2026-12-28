// CSetLanguagePage_OnSettingsChanged @ ram:0009a54a  (60 bytes)

/* Fills the list again */

void CSetLanguagePage_OnSettingsChanged(undefined4 param_1,uint param_2)

{
  int iVar1;
  
  if ((param_2 & 2) != 0) {
    CSetLanguagePage_FillList(param_1,0);
    iVar1 = CSetLanguagePage_IsOpen(param_1);
    if (iVar1 == 0) {
      CSetLanguagePage_Close(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:0009a54a  add -0x8,sp
ram:0009a54c  st.w lp,0x4[sp]
ram:0009a550  st.w r29,0x0[sp]
ram:0009a554  mov r6,r29
ram:0009a556  zxh r7
ram:0009a558  mov r7,r17
ram:0009a55a  andi 0x2,r17,r16
ram:0009a55e  cmp r0,r16
ram:0009a560  be 0x0009a57a
ram:0009a562  mov r29,r6
ram:0009a564  mov 0x0,r7
ram:0009a566  jarl 0x0009a064,lp
ram:0009a56a  mov r29,r6
ram:0009a56c  jarl 0x0009a45a,lp
ram:0009a570  cmp r0,r10
ram:0009a572  bne 0x0009a57a
ram:0009a574  mov r29,r6
ram:0009a576  jarl 0x0009a432,lp
ram:0009a57a  LAB_ram_0009a57a: ld.w 0x4[sp],lp
ram:0009a57e  ld.w 0x0[sp],r29
ram:0009a582  add 0x8,sp
ram:0009a584  jmp [lp]
*/

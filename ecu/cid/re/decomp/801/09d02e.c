// CSettingsScreen_Execute @ ram:0009d02e  (56 bytes)

/* Refresh and send */

void CSettingsScreen_Execute(int *param_1)

{
  undefined4 uVar1;
  
  (**(code **)(*param_1 + 0x1c))((int)*(short *)(*param_1 + 0x18) + (int)param_1);
  uVar1 = CFuSettings_Instance();
  CFuBase_UpdateScreen(uVar1);
  return;
}


/* ---- disassembly ----
ram:0009d02e  add -0x4,sp
ram:0009d030  st.w lp,0x0[sp]
ram:0009d034  mov r6,r11
ram:0009d036  ld.w 0x0[r11],r10
ram:0009d03a  addi 0x18,r10,r10
ram:0009d03e  ld.h 0x0[r10],r16
ram:0009d042  mov r16,r17
ram:0009d044  add r11,r17
ram:0009d046  mov r17,r6
ram:0009d048  ld.w 0x4[r10],r15
ram:0009d04c  mov 0x9d054,lp
ram:0009d052  jmp [r15]
ram:0009d054  jarl 0x0009694a,lp
ram:0009d058  mov r10,r6
ram:0009d05a  jarl 0x0008f31e,lp
ram:0009d05e  ld.w 0x0[sp],lp
ram:0009d062  add 0x4,sp
ram:0009d064  jmp [lp]
*/

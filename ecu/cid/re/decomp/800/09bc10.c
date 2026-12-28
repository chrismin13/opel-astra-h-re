// CSettingsRootScreen_Execute @ ram:0009bc10  (56 bytes)

/* Refresh and send */

void CSettingsRootScreen_Execute(int *param_1)

{
  undefined4 uVar1;
  
  (**(code **)(*param_1 + 0x1c))((int)*(short *)(*param_1 + 0x18) + (int)param_1);
  uVar1 = CFuSettings_Instance();
  CFuBase_UpdateScreen(uVar1);
  return;
}


/* ---- disassembly ----
ram:0009bc10  add -0x4,sp
ram:0009bc12  st.w lp,0x0[sp]
ram:0009bc16  mov r6,r11
ram:0009bc18  ld.w 0x0[r11],r10
ram:0009bc1c  addi 0x18,r10,r10
ram:0009bc20  ld.h 0x0[r10],r16
ram:0009bc24  mov r16,r17
ram:0009bc26  add r11,r17
ram:0009bc28  mov r17,r6
ram:0009bc2a  ld.w 0x4[r10],r15
ram:0009bc2e  mov 0x9bc36,lp
ram:0009bc34  jmp [r15]
ram:0009bc36  jarl 0x00095a98,lp
ram:0009bc3a  mov r10,r6
ram:0009bc3c  jarl 0x0008e870,lp
ram:0009bc40  ld.w 0x0[sp],lp
ram:0009bc44  add 0x4,sp
ram:0009bc46  jmp [lp]
*/

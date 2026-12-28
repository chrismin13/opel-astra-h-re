// CSettingsScreen_Execute @ ram:0009c17c  (56 bytes)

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
ram:0009c17c  add -0x4,sp
ram:0009c17e  st.w lp,0x0[sp]
ram:0009c182  mov r6,r11
ram:0009c184  ld.w 0x0[r11],r10
ram:0009c188  addi 0x18,r10,r10
ram:0009c18c  ld.h 0x0[r10],r16
ram:0009c190  mov r16,r17
ram:0009c192  add r11,r17
ram:0009c194  mov r17,r6
ram:0009c196  ld.w 0x4[r10],r15
ram:0009c19a  mov 0x9c1a2,lp
ram:0009c1a0  jmp [r15]
ram:0009c1a2  jarl 0x00095a98,lp
ram:0009c1a6  mov r10,r6
ram:0009c1a8  jarl 0x0008e870,lp
ram:0009c1ac  ld.w 0x0[sp],lp
ram:0009c1b0  add 0x4,sp
ram:0009c1b2  jmp [lp]
*/

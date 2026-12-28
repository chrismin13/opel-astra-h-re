// CSettingsRootScreen_Execute @ ram:0009cac2  (56 bytes)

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
ram:0009cac2  add -0x4,sp
ram:0009cac4  st.w lp,0x0[sp]
ram:0009cac8  mov r6,r11
ram:0009caca  ld.w 0x0[r11],r10
ram:0009cace  addi 0x18,r10,r10
ram:0009cad2  ld.h 0x0[r10],r16
ram:0009cad6  mov r16,r17
ram:0009cad8  add r11,r17
ram:0009cada  mov r17,r6
ram:0009cadc  ld.w 0x4[r10],r15
ram:0009cae0  mov 0x9cae8,lp
ram:0009cae6  jmp [r15]
ram:0009cae8  jarl 0x0009694a,lp
ram:0009caec  mov r10,r6
ram:0009caee  jarl 0x0008f31e,lp
ram:0009caf2  ld.w 0x0[sp],lp
ram:0009caf6  add 0x4,sp
ram:0009caf8  jmp [lp]
*/

// CCtrl_Select @ ram:0004a7e6  (72 bytes)

/* puts the cursor on a control, warns "Trying to select a non selectable control" */

void CCtrl_Select(int param_1)

{
  undefined4 uVar1;
  
  if (*(char *)(param_1 + 0x6a) == '\0') {
    uVar1 = CDisplayManager_GetLog();
    log_begin_module(uVar1,2);
    log_printf("Trying to select a non selectable control");
  }
  else {
    (**(code **)(*(int *)(param_1 + 0x2c) + 0x34))
              (*(short *)(*(int *)(param_1 + 0x2c) + 0x30) + param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0004a7e6  add -0x4,sp
ram:0004a7e8  st.w lp,0x0[sp]
ram:0004a7ec  mov r6,r11
ram:0004a7ee  ld.bu 0x6a[r11],r17
ram:0004a7f2  cmp r0,r17
ram:0004a7f4  be 0x0004a810
ram:0004a7f6  ld.w 0x2c[r11],r10
ram:0004a7fa  ld.h 0x30[r10],r15
ram:0004a7fe  ld.w 0x34[r10],r14
ram:0004a802  mov 0x4a80e,lp
ram:0004a808  mov r15,r6
ram:0004a80a  add r11,r6
ram:0004a80c  jmp [r14]
ram:0004a80e  br 0x0004a826
ram:0004a810  LAB_ram_0004a810: jarl 0x0004e25e,lp
ram:0004a814  mov r10,r6
ram:0004a816  mov 0x2,r7
ram:0004a818  jarl 0x0002e1c2,lp
ram:0004a81c  mov 0xc6fb0,r6
ram:0004a822  jarl 0x0002e21e,lp
ram:0004a826  LAB_ram_0004a826: ld.w 0x0[sp],lp
ram:0004a82a  add 0x4,sp
ram:0004a82c  jmp [lp]
*/

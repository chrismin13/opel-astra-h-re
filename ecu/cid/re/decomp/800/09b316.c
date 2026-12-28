// CSetContrastPage_OnSettingsChanged @ ram:0009b316  (60 bytes)

/* Takes the value over */

void CSetContrastPage_OnSettingsChanged(int param_1,uint param_2)

{
  undefined4 uVar1;
  
  if ((param_2 & 1) != 0) {
    uVar1 = SettingsDB_Instance();
    uVar1 = SettingsDB_GetContrast(uVar1);
    CWodSpeller_SetValue(param_1 + 0xe0,uVar1);
  }
  return;
}


/* ---- disassembly ----
ram:0009b316  add -0x8,sp
ram:0009b318  st.w lp,0x4[sp]
ram:0009b31c  st.w r29,0x0[sp]
ram:0009b320  mov r6,r29
ram:0009b322  zxh r7
ram:0009b324  mov r7,r17
ram:0009b326  andi 0x1,r17,r16
ram:0009b32a  cmp r0,r16
ram:0009b32c  be 0x0009b346
ram:0009b32e  jarl 0x0009cb10,lp
ram:0009b332  mov r10,r6
ram:0009b334  jarl 0x0009cbd0,lp
ram:0009b338  movea 0xe0,r29,r6
ram:0009b33c  mov r10,r15
ram:0009b33e  mov r15,r14
ram:0009b340  mov r14,r7
ram:0009b342  jarl 0x0008aee6,lp
ram:0009b346  LAB_ram_0009b346: ld.w 0x4[sp],lp
ram:0009b34a  ld.w 0x0[sp],r29
ram:0009b34e  add 0x8,sp
ram:0009b350  jmp [lp]
*/

// CSetContrastPage_OnSettingsChanged @ ram:0009c1c8  (60 bytes)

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
ram:0009c1c8  add -0x8,sp
ram:0009c1ca  st.w lp,0x4[sp]
ram:0009c1ce  st.w r29,0x0[sp]
ram:0009c1d2  mov r6,r29
ram:0009c1d4  zxh r7
ram:0009c1d6  mov r7,r17
ram:0009c1d8  andi 0x1,r17,r16
ram:0009c1dc  cmp r0,r16
ram:0009c1de  be 0x0009c1f8
ram:0009c1e0  jarl 0x0009d9c2,lp
ram:0009c1e4  mov r10,r6
ram:0009c1e6  jarl 0x0009da82,lp
ram:0009c1ea  movea 0xe0,r29,r6
ram:0009c1ee  mov r10,r15
ram:0009c1f0  mov r15,r14
ram:0009c1f2  mov r14,r7
ram:0009c1f4  jarl 0x0008b994,lp
ram:0009c1f8  LAB_ram_0009c1f8: ld.w 0x4[sp],lp
ram:0009c1fc  ld.w 0x0[sp],r29
ram:0009c200  add 0x8,sp
ram:0009c202  jmp [lp]
*/

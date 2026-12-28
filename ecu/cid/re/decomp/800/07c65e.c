// CTestPageOat_GetSpeed @ ram:0007c65e  (78 bytes)

/* Speed in km/h */

void CTestPageOat_GetSpeed(undefined4 param_1,undefined2 *param_2)

{
  uint uVar1;
  undefined1 auStack_10 [4];
  undefined *puStack_c;
  
  puStack_c = &CTestInput_vt;
  memzero(auStack_10,1);
  puStack_c = &CInputSpeed_vt;
  uVar1 = CInputSpeed_Get(auStack_10);
  *param_2 = (short)(uVar1 / 1000);
  return;
}


/* ---- disassembly ----
ram:0007c65e  add -0x10,sp
ram:0007c660  st.w lp,0xc[sp]
ram:0007c664  st.w r29,0x8[sp]
ram:0007c668  mov r7,r29
ram:0007c66a  mov 0xd105c,r17
ram:0007c670  st.w r17,0x4[sp]
ram:0007c674  movea 0x0,sp,r6
ram:0007c678  mov 0x1,r7
ram:0007c67a  jarl 0x000afc6a,lp
ram:0007c67e  mov 0xd0ab8,r16
ram:0007c684  st.w r16,0x4[sp]
ram:0007c688  movea 0x0,sp,r6
ram:0007c68c  jarl 0x0007a050,lp
ram:0007c690  movea 0x3e8,r0,r11
ram:0007c694  divu r11,r10,r0
ram:0007c698  zxh r10
ram:0007c69a  st.h r10,0x0[r29]
ram:0007c69e  ld.w 0xc[sp],lp
ram:0007c6a2  ld.w 0x8[sp],r29
ram:0007c6a6  addi 0x10,sp,sp
ram:0007c6aa  jmp [lp]
*/

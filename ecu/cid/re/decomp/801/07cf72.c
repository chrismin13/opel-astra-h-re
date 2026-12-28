// CTestPageBc_GetInjectionRate @ ram:0007cf72  (86 bytes)

/* Injection rate, integer and 3 decimals */

void CTestPageBc_GetInjectionRate(undefined4 param_1,undefined1 *param_2,undefined2 *param_3)

{
  undefined4 uVar1;
  uint uVar2;
  
  uVar1 = FuBC_get();
  uVar1 = FuBC_GetInstConsumption(uVar1);
  uVar2 = IC_GetInjectionRate(uVar1);
  *param_2 = (char)(uVar2 / 1000);
  *param_3 = (short)(uVar2 % 1000);
  return;
}


/* ---- disassembly ----
ram:0007cf72  add -0xc,sp
ram:0007cf74  st.w lp,0x8[sp]
ram:0007cf78  st.w r28,0x4[sp]
ram:0007cf7c  st.w r29,0x0[sp]
ram:0007cf80  mov r7,r29
ram:0007cf82  mov r8,r28
ram:0007cf84  jarl 0x00071dc2,lp
ram:0007cf88  mov r10,r6
ram:0007cf8a  jarl 0x00073420,lp
ram:0007cf8e  mov r10,r6
ram:0007cf90  jarl 0x00074b6e,lp
ram:0007cf94  mov r10,r17
ram:0007cf96  movea 0x3e8,r0,r16
ram:0007cf9a  divu r16,r17,r0
ram:0007cf9e  mov r17,r15
ram:0007cfa0  zxb r15
ram:0007cfa2  st.b r15,0x0[r29]
ram:0007cfa6  mov r10,r13
ram:0007cfa8  movea 0x3e8,r0,r12
ram:0007cfac  divu r12,r13,r14
ram:0007cfb0  mov r14,r11
ram:0007cfb2  zxh r11
ram:0007cfb4  st.h r11,0x0[r28]
ram:0007cfb8  ld.w 0x8[sp],lp
ram:0007cfbc  ld.w 0x0[sp],r29
ram:0007cfc0  ld.w 0x4[sp],r28
ram:0007cfc4  add 0xc,sp
ram:0007cfc6  jmp [lp]
*/

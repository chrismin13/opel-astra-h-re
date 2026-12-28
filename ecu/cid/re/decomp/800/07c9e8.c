// CTestPageBc_GetInjectionRate @ ram:0007c9e8  (86 bytes)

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
ram:0007c9e8  add -0xc,sp
ram:0007c9ea  st.w lp,0x8[sp]
ram:0007c9ee  st.w r28,0x4[sp]
ram:0007c9f2  st.w r29,0x0[sp]
ram:0007c9f6  mov r7,r29
ram:0007c9f8  mov r8,r28
ram:0007c9fa  jarl 0x00071a1c,lp
ram:0007c9fe  mov r10,r6
ram:0007ca00  jarl 0x00072fc0,lp
ram:0007ca04  mov r10,r6
ram:0007ca06  jarl 0x000745e4,lp
ram:0007ca0a  mov r10,r17
ram:0007ca0c  movea 0x3e8,r0,r16
ram:0007ca10  divu r16,r17,r0
ram:0007ca14  mov r17,r15
ram:0007ca16  zxb r15
ram:0007ca18  st.b r15,0x0[r29]
ram:0007ca1c  mov r10,r13
ram:0007ca1e  movea 0x3e8,r0,r12
ram:0007ca22  divu r12,r13,r14
ram:0007ca26  mov r14,r11
ram:0007ca28  zxh r11
ram:0007ca2a  st.h r11,0x0[r28]
ram:0007ca2e  ld.w 0x8[sp],lp
ram:0007ca32  ld.w 0x0[sp],r29
ram:0007ca36  ld.w 0x4[sp],r28
ram:0007ca3a  add 0xc,sp
ram:0007ca3c  jmp [lp]
*/

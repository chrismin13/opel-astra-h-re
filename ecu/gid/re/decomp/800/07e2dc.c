// FUN_ram_0007e2dc @ ram:0007e2dc  (86 bytes)

void FUN_ram_0007e2dc(undefined4 param_1,undefined1 *param_2,undefined2 *param_3)

{
  undefined4 uVar1;
  uint uVar2;
  
  uVar1 = FUN_ram_000732d2();
  uVar1 = FUN_ram_00074876(uVar1);
  uVar2 = FUN_ram_00075e9a(uVar1);
  *param_2 = (char)(uVar2 / 1000);
  *param_3 = (short)(uVar2 % 1000);
  return;
}


/* ---- disassembly ----
ram:0007e2dc  add -0xc,sp
ram:0007e2de  st.w lp,0x8[sp]
ram:0007e2e2  st.w r28,0x4[sp]
ram:0007e2e6  st.w r29,0x0[sp]
ram:0007e2ea  mov r7,r29
ram:0007e2ec  mov r8,r28
ram:0007e2ee  jarl 0x000732d2,lp
ram:0007e2f2  mov r10,r6
ram:0007e2f4  jarl 0x00074876,lp
ram:0007e2f8  mov r10,r6
ram:0007e2fa  jarl 0x00075e9a,lp
ram:0007e2fe  mov r10,r17
ram:0007e300  movea 0x3e8,r0,r16
ram:0007e304  divu r16,r17,r0
ram:0007e308  mov r17,r15
ram:0007e30a  zxb r15
ram:0007e30c  st.b r15,0x0[r29]
ram:0007e310  mov r10,r13
ram:0007e312  movea 0x3e8,r0,r12
ram:0007e316  divu r12,r13,r14
ram:0007e31a  mov r14,r11
ram:0007e31c  zxh r11
ram:0007e31e  st.h r11,0x0[r28]
ram:0007e322  ld.w 0x8[sp],lp
ram:0007e326  ld.w 0x0[sp],r29
ram:0007e32a  ld.w 0x4[sp],r28
ram:0007e32e  add 0xc,sp
ram:0007e330  jmp [lp]
*/

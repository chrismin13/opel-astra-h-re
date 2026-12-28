// FUN_ram_00057ce2 @ ram:00057ce2  (106 bytes)

void FUN_ram_00057ce2(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  
  *(undefined1 *)(param_1 + 0x69c) = 0;
  uVar1 = (int)*(short *)(param_1 + 0x18a) & 0x2c0U | 0x100;
  if (((int)*(short *)(param_1 + 0x18a) & 7U) != 0) {
    uVar1 = uVar1 + 1;
  }
  uVar2 = FUN_ram_0005ef72(&DAT_ram_010289b4,uVar1);
  *(undefined4 *)(param_1 + 0x184) = uVar2;
  FUN_ram_00057966(param_1);
  FUN_ram_000577a2(param_1);
  FUN_ram_00057884(param_1);
  FUN_ram_0005775e(param_1);
  FUN_ram_000579f6(param_1,0x400 < *(ushort *)(param_1 + 0x69e));
  return;
}


/* ---- disassembly ----
ram:00057ce2  add -0x8,sp
ram:00057ce4  st.w lp,0x4[sp]
ram:00057ce8  st.w r29,0x0[sp]
ram:00057cec  mov r6,r29
ram:00057cee  ld.h 0x18a[r29],r17
ram:00057cf2  st.b r0,0x69c[r29]
ram:00057cf6  andi 0x2c0,r17,r7
ram:00057cfa  ori 0x100,r7,r7
ram:00057cfe  andi 0x7,r17,r11
ram:00057d02  be 0x00057d08
ram:00057d04  add 0x1,r7
ram:00057d06  zxh r7
ram:00057d08  LAB_ram_00057d08: mov 0x10289b4,r6
ram:00057d0e  jarl 0x0005ef72,lp
ram:00057d12  st.w r10,0x184[r29]
ram:00057d16  mov r29,r6
ram:00057d18  jarl 0x00057966,lp
ram:00057d1c  mov r29,r6
ram:00057d1e  jarl 0x000577a2,lp
ram:00057d22  mov r29,r6
ram:00057d24  jarl 0x00057884,lp
ram:00057d28  mov r29,r6
ram:00057d2a  jarl 0x0005775e,lp
ram:00057d2e  ld.hu 0x69e[r29],r14
ram:00057d32  mov r29,r6
ram:00057d34  addi -0x401,r14,r0
ram:00057d38  setfc r7
ram:00057d3c  jarl 0x000579f6,lp
ram:00057d40  ld.w 0x0[sp],r29
ram:00057d44  ld.w 0x4[sp],lp
ram:00057d48  add 0x8,sp
ram:00057d4a  jmp [lp]
*/

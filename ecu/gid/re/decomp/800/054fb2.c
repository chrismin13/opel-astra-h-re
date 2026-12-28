// FUN_ram_00054fb2 @ ram:00054fb2  (62 bytes)

undefined1 FUN_ram_00054fb2(int param_1,undefined1 param_2,char param_3)

{
  undefined1 uVar1;
  int iVar2;
  
  uVar1 = 0;
  if (*(int *)(param_1 + 8) != 0) {
    iVar2 = *(int *)(*(int *)(param_1 + 0x54) + 0x2c);
    uVar1 = (**(code **)(iVar2 + 0x8c))
                      ((int)*(short *)(iVar2 + 0x88) + *(int *)(param_1 + 0x54),param_2,(int)param_3
                      );
  }
  return uVar1;
}


/* ---- disassembly ----
ram:00054fb2  add -0x4,sp
ram:00054fb4  st.w lp,0x0[sp]
ram:00054fb8  ld.w 0x8[r6],r17
ram:00054fbc  zxb r7
ram:00054fbe  sxb r8
ram:00054fc0  mov 0x0,r11
ram:00054fc2  cmp r0,r17
ram:00054fc4  be 0x00054fe4
ram:00054fc6  ld.w 0x54[r6],r11
ram:00054fca  ld.w 0x2c[r11],r10
ram:00054fce  ld.h 0x88[r10],r15
ram:00054fd2  ld.w 0x8c[r10],r12
ram:00054fd6  mov 0x54fe2,lp
ram:00054fdc  mov r15,r6
ram:00054fde  add r11,r6
ram:00054fe0  jmp [r12]
ram:00054fe2  mov r10,r11
ram:00054fe4  LAB_ram_00054fe4: ld.w 0x0[sp],lp
ram:00054fe8  mov r11,r10
ram:00054fea  zxb r10
ram:00054fec  add 0x4,sp
ram:00054fee  jmp [lp]
*/

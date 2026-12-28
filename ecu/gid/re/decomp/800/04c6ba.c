// FUN_ram_0004c6ba @ ram:0004c6ba  (58 bytes)

undefined1 FUN_ram_0004c6ba(int param_1,undefined1 param_2,char param_3)

{
  undefined1 uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0xdc);
  uVar1 = 0;
  if (iVar2 != 0) {
    uVar1 = (**(code **)(*(int *)(iVar2 + 0x2c) + 0x8c))
                      (*(short *)(*(int *)(iVar2 + 0x2c) + 0x88) + iVar2,param_2,(int)param_3);
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0004c6ba  add -0x4,sp
ram:0004c6bc  st.w lp,0x0[sp]
ram:0004c6c0  ld.w 0xdc[r6],r11
ram:0004c6c4  zxb r7
ram:0004c6c6  sxb r8
ram:0004c6c8  mov 0x0,r12
ram:0004c6ca  cmp r0,r11
ram:0004c6cc  be 0x0004c6e8
ram:0004c6ce  ld.w 0x2c[r11],r10
ram:0004c6d2  ld.h 0x88[r10],r16
ram:0004c6d6  ld.w 0x8c[r10],r13
ram:0004c6da  mov 0x4c6e6,lp
ram:0004c6e0  mov r16,r6
ram:0004c6e2  add r11,r6
ram:0004c6e4  jmp [r13]
ram:0004c6e6  mov r10,r12
ram:0004c6e8  LAB_ram_0004c6e8: ld.w 0x0[sp],lp
ram:0004c6ec  mov r12,r10
ram:0004c6ee  zxb r10
ram:0004c6f0  add 0x4,sp
ram:0004c6f2  jmp [lp]
*/

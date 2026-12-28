// CLensItem_OnKey @ ram:0004a168  (58 bytes)

/* method OnKey of the class */

undefined1 CLensItem_OnKey(int param_1,undefined1 param_2,char param_3)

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
ram:0004a168  add -0x4,sp
ram:0004a16a  st.w lp,0x0[sp]
ram:0004a16e  ld.w 0xdc[r6],r11
ram:0004a172  zxb r7
ram:0004a174  sxb r8
ram:0004a176  mov 0x0,r12
ram:0004a178  cmp r0,r11
ram:0004a17a  be 0x0004a196
ram:0004a17c  ld.w 0x2c[r11],r10
ram:0004a180  ld.h 0x88[r10],r16
ram:0004a184  ld.w 0x8c[r10],r13
ram:0004a188  mov 0x4a194,lp
ram:0004a18e  mov r16,r6
ram:0004a190  add r11,r6
ram:0004a192  jmp [r13]
ram:0004a194  mov r10,r12
ram:0004a196  LAB_ram_0004a196: ld.w 0x0[sp],lp
ram:0004a19a  mov r12,r10
ram:0004a19c  zxb r10
ram:0004a19e  add 0x4,sp
ram:0004a1a0  jmp [lp]
*/

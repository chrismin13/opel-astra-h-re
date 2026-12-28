// CLensItem_OnKey @ ram:0004a272  (58 bytes)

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
ram:0004a272  add -0x4,sp
ram:0004a274  st.w lp,0x0[sp]
ram:0004a278  ld.w 0xdc[r6],r11
ram:0004a27c  zxb r7
ram:0004a27e  sxb r8
ram:0004a280  mov 0x0,r12
ram:0004a282  cmp r0,r11
ram:0004a284  be 0x0004a2a0
ram:0004a286  ld.w 0x2c[r11],r10
ram:0004a28a  ld.h 0x88[r10],r16
ram:0004a28e  ld.w 0x8c[r10],r13
ram:0004a292  mov 0x4a29e,lp
ram:0004a298  mov r16,r6
ram:0004a29a  add r11,r6
ram:0004a29c  jmp [r13]
ram:0004a29e  mov r10,r12
ram:0004a2a0  LAB_ram_0004a2a0: ld.w 0x0[sp],lp
ram:0004a2a4  mov r12,r10
ram:0004a2a6  zxb r10
ram:0004a2a8  add 0x4,sp
ram:0004a2aa  jmp [lp]
*/

// FUN_ram_0004c6dc @ ram:0004c6dc  (58 bytes)

undefined1 FUN_ram_0004c6dc(int param_1,undefined1 param_2,char param_3)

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
ram:0004c6dc  add -0x4,sp
ram:0004c6de  st.w lp,0x0[sp]
ram:0004c6e2  ld.w 0xdc[r6],r11
ram:0004c6e6  zxb r7
ram:0004c6e8  sxb r8
ram:0004c6ea  mov 0x0,r12
ram:0004c6ec  cmp r0,r11
ram:0004c6ee  be 0x0004c70a
ram:0004c6f0  ld.w 0x2c[r11],r10
ram:0004c6f4  ld.h 0x88[r10],r16
ram:0004c6f8  ld.w 0x8c[r10],r13
ram:0004c6fc  mov 0x4c708,lp
ram:0004c702  mov r16,r6
ram:0004c704  add r11,r6
ram:0004c706  jmp [r13]
ram:0004c708  mov r10,r12
ram:0004c70a  LAB_ram_0004c70a: ld.w 0x0[sp],lp
ram:0004c70e  mov r12,r10
ram:0004c710  zxb r10
ram:0004c712  add 0x4,sp
ram:0004c714  jmp [lp]
*/

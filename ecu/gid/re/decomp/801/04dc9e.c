// FUN_ram_0004dc9e @ ram:0004dc9e  (82 bytes)

int FUN_ram_0004dc9e(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_ram_0004d3f4(param_1 + 0x15774);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x78) = param_2;
    (**(code **)(*(int *)(iVar1 + 0x2c) + 0xfc))
              (*(short *)(*(int *)(iVar1 + 0x2c) + 0xf8) + iVar1,param_2);
  }
  return iVar1;
}


/* ---- disassembly ----
ram:0004dc9e  add -0xc,sp
ram:0004dca0  st.w lp,0x8[sp]
ram:0004dca4  st.w r28,0x4[sp]
ram:0004dca8  st.w r29,0x0[sp]
ram:0004dcac  mov r7,r28
ram:0004dcae  movhi 0x1,r6,r6
ram:0004dcb2  movea 0x5774,r6,r6
ram:0004dcb6  jarl 0x0004d3f4,lp
ram:0004dcba  mov r10,r29
ram:0004dcbc  cmp r0,r29
ram:0004dcbe  be 0x0004dcde
ram:0004dcc0  ld.w 0x2c[r29],r10
ram:0004dcc4  st.w r28,0x78[r29]
ram:0004dcc8  ld.h 0xf8[r10],r16
ram:0004dccc  ld.w 0xfc[r10],r15
ram:0004dcd0  mov r28,r7
ram:0004dcd2  mov 0x4dcde,lp
ram:0004dcd8  mov r16,r6
ram:0004dcda  add r29,r6
ram:0004dcdc  jmp [r15]
ram:0004dcde  LAB_ram_0004dcde: mov r29,r10
ram:0004dce0  ld.w 0x4[sp],r28
ram:0004dce4  ld.w 0x0[sp],r29
ram:0004dce8  ld.w 0x8[sp],lp
ram:0004dcec  add 0xc,sp
ram:0004dcee  jmp [lp]
*/

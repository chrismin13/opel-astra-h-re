// FUN_ram_0004dc7c @ ram:0004dc7c  (82 bytes)

int FUN_ram_0004dc7c(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_ram_0004d3d2(param_1 + 0x15774);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x78) = param_2;
    (**(code **)(*(int *)(iVar1 + 0x2c) + 0xfc))
              (*(short *)(*(int *)(iVar1 + 0x2c) + 0xf8) + iVar1,param_2);
  }
  return iVar1;
}


/* ---- disassembly ----
ram:0004dc7c  add -0xc,sp
ram:0004dc7e  st.w lp,0x8[sp]
ram:0004dc82  st.w r28,0x4[sp]
ram:0004dc86  st.w r29,0x0[sp]
ram:0004dc8a  mov r7,r28
ram:0004dc8c  movhi 0x1,r6,r6
ram:0004dc90  movea 0x5774,r6,r6
ram:0004dc94  jarl 0x0004d3d2,lp
ram:0004dc98  mov r10,r29
ram:0004dc9a  cmp r0,r29
ram:0004dc9c  be 0x0004dcbc
ram:0004dc9e  ld.w 0x2c[r29],r10
ram:0004dca2  st.w r28,0x78[r29]
ram:0004dca6  ld.h 0xf8[r10],r16
ram:0004dcaa  ld.w 0xfc[r10],r15
ram:0004dcae  mov r28,r7
ram:0004dcb0  mov 0x4dcbc,lp
ram:0004dcb6  mov r16,r6
ram:0004dcb8  add r29,r6
ram:0004dcba  jmp [r15]
ram:0004dcbc  LAB_ram_0004dcbc: mov r29,r10
ram:0004dcbe  ld.w 0x4[sp],r28
ram:0004dcc2  ld.w 0x0[sp],r29
ram:0004dcc6  ld.w 0x8[sp],lp
ram:0004dcca  add 0xc,sp
ram:0004dccc  jmp [lp]
*/

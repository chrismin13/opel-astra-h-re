// FUN_ram_0004dfb0 @ ram:0004dfb0  (78 bytes)

int FUN_ram_0004dfb0(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_ram_0004d6e8(param_1 + 0x4fb0);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x78) = param_2;
    (**(code **)(*(int *)(iVar1 + 0x2c) + 0xfc))
              (*(short *)(*(int *)(iVar1 + 0x2c) + 0xf8) + iVar1,param_2);
  }
  return iVar1;
}


/* ---- disassembly ----
ram:0004dfb0  add -0xc,sp
ram:0004dfb2  st.w lp,0x8[sp]
ram:0004dfb6  st.w r28,0x4[sp]
ram:0004dfba  st.w r29,0x0[sp]
ram:0004dfbe  mov r7,r28
ram:0004dfc0  movea 0x4fb0,r6,r6
ram:0004dfc4  jarl 0x0004d6e8,lp
ram:0004dfc8  mov r10,r29
ram:0004dfca  cmp r0,r29
ram:0004dfcc  be 0x0004dfec
ram:0004dfce  ld.w 0x2c[r29],r10
ram:0004dfd2  st.w r28,0x78[r29]
ram:0004dfd6  ld.h 0xf8[r10],r16
ram:0004dfda  ld.w 0xfc[r10],r15
ram:0004dfde  mov r28,r7
ram:0004dfe0  mov 0x4dfec,lp
ram:0004dfe6  mov r16,r6
ram:0004dfe8  add r29,r6
ram:0004dfea  jmp [r15]
ram:0004dfec  LAB_ram_0004dfec: mov r29,r10
ram:0004dfee  ld.w 0x4[sp],r28
ram:0004dff2  ld.w 0x0[sp],r29
ram:0004dff6  ld.w 0x8[sp],lp
ram:0004dffa  add 0xc,sp
ram:0004dffc  jmp [lp]
*/

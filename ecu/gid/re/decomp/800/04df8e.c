// FUN_ram_0004df8e @ ram:0004df8e  (78 bytes)

int FUN_ram_0004df8e(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_ram_0004d6c6(param_1 + 0x4fb0);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x78) = param_2;
    (**(code **)(*(int *)(iVar1 + 0x2c) + 0xfc))
              (*(short *)(*(int *)(iVar1 + 0x2c) + 0xf8) + iVar1,param_2);
  }
  return iVar1;
}


/* ---- disassembly ----
ram:0004df8e  add -0xc,sp
ram:0004df90  st.w lp,0x8[sp]
ram:0004df94  st.w r28,0x4[sp]
ram:0004df98  st.w r29,0x0[sp]
ram:0004df9c  mov r7,r28
ram:0004df9e  movea 0x4fb0,r6,r6
ram:0004dfa2  jarl 0x0004d6c6,lp
ram:0004dfa6  mov r10,r29
ram:0004dfa8  cmp r0,r29
ram:0004dfaa  be 0x0004dfca
ram:0004dfac  ld.w 0x2c[r29],r10
ram:0004dfb0  st.w r28,0x78[r29]
ram:0004dfb4  ld.h 0xf8[r10],r16
ram:0004dfb8  ld.w 0xfc[r10],r15
ram:0004dfbc  mov r28,r7
ram:0004dfbe  mov 0x4dfca,lp
ram:0004dfc4  mov r16,r6
ram:0004dfc6  add r29,r6
ram:0004dfc8  jmp [r15]
ram:0004dfca  LAB_ram_0004dfca: mov r29,r10
ram:0004dfcc  ld.w 0x4[sp],r28
ram:0004dfd0  ld.w 0x0[sp],r29
ram:0004dfd4  ld.w 0x8[sp],lp
ram:0004dfd8  add 0xc,sp
ram:0004dfda  jmp [lp]
*/

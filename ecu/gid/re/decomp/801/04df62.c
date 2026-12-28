// FUN_ram_0004df62 @ ram:0004df62  (78 bytes)

int FUN_ram_0004df62(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_ram_0004d694(param_1 + 0x57a8);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x78) = param_2;
    (**(code **)(*(int *)(iVar1 + 0x2c) + 0xfc))
              (*(short *)(*(int *)(iVar1 + 0x2c) + 0xf8) + iVar1,param_2);
  }
  return iVar1;
}


/* ---- disassembly ----
ram:0004df62  add -0xc,sp
ram:0004df64  st.w lp,0x8[sp]
ram:0004df68  st.w r28,0x4[sp]
ram:0004df6c  st.w r29,0x0[sp]
ram:0004df70  mov r7,r28
ram:0004df72  movea 0x57a8,r6,r6
ram:0004df76  jarl 0x0004d694,lp
ram:0004df7a  mov r10,r29
ram:0004df7c  cmp r0,r29
ram:0004df7e  be 0x0004df9e
ram:0004df80  ld.w 0x2c[r29],r10
ram:0004df84  st.w r28,0x78[r29]
ram:0004df88  ld.h 0xf8[r10],r16
ram:0004df8c  ld.w 0xfc[r10],r15
ram:0004df90  mov r28,r7
ram:0004df92  mov 0x4df9e,lp
ram:0004df98  mov r16,r6
ram:0004df9a  add r29,r6
ram:0004df9c  jmp [r15]
ram:0004df9e  LAB_ram_0004df9e: mov r29,r10
ram:0004dfa0  ld.w 0x4[sp],r28
ram:0004dfa4  ld.w 0x0[sp],r29
ram:0004dfa8  ld.w 0x8[sp],lp
ram:0004dfac  add 0xc,sp
ram:0004dfae  jmp [lp]
*/

// FUN_ram_0004dc4c @ ram:0004dc4c  (82 bytes)

int FUN_ram_0004dc4c(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_ram_0004d3a2(param_1 + 0x15814);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x78) = param_2;
    (**(code **)(*(int *)(iVar1 + 0x2c) + 0xfc))
              (*(short *)(*(int *)(iVar1 + 0x2c) + 0xf8) + iVar1,param_2);
  }
  return iVar1;
}


/* ---- disassembly ----
ram:0004dc4c  add -0xc,sp
ram:0004dc4e  st.w lp,0x8[sp]
ram:0004dc52  st.w r28,0x4[sp]
ram:0004dc56  st.w r29,0x0[sp]
ram:0004dc5a  mov r7,r28
ram:0004dc5c  movhi 0x1,r6,r6
ram:0004dc60  movea 0x5814,r6,r6
ram:0004dc64  jarl 0x0004d3a2,lp
ram:0004dc68  mov r10,r29
ram:0004dc6a  cmp r0,r29
ram:0004dc6c  be 0x0004dc8c
ram:0004dc6e  ld.w 0x2c[r29],r10
ram:0004dc72  st.w r28,0x78[r29]
ram:0004dc76  ld.h 0xf8[r10],r16
ram:0004dc7a  ld.w 0xfc[r10],r15
ram:0004dc7e  mov r28,r7
ram:0004dc80  mov 0x4dc8c,lp
ram:0004dc86  mov r16,r6
ram:0004dc88  add r29,r6
ram:0004dc8a  jmp [r15]
ram:0004dc8c  LAB_ram_0004dc8c: mov r29,r10
ram:0004dc8e  ld.w 0x4[sp],r28
ram:0004dc92  ld.w 0x0[sp],r29
ram:0004dc96  ld.w 0x8[sp],lp
ram:0004dc9a  add 0xc,sp
ram:0004dc9c  jmp [lp]
*/

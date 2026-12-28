// FUN_ram_0004deee @ ram:0004deee  (82 bytes)

int FUN_ram_0004deee(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_ram_0004d5c6(param_1 + 0xc5a8);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x78) = param_2;
    (**(code **)(*(int *)(iVar1 + 0x2c) + 0xfc))
              (*(short *)(*(int *)(iVar1 + 0x2c) + 0xf8) + iVar1,param_2);
  }
  return iVar1;
}


/* ---- disassembly ----
ram:0004deee  add -0xc,sp
ram:0004def0  st.w lp,0x8[sp]
ram:0004def4  st.w r28,0x4[sp]
ram:0004def8  st.w r29,0x0[sp]
ram:0004defc  mov r7,r28
ram:0004defe  movhi 0x1,r6,r6
ram:0004df02  movea -0x3a58,r6,r6
ram:0004df06  jarl 0x0004d5c6,lp
ram:0004df0a  mov r10,r29
ram:0004df0c  cmp r0,r29
ram:0004df0e  be 0x0004df2e
ram:0004df10  ld.w 0x2c[r29],r10
ram:0004df14  st.w r28,0x78[r29]
ram:0004df18  ld.h 0xf8[r10],r16
ram:0004df1c  ld.w 0xfc[r10],r15
ram:0004df20  mov r28,r7
ram:0004df22  mov 0x4df2e,lp
ram:0004df28  mov r16,r6
ram:0004df2a  add r29,r6
ram:0004df2c  jmp [r15]
ram:0004df2e  LAB_ram_0004df2e: mov r29,r10
ram:0004df30  ld.w 0x4[sp],r28
ram:0004df34  ld.w 0x0[sp],r29
ram:0004df38  ld.w 0x8[sp],lp
ram:0004df3c  add 0xc,sp
ram:0004df3e  jmp [lp]
*/

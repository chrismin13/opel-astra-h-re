// FUN_ram_0004df10 @ ram:0004df10  (82 bytes)

int FUN_ram_0004df10(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_ram_0004d5e8(param_1 + 0xc5a8);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x78) = param_2;
    (**(code **)(*(int *)(iVar1 + 0x2c) + 0xfc))
              (*(short *)(*(int *)(iVar1 + 0x2c) + 0xf8) + iVar1,param_2);
  }
  return iVar1;
}


/* ---- disassembly ----
ram:0004df10  add -0xc,sp
ram:0004df12  st.w lp,0x8[sp]
ram:0004df16  st.w r28,0x4[sp]
ram:0004df1a  st.w r29,0x0[sp]
ram:0004df1e  mov r7,r28
ram:0004df20  movhi 0x1,r6,r6
ram:0004df24  movea -0x3a58,r6,r6
ram:0004df28  jarl 0x0004d5e8,lp
ram:0004df2c  mov r10,r29
ram:0004df2e  cmp r0,r29
ram:0004df30  be 0x0004df50
ram:0004df32  ld.w 0x2c[r29],r10
ram:0004df36  st.w r28,0x78[r29]
ram:0004df3a  ld.h 0xf8[r10],r16
ram:0004df3e  ld.w 0xfc[r10],r15
ram:0004df42  mov r28,r7
ram:0004df44  mov 0x4df50,lp
ram:0004df4a  mov r16,r6
ram:0004df4c  add r29,r6
ram:0004df4e  jmp [r15]
ram:0004df50  LAB_ram_0004df50: mov r29,r10
ram:0004df52  ld.w 0x4[sp],r28
ram:0004df56  ld.w 0x0[sp],r29
ram:0004df5a  ld.w 0x8[sp],lp
ram:0004df5e  add 0xc,sp
ram:0004df60  jmp [lp]
*/

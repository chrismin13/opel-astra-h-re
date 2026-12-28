// FUN_ram_0004df40 @ ram:0004df40  (78 bytes)

int FUN_ram_0004df40(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_ram_0004d672(param_1 + 0x57a8);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x78) = param_2;
    (**(code **)(*(int *)(iVar1 + 0x2c) + 0xfc))
              (*(short *)(*(int *)(iVar1 + 0x2c) + 0xf8) + iVar1,param_2);
  }
  return iVar1;
}


/* ---- disassembly ----
ram:0004df40  add -0xc,sp
ram:0004df42  st.w lp,0x8[sp]
ram:0004df46  st.w r28,0x4[sp]
ram:0004df4a  st.w r29,0x0[sp]
ram:0004df4e  mov r7,r28
ram:0004df50  movea 0x57a8,r6,r6
ram:0004df54  jarl 0x0004d672,lp
ram:0004df58  mov r10,r29
ram:0004df5a  cmp r0,r29
ram:0004df5c  be 0x0004df7c
ram:0004df5e  ld.w 0x2c[r29],r10
ram:0004df62  st.w r28,0x78[r29]
ram:0004df66  ld.h 0xf8[r10],r16
ram:0004df6a  ld.w 0xfc[r10],r15
ram:0004df6e  mov r28,r7
ram:0004df70  mov 0x4df7c,lp
ram:0004df76  mov r16,r6
ram:0004df78  add r29,r6
ram:0004df7a  jmp [r15]
ram:0004df7c  LAB_ram_0004df7c: mov r29,r10
ram:0004df7e  ld.w 0x4[sp],r28
ram:0004df82  ld.w 0x0[sp],r29
ram:0004df86  ld.w 0x8[sp],lp
ram:0004df8a  add 0xc,sp
ram:0004df8c  jmp [lp]
*/

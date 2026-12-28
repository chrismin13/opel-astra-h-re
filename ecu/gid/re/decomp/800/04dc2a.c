// FUN_ram_0004dc2a @ ram:0004dc2a  (82 bytes)

int FUN_ram_0004dc2a(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_ram_0004d380(param_1 + 0x15814);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x78) = param_2;
    (**(code **)(*(int *)(iVar1 + 0x2c) + 0xfc))
              (*(short *)(*(int *)(iVar1 + 0x2c) + 0xf8) + iVar1,param_2);
  }
  return iVar1;
}


/* ---- disassembly ----
ram:0004dc2a  add -0xc,sp
ram:0004dc2c  st.w lp,0x8[sp]
ram:0004dc30  st.w r28,0x4[sp]
ram:0004dc34  st.w r29,0x0[sp]
ram:0004dc38  mov r7,r28
ram:0004dc3a  movhi 0x1,r6,r6
ram:0004dc3e  movea 0x5814,r6,r6
ram:0004dc42  jarl 0x0004d380,lp
ram:0004dc46  mov r10,r29
ram:0004dc48  cmp r0,r29
ram:0004dc4a  be 0x0004dc6a
ram:0004dc4c  ld.w 0x2c[r29],r10
ram:0004dc50  st.w r28,0x78[r29]
ram:0004dc54  ld.h 0xf8[r10],r16
ram:0004dc58  ld.w 0xfc[r10],r15
ram:0004dc5c  mov r28,r7
ram:0004dc5e  mov 0x4dc6a,lp
ram:0004dc64  mov r16,r6
ram:0004dc66  add r29,r6
ram:0004dc68  jmp [r15]
ram:0004dc6a  LAB_ram_0004dc6a: mov r29,r10
ram:0004dc6c  ld.w 0x4[sp],r28
ram:0004dc70  ld.w 0x0[sp],r29
ram:0004dc74  ld.w 0x8[sp],lp
ram:0004dc78  add 0xc,sp
ram:0004dc7a  jmp [lp]
*/

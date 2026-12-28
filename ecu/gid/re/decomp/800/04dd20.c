// FUN_ram_0004dd20 @ ram:0004dd20  (82 bytes)

int FUN_ram_0004dd20(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_ram_0004d47c(param_1 + 0x13854);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x78) = param_2;
    (**(code **)(*(int *)(iVar1 + 0x2c) + 0xfc))
              (*(short *)(*(int *)(iVar1 + 0x2c) + 0xf8) + iVar1,param_2);
  }
  return iVar1;
}


/* ---- disassembly ----
ram:0004dd20  add -0xc,sp
ram:0004dd22  st.w lp,0x8[sp]
ram:0004dd26  st.w r28,0x4[sp]
ram:0004dd2a  st.w r29,0x0[sp]
ram:0004dd2e  mov r7,r28
ram:0004dd30  movhi 0x1,r6,r6
ram:0004dd34  movea 0x3854,r6,r6
ram:0004dd38  jarl 0x0004d47c,lp
ram:0004dd3c  mov r10,r29
ram:0004dd3e  cmp r0,r29
ram:0004dd40  be 0x0004dd60
ram:0004dd42  ld.w 0x2c[r29],r10
ram:0004dd46  st.w r28,0x78[r29]
ram:0004dd4a  ld.h 0xf8[r10],r16
ram:0004dd4e  ld.w 0xfc[r10],r15
ram:0004dd52  mov r28,r7
ram:0004dd54  mov 0x4dd60,lp
ram:0004dd5a  mov r16,r6
ram:0004dd5c  add r29,r6
ram:0004dd5e  jmp [r15]
ram:0004dd60  LAB_ram_0004dd60: mov r29,r10
ram:0004dd62  ld.w 0x4[sp],r28
ram:0004dd66  ld.w 0x0[sp],r29
ram:0004dd6a  ld.w 0x8[sp],lp
ram:0004dd6e  add 0xc,sp
ram:0004dd70  jmp [lp]
*/

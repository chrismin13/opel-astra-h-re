// FUN_ram_0004dd42 @ ram:0004dd42  (82 bytes)

int FUN_ram_0004dd42(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_ram_0004d49e(param_1 + 0x13854);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x78) = param_2;
    (**(code **)(*(int *)(iVar1 + 0x2c) + 0xfc))
              (*(short *)(*(int *)(iVar1 + 0x2c) + 0xf8) + iVar1,param_2);
  }
  return iVar1;
}


/* ---- disassembly ----
ram:0004dd42  add -0xc,sp
ram:0004dd44  st.w lp,0x8[sp]
ram:0004dd48  st.w r28,0x4[sp]
ram:0004dd4c  st.w r29,0x0[sp]
ram:0004dd50  mov r7,r28
ram:0004dd52  movhi 0x1,r6,r6
ram:0004dd56  movea 0x3854,r6,r6
ram:0004dd5a  jarl 0x0004d49e,lp
ram:0004dd5e  mov r10,r29
ram:0004dd60  cmp r0,r29
ram:0004dd62  be 0x0004dd82
ram:0004dd64  ld.w 0x2c[r29],r10
ram:0004dd68  st.w r28,0x78[r29]
ram:0004dd6c  ld.h 0xf8[r10],r16
ram:0004dd70  ld.w 0xfc[r10],r15
ram:0004dd74  mov r28,r7
ram:0004dd76  mov 0x4dd82,lp
ram:0004dd7c  mov r16,r6
ram:0004dd7e  add r29,r6
ram:0004dd80  jmp [r15]
ram:0004dd82  LAB_ram_0004dd82: mov r29,r10
ram:0004dd84  ld.w 0x4[sp],r28
ram:0004dd88  ld.w 0x0[sp],r29
ram:0004dd8c  ld.w 0x8[sp],lp
ram:0004dd90  add 0xc,sp
ram:0004dd92  jmp [lp]
*/

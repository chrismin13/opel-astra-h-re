// FUN_ram_0004dd94 @ ram:0004dd94  (82 bytes)

int FUN_ram_0004dd94(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_ram_0004d4f2(param_1 + 0x1215c);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x78) = param_2;
    (**(code **)(*(int *)(iVar1 + 0x2c) + 0xfc))
              (*(short *)(*(int *)(iVar1 + 0x2c) + 0xf8) + iVar1,param_2);
  }
  return iVar1;
}


/* ---- disassembly ----
ram:0004dd94  add -0xc,sp
ram:0004dd96  st.w lp,0x8[sp]
ram:0004dd9a  st.w r28,0x4[sp]
ram:0004dd9e  st.w r29,0x0[sp]
ram:0004dda2  mov r7,r28
ram:0004dda4  movhi 0x1,r6,r6
ram:0004dda8  movea 0x215c,r6,r6
ram:0004ddac  jarl 0x0004d4f2,lp
ram:0004ddb0  mov r10,r29
ram:0004ddb2  cmp r0,r29
ram:0004ddb4  be 0x0004ddd4
ram:0004ddb6  ld.w 0x2c[r29],r10
ram:0004ddba  st.w r28,0x78[r29]
ram:0004ddbe  ld.h 0xf8[r10],r16
ram:0004ddc2  ld.w 0xfc[r10],r15
ram:0004ddc6  mov r28,r7
ram:0004ddc8  mov 0x4ddd4,lp
ram:0004ddce  mov r16,r6
ram:0004ddd0  add r29,r6
ram:0004ddd2  jmp [r15]
ram:0004ddd4  LAB_ram_0004ddd4: mov r29,r10
ram:0004ddd6  ld.w 0x4[sp],r28
ram:0004ddda  ld.w 0x0[sp],r29
ram:0004ddde  ld.w 0x8[sp],lp
ram:0004dde2  add 0xc,sp
ram:0004dde4  jmp [lp]
*/

// FUN_ram_0004debe @ ram:0004debe  (82 bytes)

int FUN_ram_0004debe(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_ram_0004d63e(param_1 + 0x9c68);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x78) = param_2;
    (**(code **)(*(int *)(iVar1 + 0x2c) + 0xfc))
              (*(short *)(*(int *)(iVar1 + 0x2c) + 0xf8) + iVar1,param_2);
  }
  return iVar1;
}


/* ---- disassembly ----
ram:0004debe  add -0xc,sp
ram:0004dec0  st.w lp,0x8[sp]
ram:0004dec4  st.w r28,0x4[sp]
ram:0004dec8  st.w r29,0x0[sp]
ram:0004decc  mov r7,r28
ram:0004dece  movhi 0x1,r6,r6
ram:0004ded2  movea -0x6398,r6,r6
ram:0004ded6  jarl 0x0004d63e,lp
ram:0004deda  mov r10,r29
ram:0004dedc  cmp r0,r29
ram:0004dede  be 0x0004defe
ram:0004dee0  ld.w 0x2c[r29],r10
ram:0004dee4  st.w r28,0x78[r29]
ram:0004dee8  ld.h 0xf8[r10],r16
ram:0004deec  ld.w 0xfc[r10],r15
ram:0004def0  mov r28,r7
ram:0004def2  mov 0x4defe,lp
ram:0004def8  mov r16,r6
ram:0004defa  add r29,r6
ram:0004defc  jmp [r15]
ram:0004defe  LAB_ram_0004defe: mov r29,r10
ram:0004df00  ld.w 0x4[sp],r28
ram:0004df04  ld.w 0x0[sp],r29
ram:0004df08  ld.w 0x8[sp],lp
ram:0004df0c  add 0xc,sp
ram:0004df0e  jmp [lp]
*/

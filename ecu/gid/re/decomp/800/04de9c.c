// FUN_ram_0004de9c @ ram:0004de9c  (82 bytes)

int FUN_ram_0004de9c(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_ram_0004d61c(param_1 + 0x9c68);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x78) = param_2;
    (**(code **)(*(int *)(iVar1 + 0x2c) + 0xfc))
              (*(short *)(*(int *)(iVar1 + 0x2c) + 0xf8) + iVar1,param_2);
  }
  return iVar1;
}


/* ---- disassembly ----
ram:0004de9c  add -0xc,sp
ram:0004de9e  st.w lp,0x8[sp]
ram:0004dea2  st.w r28,0x4[sp]
ram:0004dea6  st.w r29,0x0[sp]
ram:0004deaa  mov r7,r28
ram:0004deac  movhi 0x1,r6,r6
ram:0004deb0  movea -0x6398,r6,r6
ram:0004deb4  jarl 0x0004d61c,lp
ram:0004deb8  mov r10,r29
ram:0004deba  cmp r0,r29
ram:0004debc  be 0x0004dedc
ram:0004debe  ld.w 0x2c[r29],r10
ram:0004dec2  st.w r28,0x78[r29]
ram:0004dec6  ld.h 0xf8[r10],r16
ram:0004deca  ld.w 0xfc[r10],r15
ram:0004dece  mov r28,r7
ram:0004ded0  mov 0x4dedc,lp
ram:0004ded6  mov r16,r6
ram:0004ded8  add r29,r6
ram:0004deda  jmp [r15]
ram:0004dedc  LAB_ram_0004dedc: mov r29,r10
ram:0004dede  ld.w 0x4[sp],r28
ram:0004dee2  ld.w 0x0[sp],r29
ram:0004dee6  ld.w 0x8[sp],lp
ram:0004deea  add 0xc,sp
ram:0004deec  jmp [lp]
*/

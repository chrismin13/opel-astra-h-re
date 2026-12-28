// FUN_ram_0004de6c @ ram:0004de6c  (82 bytes)

int FUN_ram_0004de6c(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_ram_0004d596(param_1 + 0x10428);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x78) = param_2;
    (**(code **)(*(int *)(iVar1 + 0x2c) + 0xfc))
              (*(short *)(*(int *)(iVar1 + 0x2c) + 0xf8) + iVar1,param_2);
  }
  return iVar1;
}


/* ---- disassembly ----
ram:0004de6c  add -0xc,sp
ram:0004de6e  st.w lp,0x8[sp]
ram:0004de72  st.w r28,0x4[sp]
ram:0004de76  st.w r29,0x0[sp]
ram:0004de7a  mov r7,r28
ram:0004de7c  movhi 0x1,r6,r6
ram:0004de80  movea 0x428,r6,r6
ram:0004de84  jarl 0x0004d596,lp
ram:0004de88  mov r10,r29
ram:0004de8a  cmp r0,r29
ram:0004de8c  be 0x0004deac
ram:0004de8e  ld.w 0x2c[r29],r10
ram:0004de92  st.w r28,0x78[r29]
ram:0004de96  ld.h 0xf8[r10],r16
ram:0004de9a  ld.w 0xfc[r10],r15
ram:0004de9e  mov r28,r7
ram:0004dea0  mov 0x4deac,lp
ram:0004dea6  mov r16,r6
ram:0004dea8  add r29,r6
ram:0004deaa  jmp [r15]
ram:0004deac  LAB_ram_0004deac: mov r29,r10
ram:0004deae  ld.w 0x4[sp],r28
ram:0004deb2  ld.w 0x0[sp],r29
ram:0004deb6  ld.w 0x8[sp],lp
ram:0004deba  add 0xc,sp
ram:0004debc  jmp [lp]
*/

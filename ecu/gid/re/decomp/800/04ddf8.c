// FUN_ram_0004ddf8 @ ram:0004ddf8  (82 bytes)

int FUN_ram_0004ddf8(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_ram_0004d524(param_1 + 0x105a8);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x78) = param_2;
    (**(code **)(*(int *)(iVar1 + 0x2c) + 0xfc))
              (*(short *)(*(int *)(iVar1 + 0x2c) + 0xf8) + iVar1,param_2);
  }
  return iVar1;
}


/* ---- disassembly ----
ram:0004ddf8  add -0xc,sp
ram:0004ddfa  st.w lp,0x8[sp]
ram:0004ddfe  st.w r28,0x4[sp]
ram:0004de02  st.w r29,0x0[sp]
ram:0004de06  mov r7,r28
ram:0004de08  movhi 0x1,r6,r6
ram:0004de0c  movea 0x5a8,r6,r6
ram:0004de10  jarl 0x0004d524,lp
ram:0004de14  mov r10,r29
ram:0004de16  cmp r0,r29
ram:0004de18  be 0x0004de38
ram:0004de1a  ld.w 0x2c[r29],r10
ram:0004de1e  st.w r28,0x78[r29]
ram:0004de22  ld.h 0xf8[r10],r16
ram:0004de26  ld.w 0xfc[r10],r15
ram:0004de2a  mov r28,r7
ram:0004de2c  mov 0x4de38,lp
ram:0004de32  mov r16,r6
ram:0004de34  add r29,r6
ram:0004de36  jmp [r15]
ram:0004de38  LAB_ram_0004de38: mov r29,r10
ram:0004de3a  ld.w 0x4[sp],r28
ram:0004de3e  ld.w 0x0[sp],r29
ram:0004de42  ld.w 0x8[sp],lp
ram:0004de46  add 0xc,sp
ram:0004de48  jmp [lp]
*/

// FUN_ram_0004de1a @ ram:0004de1a  (82 bytes)

int FUN_ram_0004de1a(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_ram_0004d546(param_1 + 0x105a8);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x78) = param_2;
    (**(code **)(*(int *)(iVar1 + 0x2c) + 0xfc))
              (*(short *)(*(int *)(iVar1 + 0x2c) + 0xf8) + iVar1,param_2);
  }
  return iVar1;
}


/* ---- disassembly ----
ram:0004de1a  add -0xc,sp
ram:0004de1c  st.w lp,0x8[sp]
ram:0004de20  st.w r28,0x4[sp]
ram:0004de24  st.w r29,0x0[sp]
ram:0004de28  mov r7,r28
ram:0004de2a  movhi 0x1,r6,r6
ram:0004de2e  movea 0x5a8,r6,r6
ram:0004de32  jarl 0x0004d546,lp
ram:0004de36  mov r10,r29
ram:0004de38  cmp r0,r29
ram:0004de3a  be 0x0004de5a
ram:0004de3c  ld.w 0x2c[r29],r10
ram:0004de40  st.w r28,0x78[r29]
ram:0004de44  ld.h 0xf8[r10],r16
ram:0004de48  ld.w 0xfc[r10],r15
ram:0004de4c  mov r28,r7
ram:0004de4e  mov 0x4de5a,lp
ram:0004de54  mov r16,r6
ram:0004de56  add r29,r6
ram:0004de58  jmp [r15]
ram:0004de5a  LAB_ram_0004de5a: mov r29,r10
ram:0004de5c  ld.w 0x4[sp],r28
ram:0004de60  ld.w 0x0[sp],r29
ram:0004de64  ld.w 0x8[sp],lp
ram:0004de68  add 0xc,sp
ram:0004de6a  jmp [lp]
*/

// FUN_ram_0004de4a @ ram:0004de4a  (82 bytes)

int FUN_ram_0004de4a(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_ram_0004d574(param_1 + 0x10428);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x78) = param_2;
    (**(code **)(*(int *)(iVar1 + 0x2c) + 0xfc))
              (*(short *)(*(int *)(iVar1 + 0x2c) + 0xf8) + iVar1,param_2);
  }
  return iVar1;
}


/* ---- disassembly ----
ram:0004de4a  add -0xc,sp
ram:0004de4c  st.w lp,0x8[sp]
ram:0004de50  st.w r28,0x4[sp]
ram:0004de54  st.w r29,0x0[sp]
ram:0004de58  mov r7,r28
ram:0004de5a  movhi 0x1,r6,r6
ram:0004de5e  movea 0x428,r6,r6
ram:0004de62  jarl 0x0004d574,lp
ram:0004de66  mov r10,r29
ram:0004de68  cmp r0,r29
ram:0004de6a  be 0x0004de8a
ram:0004de6c  ld.w 0x2c[r29],r10
ram:0004de70  st.w r28,0x78[r29]
ram:0004de74  ld.h 0xf8[r10],r16
ram:0004de78  ld.w 0xfc[r10],r15
ram:0004de7c  mov r28,r7
ram:0004de7e  mov 0x4de8a,lp
ram:0004de84  mov r16,r6
ram:0004de86  add r29,r6
ram:0004de88  jmp [r15]
ram:0004de8a  LAB_ram_0004de8a: mov r29,r10
ram:0004de8c  ld.w 0x4[sp],r28
ram:0004de90  ld.w 0x0[sp],r29
ram:0004de94  ld.w 0x8[sp],lp
ram:0004de98  add 0xc,sp
ram:0004de9a  jmp [lp]
*/

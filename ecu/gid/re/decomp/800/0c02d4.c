// FUN_ram_000c02d4 @ ram:000c02d4  (66 bytes)

int FUN_ram_000c02d4(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_ram_000c0372(param_2,param_1);
  iVar2 = FUN_ram_000c0296(param_1,uVar1);
  return param_2 - iVar2;
}


/* ---- disassembly ----
ram:000c02d4  add -0x10,sp
ram:000c02d6  st.w lp,0xc[sp]
ram:000c02da  st.w r28,0x8[sp]
ram:000c02de  addi 0x8,sp,r28
ram:000c02e2  st.w r29,0x0[sp]
ram:000c02e6  mov r6,r29
ram:000c02e8  st.w r27,0x4[sp]
ram:000c02ec  mov r7,r27
ram:000c02ee  mov r27,r6
ram:000c02f0  mov r29,r7
ram:000c02f2  jarl 0x000c0372,lp
ram:000c02f6  mov r29,r6
ram:000c02f8  mov r10,r7
ram:000c02fa  jarl 0x000c0296,lp
ram:000c02fe  subr r27,r10
ram:000c0300  ld.w 0x4[sp],r27
ram:000c0304  ld.w 0x0[sp],r29
ram:000c0308  ld.w 0x8[sp],r28
ram:000c030c  ld.w 0xc[sp],lp
ram:000c0310  addi 0x10,sp,sp
ram:000c0314  jmp [lp]
*/

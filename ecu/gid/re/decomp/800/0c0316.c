// FUN_ram_000c0316 @ ram:000c0316  (66 bytes)

int FUN_ram_000c0316(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_ram_000c04a4(param_2,param_1);
  iVar2 = FUN_ram_000c0296(param_1,uVar1);
  return param_2 - iVar2;
}


/* ---- disassembly ----
ram:000c0316  add -0x10,sp
ram:000c0318  st.w lp,0xc[sp]
ram:000c031c  st.w r28,0x8[sp]
ram:000c0320  addi 0x8,sp,r28
ram:000c0324  st.w r29,0x0[sp]
ram:000c0328  mov r6,r29
ram:000c032a  st.w r27,0x4[sp]
ram:000c032e  mov r7,r27
ram:000c0330  mov r27,r6
ram:000c0332  mov r29,r7
ram:000c0334  jarl 0x000c04a4,lp
ram:000c0338  mov r29,r6
ram:000c033a  mov r10,r7
ram:000c033c  jarl 0x000c0296,lp
ram:000c0340  subr r27,r10
ram:000c0342  ld.w 0x4[sp],r27
ram:000c0346  ld.w 0x0[sp],r29
ram:000c034a  ld.w 0x8[sp],r28
ram:000c034e  ld.w 0xc[sp],lp
ram:000c0352  addi 0x10,sp,sp
ram:000c0356  jmp [lp]
*/

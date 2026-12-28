// FUN_ram_0003da84 @ ram:0003da84  (134 bytes)

void FUN_ram_0003da84(int param_1,char param_2)

{
  undefined4 uVar1;
  
  if (param_2 == 'F') {
    uVar1 = FUN_ram_0003c7e0();
    FUN_ram_0002ed06(uVar1,8);
    log_printf("CPriorityHandling::RemoveEcu: 0x%x!!!\n",0x46);
  }
  else {
    uVar1 = FUN_ram_0003c7e0();
    FUN_ram_0002ed06(uVar1,8);
    log_printf("CPriorityHandling::RemoveEcu: 0x%x\n",param_2);
    FUN_ram_0003e9c0(param_1,0,param_2);
    FUN_ram_0003e9c0(param_1 + 0x198,0,param_2);
    FUN_ram_0003d814(&DAT_ram_010084f0);
  }
  return;
}


/* ---- disassembly ----
ram:0003da84  add -0xc,sp
ram:0003da86  st.w lp,0x8[sp]
ram:0003da8a  st.w r28,0x4[sp]
ram:0003da8e  st.w r29,0x0[sp]
ram:0003da92  mov r6,r28
ram:0003da94  mov r7,r29
ram:0003da96  zxb r29
ram:0003da98  mov r29,r17
ram:0003da9a  addi -0x46,r17,r0
ram:0003da9e  bne 0x0003dabc
ram:0003daa0  jarl 0x0003c7e0,lp
ram:0003daa4  mov r10,r6
ram:0003daa6  mov 0x8,r7
ram:0003daa8  jarl 0x0002ed06,lp
ram:0003daac  mov r29,r16
ram:0003daae  mov r16,r7
ram:0003dab0  mov 0xca494,r6
ram:0003dab6  jarl 0x0002ed62,lp
ram:0003daba  br 0x0003dafa
ram:0003dabc  LAB_ram_0003dabc: jarl 0x0003c7e0,lp
ram:0003dac0  mov r10,r6
ram:0003dac2  mov 0x8,r7
ram:0003dac4  jarl 0x0002ed06,lp
ram:0003dac8  mov r29,r15
ram:0003daca  mov r15,r7
ram:0003dacc  mov 0xca470,r6
ram:0003dad2  jarl 0x0002ed62,lp
ram:0003dad6  mov r28,r6
ram:0003dad8  mov r29,r14
ram:0003dada  mov r14,r8
ram:0003dadc  mov 0x0,r7
ram:0003dade  jarl 0x0003e9c0,lp
ram:0003dae2  movea 0x198,r28,r6
ram:0003dae6  mov r29,r13
ram:0003dae8  mov r13,r8
ram:0003daea  mov 0x0,r7
ram:0003daec  jarl 0x0003e9c0,lp
ram:0003daf0  mov 0x10084f0,r6
ram:0003daf6  jarl 0x0003d814,lp
ram:0003dafa  LAB_ram_0003dafa: ld.w 0x8[sp],lp
ram:0003dafe  ld.w 0x0[sp],r29
ram:0003db02  ld.w 0x4[sp],r28
ram:0003db06  add 0xc,sp
ram:0003db08  jmp [lp]
*/

// FUN_ram_000b9608 @ ram:000b9608  (102 bytes)

void FUN_ram_000b9608(int param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5)

{
  bool bVar1;
  
  do {
    (**(code **)(*(int *)(param_1 + 8) + 4))(param_1,param_2,param_3,param_4);
    bVar1 = param_5 != 1;
    param_5 = param_5 + -1;
    param_3 = param_3 + 1;
  } while (bVar1);
  return;
}


/* ---- disassembly ----
ram:000b9608  addi -0x18,sp,sp
ram:000b960c  st.w lp,0x14[sp]
ram:000b9610  st.w r27,0x8[sp]
ram:000b9614  mov r6,r27
ram:000b9616  st.w r26,0xc[sp]
ram:000b961a  mov r7,r26
ram:000b961c  st.w r29,0x0[sp]
ram:000b9620  mov r8,r29
ram:000b9622  st.w r25,0x10[sp]
ram:000b9626  mov r9,r25
ram:000b9628  st.w r28,0x4[sp]
ram:000b962c  ld.w 0x18[sp],r28
ram:000b9630  LAB_ram_000b9630: mov r27,r6
ram:000b9632  ld.w 0x8[r27],r17
ram:000b9636  mov r26,r7
ram:000b9638  mov r29,r8
ram:000b963a  add 0x1,r29
ram:000b963c  ld.w 0x4[r17],r17
ram:000b9640  mov r25,r9
ram:000b9642  movhi 0xc,r0,lp
ram:000b9646  movea -0x69b4,lp,lp
ram:000b964a  jmp [r17]
ram:000b964c  add -0x1,r28
ram:000b964e  bne 0x000b9630
ram:000b9650  ld.w 0x10[sp],r25
ram:000b9654  ld.w 0xc[sp],r26
ram:000b9658  ld.w 0x8[sp],r27
ram:000b965c  ld.w 0x4[sp],r28
ram:000b9660  ld.w 0x0[sp],r29
ram:000b9664  ld.w 0x14[sp],lp
ram:000b9668  addi 0x18,sp,sp
ram:000b966c  jmp [lp]
*/

// FUN_ram_000b5d66 @ ram:000b5d66  (148 bytes)

void FUN_ram_000b5d66(short *param_1,int param_2,int param_3,int param_4)

{
  short *psVar1;
  short *psVar2;
  short *psVar3;
  
  FUN_ram_000b5898(*param_1 + param_3,param_1[1] + param_4);
  psVar3 = param_1;
  while (param_2 = param_2 + -1, 0 < param_2) {
    psVar1 = psVar3 + 2;
    psVar2 = psVar3 + 3;
    psVar3 = psVar3 + 2;
    FUN_ram_000b5cba(*psVar1 + param_3,*psVar2 + param_4);
  }
  if (((int)*psVar3 != (int)*param_1) || (psVar3[1] != param_1[1])) {
    FUN_ram_000b5cba(param_3 + *param_1,param_1[1] + param_4);
  }
  return;
}


/* ---- disassembly ----
ram:000b5d66  addi -0x18,sp,sp
ram:000b5d6a  st.w lp,0x14[sp]
ram:000b5d6e  st.w r25,0x10[sp]
ram:000b5d72  st.w r26,0xc[sp]
ram:000b5d76  st.w r27,0x8[sp]
ram:000b5d7a  st.w r29,0x0[sp]
ram:000b5d7e  st.w r28,0x4[sp]
ram:000b5d82  mov r6,r28
ram:000b5d84  mov r28,r29
ram:000b5d86  ld.h 0x0[r29],r6
ram:000b5d8a  mov r8,r26
ram:000b5d8c  mov r7,r27
ram:000b5d8e  ld.h 0x2[r29],r7
ram:000b5d92  mov r9,r25
ram:000b5d94  add r26,r6
ram:000b5d96  add r25,r7
ram:000b5d98  jarl 0x000b5898,lp
ram:000b5d9c  br 0x000b5db0
ram:000b5d9e  LAB_ram_000b5d9e: ld.h 0x4[r29],r6
ram:000b5da2  ld.h 0x6[r29],r7
ram:000b5da6  add 0x4,r29
ram:000b5da8  add r26,r6
ram:000b5daa  add r25,r7
ram:000b5dac  jarl 0x000b5cba,lp
ram:000b5db0  LAB_ram_000b5db0: add -0x1,r27
ram:000b5db2  cmp r0,r27
ram:000b5db4  bgt 0x000b5d9e
ram:000b5db6  ld.h 0x0[r29],r17
ram:000b5dba  ld.h 0x0[r28],r10
ram:000b5dbe  cmp r10,r17
ram:000b5dc0  bne 0x000b5dce
ram:000b5dc2  ld.h 0x2[r28],r15
ram:000b5dc6  ld.h 0x2[r29],r16
ram:000b5dca  cmp r15,r16
ram:000b5dcc  be 0x000b5ddc
ram:000b5dce  LAB_ram_000b5dce: ld.h 0x2[r28],r7
ram:000b5dd2  mov r26,r6
ram:000b5dd4  add r10,r6
ram:000b5dd6  add r25,r7
ram:000b5dd8  jarl 0x000b5cba,lp
ram:000b5ddc  LAB_ram_000b5ddc: ld.w 0x10[sp],r25
ram:000b5de0  ld.w 0xc[sp],r26
ram:000b5de4  ld.w 0x8[sp],r27
ram:000b5de8  ld.w 0x4[sp],r28
ram:000b5dec  ld.w 0x0[sp],r29
ram:000b5df0  ld.w 0x14[sp],lp
ram:000b5df4  addi 0x18,sp,sp
ram:000b5df8  jmp [lp]
*/

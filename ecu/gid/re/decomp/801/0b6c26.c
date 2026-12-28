// FUN_ram_000b6c26 @ ram:000b6c26  (148 bytes)

void FUN_ram_000b6c26(short *param_1,int param_2,int param_3,int param_4)

{
  short *psVar1;
  short *psVar2;
  short *psVar3;
  
  FUN_ram_000b6758(*param_1 + param_3,param_1[1] + param_4);
  psVar3 = param_1;
  while (param_2 = param_2 + -1, 0 < param_2) {
    psVar1 = psVar3 + 2;
    psVar2 = psVar3 + 3;
    psVar3 = psVar3 + 2;
    FUN_ram_000b6b7a(*psVar1 + param_3,*psVar2 + param_4);
  }
  if (((int)*psVar3 != (int)*param_1) || (psVar3[1] != param_1[1])) {
    FUN_ram_000b6b7a(param_3 + *param_1,param_1[1] + param_4);
  }
  return;
}


/* ---- disassembly ----
ram:000b6c26  addi -0x18,sp,sp
ram:000b6c2a  st.w lp,0x14[sp]
ram:000b6c2e  st.w r25,0x10[sp]
ram:000b6c32  st.w r26,0xc[sp]
ram:000b6c36  st.w r27,0x8[sp]
ram:000b6c3a  st.w r29,0x0[sp]
ram:000b6c3e  st.w r28,0x4[sp]
ram:000b6c42  mov r6,r28
ram:000b6c44  mov r28,r29
ram:000b6c46  ld.h 0x0[r29],r6
ram:000b6c4a  mov r8,r26
ram:000b6c4c  mov r7,r27
ram:000b6c4e  ld.h 0x2[r29],r7
ram:000b6c52  mov r9,r25
ram:000b6c54  add r26,r6
ram:000b6c56  add r25,r7
ram:000b6c58  jarl 0x000b6758,lp
ram:000b6c5c  br 0x000b6c70
ram:000b6c5e  LAB_ram_000b6c5e: ld.h 0x4[r29],r6
ram:000b6c62  ld.h 0x6[r29],r7
ram:000b6c66  add 0x4,r29
ram:000b6c68  add r26,r6
ram:000b6c6a  add r25,r7
ram:000b6c6c  jarl 0x000b6b7a,lp
ram:000b6c70  LAB_ram_000b6c70: add -0x1,r27
ram:000b6c72  cmp r0,r27
ram:000b6c74  bgt 0x000b6c5e
ram:000b6c76  ld.h 0x0[r29],r17
ram:000b6c7a  ld.h 0x0[r28],r10
ram:000b6c7e  cmp r10,r17
ram:000b6c80  bne 0x000b6c8e
ram:000b6c82  ld.h 0x2[r28],r15
ram:000b6c86  ld.h 0x2[r29],r16
ram:000b6c8a  cmp r15,r16
ram:000b6c8c  be 0x000b6c9c
ram:000b6c8e  LAB_ram_000b6c8e: ld.h 0x2[r28],r7
ram:000b6c92  mov r26,r6
ram:000b6c94  add r10,r6
ram:000b6c96  add r25,r7
ram:000b6c98  jarl 0x000b6b7a,lp
ram:000b6c9c  LAB_ram_000b6c9c: ld.w 0x10[sp],r25
ram:000b6ca0  ld.w 0xc[sp],r26
ram:000b6ca4  ld.w 0x8[sp],r27
ram:000b6ca8  ld.w 0x4[sp],r28
ram:000b6cac  ld.w 0x0[sp],r29
ram:000b6cb0  ld.w 0x14[sp],lp
ram:000b6cb4  addi 0x18,sp,sp
ram:000b6cb8  jmp [lp]
*/

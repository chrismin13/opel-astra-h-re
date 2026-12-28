// CBcFunction_UpdateErrorDisplayable @ ram:0006f2f8  (182 bytes)

/* Error text (F) is only shown 7.5 s after ignition on: 0 hidden, 1 waiting, 2 allowed; back to 0
   at ignition on if the function is no longer in error */

void CBcFunction_UpdateErrorDisplayable(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = CBcFunction_GetIgnition(param_1);
  iVar2 = (**(code **)(*(int *)(param_1 + 100) + 0x9c))
                    (*(short *)(*(int *)(param_1 + 100) + 0x98) + param_1);
  iVar3 = *(int *)(param_1 + 0x5c);
  if (iVar3 == 0) {
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0x5c) = 1;
      *(int *)(param_1 + 0x60) = DAT_ram_010d48d4;
    }
  }
  else if (iVar3 == 1) {
    if ((uint)(DAT_ram_010d48d4 - *(int *)(param_1 + 0x60)) < 0x1d4c) {
      if (iVar1 == 1) {
        *(undefined4 *)(param_1 + 0x5c) = 0;
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x5c) = 2;
    }
  }
  else if (iVar3 == 2) {
    if ((iVar2 == 0) && (iVar1 == 1)) {
      *(undefined4 *)(param_1 + 0x5c) = 0;
    }
  }
  else {
    CBcFunction_Log(param_1,0,"Unknown \'ErrorDisplayable\' state");
  }
  return;
}


/* ---- disassembly ----
ram:0006f2f8  add -0xc,sp
ram:0006f2fa  st.w lp,0x8[sp]
ram:0006f2fe  st.w r28,0x4[sp]
ram:0006f302  st.w r29,0x0[sp]
ram:0006f306  mov r6,r29
ram:0006f308  mov r29,r6
ram:0006f30a  jarl 0x0006f716,lp
ram:0006f30e  mov r10,r28
ram:0006f310  ld.w 0x64[r29],r10
ram:0006f314  addi 0x98,r10,r10
ram:0006f318  ld.h 0x0[r10],r16
ram:0006f31c  mov r16,r17
ram:0006f31e  add r29,r17
ram:0006f320  mov r17,r6
ram:0006f322  ld.w 0x4[r10],r15
ram:0006f326  mov 0x6f32e,lp
ram:0006f32c  jmp [r15]
ram:0006f32e  mov r10,r11
ram:0006f330  ld.w 0x5c[r29],r10
ram:0006f334  cmp 0x1,r10
ram:0006f336  bc 0x0006f340
ram:0006f338  be 0x0006f358
ram:0006f33a  cmp 0x2,r10
ram:0006f33c  be 0x0006f380
ram:0006f33e  br 0x0006f390
ram:0006f340  LAB_ram_0006f340: cmp r0,r28
ram:0006f342  bne 0x0006f39e
ram:0006f344  mov 0x1,r14
ram:0006f346  st.w r14,0x5c[r29]
ram:0006f34a  movhi 0x10d,r0,r13
ram:0006f34e  ld.w 0x48d4[r13],r13
ram:0006f352  st.w r13,0x60[r29]
ram:0006f356  br 0x0006f39e
ram:0006f358  LAB_ram_0006f358: movhi 0x10d,r0,r11
ram:0006f35c  ld.w 0x48d4[r11],r11
ram:0006f360  ld.w 0x60[r29],r10
ram:0006f364  mov r11,r12
ram:0006f366  sub r10,r12
ram:0006f368  addi -0x1d4c,r12,r0
ram:0006f36c  bnc 0x0006f376
ram:0006f36e  mov 0x2,r17
ram:0006f370  st.w r17,0x5c[r29]
ram:0006f374  br 0x0006f39e
ram:0006f376  LAB_ram_0006f376: cmp 0x1,r28
ram:0006f378  bne 0x0006f39e
ram:0006f37a  st.w r0,0x5c[r29]
ram:0006f37e  br 0x0006f39e
ram:0006f380  LAB_ram_0006f380: mov r11,r16
ram:0006f382  cmp r0,r16
ram:0006f384  bne 0x0006f39e
ram:0006f386  cmp 0x1,r28
ram:0006f388  bne 0x0006f39e
ram:0006f38a  st.w r0,0x5c[r29]
ram:0006f38e  br 0x0006f39e
ram:0006f390  LAB_ram_0006f390: mov r29,r6
ram:0006f392  mov 0x0,r7
ram:0006f394  mov 0xcfb80,r8
ram:0006f39a  jarl 0x0006fa14,lp
ram:0006f39e  LAB_ram_0006f39e: ld.w 0x8[sp],lp
ram:0006f3a2  ld.w 0x0[sp],r29
ram:0006f3a6  ld.w 0x4[sp],r28
ram:0006f3aa  add 0xc,sp
ram:0006f3ac  jmp [lp]
*/

// CBcFunction_UpdateErrorDisplayable @ ram:0006f154  (182 bytes)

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
      *(int *)(param_1 + 0x60) = DAT_ram_010d3fac;
    }
  }
  else if (iVar3 == 1) {
    if ((uint)(DAT_ram_010d3fac - *(int *)(param_1 + 0x60)) < 0x1d4c) {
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
ram:0006f154  add -0xc,sp
ram:0006f156  st.w lp,0x8[sp]
ram:0006f15a  st.w r28,0x4[sp]
ram:0006f15e  st.w r29,0x0[sp]
ram:0006f162  mov r6,r29
ram:0006f164  mov r29,r6
ram:0006f166  jarl 0x0006f572,lp
ram:0006f16a  mov r10,r28
ram:0006f16c  ld.w 0x64[r29],r10
ram:0006f170  addi 0x98,r10,r10
ram:0006f174  ld.h 0x0[r10],r16
ram:0006f178  mov r16,r17
ram:0006f17a  add r29,r17
ram:0006f17c  mov r17,r6
ram:0006f17e  ld.w 0x4[r10],r15
ram:0006f182  mov 0x6f18a,lp
ram:0006f188  jmp [r15]
ram:0006f18a  mov r10,r11
ram:0006f18c  ld.w 0x5c[r29],r10
ram:0006f190  cmp 0x1,r10
ram:0006f192  bc 0x0006f19c
ram:0006f194  be 0x0006f1b4
ram:0006f196  cmp 0x2,r10
ram:0006f198  be 0x0006f1dc
ram:0006f19a  br 0x0006f1ec
ram:0006f19c  LAB_ram_0006f19c: cmp r0,r28
ram:0006f19e  bne 0x0006f1fa
ram:0006f1a0  mov 0x1,r14
ram:0006f1a2  st.w r14,0x5c[r29]
ram:0006f1a6  movhi 0x10d,r0,r13
ram:0006f1aa  ld.w 0x3fac[r13],r13
ram:0006f1ae  st.w r13,0x60[r29]
ram:0006f1b2  br 0x0006f1fa
ram:0006f1b4  LAB_ram_0006f1b4: movhi 0x10d,r0,r11
ram:0006f1b8  ld.w 0x3fac[r11],r11
ram:0006f1bc  ld.w 0x60[r29],r10
ram:0006f1c0  mov r11,r12
ram:0006f1c2  sub r10,r12
ram:0006f1c4  addi -0x1d4c,r12,r0
ram:0006f1c8  bnc 0x0006f1d2
ram:0006f1ca  mov 0x2,r17
ram:0006f1cc  st.w r17,0x5c[r29]
ram:0006f1d0  br 0x0006f1fa
ram:0006f1d2  LAB_ram_0006f1d2: cmp 0x1,r28
ram:0006f1d4  bne 0x0006f1fa
ram:0006f1d6  st.w r0,0x5c[r29]
ram:0006f1da  br 0x0006f1fa
ram:0006f1dc  LAB_ram_0006f1dc: mov r11,r16
ram:0006f1de  cmp r0,r16
ram:0006f1e0  bne 0x0006f1fa
ram:0006f1e2  cmp 0x1,r28
ram:0006f1e4  bne 0x0006f1fa
ram:0006f1e6  st.w r0,0x5c[r29]
ram:0006f1ea  br 0x0006f1fa
ram:0006f1ec  LAB_ram_0006f1ec: mov r29,r6
ram:0006f1ee  mov 0x0,r7
ram:0006f1f0  mov 0xceb60,r8
ram:0006f1f6  jarl 0x0006f870,lp
ram:0006f1fa  LAB_ram_0006f1fa: ld.w 0x8[sp],lp
ram:0006f1fe  ld.w 0x0[sp],r29
ram:0006f202  ld.w 0x4[sp],r28
ram:0006f206  add 0xc,sp
ram:0006f208  jmp [lp]
*/

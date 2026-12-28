// CRange_SetRangeCriticalWarningState @ ram:000812ba  (216 bytes)

/* On at EEPROM 0xD3 km or less, off at ignition off or refill */

void CRange_SetRangeCriticalWarningState(int param_1)

{
  int iVar1;
  undefined1 uStack_9;
  
  uStack_9 = 1;
  iVar1 = *(int *)(param_1 + 0x54c);
  if (iVar1 == 0) {
    if ((*(uint *)(param_1 + 0x70) <= (uint)*(byte *)(param_1 + 0x550)) &&
       (iVar1 = CBcFunction_GetIgnition(param_1), iVar1 == 0)) {
      *(undefined4 *)(param_1 + 0x54c) = 1;
      iVar1 = cs_post_message(0x106,&uStack_9,1);
      if (iVar1 == 0) {
        log_begin(0xf,1);
        log_printf("CRange::SetRangeCriticalWarningState CS_PostMessage failed");
      }
    }
  }
  else if (iVar1 == 1) {
    iVar1 = CBcFunction_GetIgnition(param_1);
    if (iVar1 == 1) {
      *(undefined4 *)(param_1 + 0x54c) = 0;
      iVar1 = cs_post_message(0x107,0,0);
      if (iVar1 == 0) {
        log_begin(0xf,1);
        log_printf("CRange::SetRangeCriticalWarningState CS_PostMessage failed");
      }
    }
  }
  else if ((iVar1 == 2) && (iVar1 = CBcFunction_GetIgnition(param_1), iVar1 == 1)) {
    *(undefined4 *)(param_1 + 0x54c) = 0;
  }
  return;
}


/* ---- disassembly ----
ram:000812ba  add -0xc,sp
ram:000812bc  st.w lp,0x8[sp]
ram:000812c0  st.w r29,0x4[sp]
ram:000812c4  mov r6,r29
ram:000812c6  mov 0x1,r17
ram:000812c8  st.b r17,0x3[sp]
ram:000812cc  movea 0x544,r29,r15
ram:000812d0  addi 0x8,r15,r16
ram:000812d4  ld.w 0x0[r16],r10
ram:000812d8  cmp 0x1,r10
ram:000812da  bc 0x000812e4
ram:000812dc  be 0x00081336
ram:000812de  cmp 0x2,r10
ram:000812e0  be 0x00081370
ram:000812e2  br 0x00081386
ram:000812e4  LAB_ram_000812e4: movea 0x544,r29,r13
ram:000812e8  addi 0x8,r13,r14
ram:000812ec  ld.bu 0x4[r14],r12
ram:000812f0  ld.w 0x70[r29],r11
ram:000812f4  cmp r12,r11
ram:000812f6  bh 0x00081386
ram:000812f8  mov r29,r6
ram:000812fa  jarl 0x0006f572,lp
ram:000812fe  cmp r0,r10
ram:00081300  bne 0x00081386
ram:00081302  movea 0x544,r29,r17
ram:00081306  addi 0x8,r17,r10
ram:0008130a  mov 0x1,r16
ram:0008130c  st.w r16,0x0[r10]
ram:00081310  movea 0x106,r0,r6
ram:00081314  movea 0x3,sp,r7
ram:00081318  mov 0x1,r8
ram:0008131a  jarl 0x00039be2,lp
ram:0008131e  cmp r0,r10
ram:00081320  bne 0x00081386
ram:00081322  mov 0xf,r6
ram:00081324  mov 0x1,r7
ram:00081326  jarl 0x0002e1d6,lp
ram:0008132a  mov 0xd23e8,r6
ram:00081330  jarl 0x0002e21e,lp
ram:00081334  br 0x00081386
ram:00081336  LAB_ram_00081336: mov r29,r6
ram:00081338  jarl 0x0006f572,lp
ram:0008133c  cmp 0x1,r10
ram:0008133e  bne 0x00081386
ram:00081340  movea 0x544,r29,r14
ram:00081344  addi 0x8,r14,r15
ram:00081348  st.w r0,0x0[r15]
ram:0008134c  movea 0x107,r0,r6
ram:00081350  mov 0x0,r7
ram:00081352  mov 0x0,r8
ram:00081354  jarl 0x00039be2,lp
ram:00081358  cmp r0,r10
ram:0008135a  bne 0x00081386
ram:0008135c  mov 0xf,r6
ram:0008135e  mov 0x1,r7
ram:00081360  jarl 0x0002e1d6,lp
ram:00081364  mov 0xd23e8,r6
ram:0008136a  jarl 0x0002e21e,lp
ram:0008136e  br 0x00081386
ram:00081370  LAB_ram_00081370: mov r29,r6
ram:00081372  jarl 0x0006f572,lp
ram:00081376  cmp 0x1,r10
ram:00081378  bne 0x00081386
ram:0008137a  movea 0x544,r29,r12
ram:0008137e  addi 0x8,r12,r13
ram:00081382  st.w r0,0x0[r13]
ram:00081386  LAB_ram_00081386: ld.w 0x8[sp],lp
ram:0008138a  ld.w 0x4[sp],r29
ram:0008138e  add 0xc,sp
ram:00081390  jmp [lp]
*/

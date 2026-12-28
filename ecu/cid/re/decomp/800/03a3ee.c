// alarm_running @ ram:0003a3ee  (148 bytes)

/* (alarm, task, ms left) */

bool alarm_running(int param_1,short param_2,undefined4 param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  bool bVar4;
  
  uVar2 = 0;
  do {
    uVar1 = uVar2;
    if (*(int *)(&DAT_ram_01087480 + uVar1 * 4 + param_2 * 0x144) == param_1) break;
    uVar2 = uVar1 + 1 & 0xffff;
    uVar1 = 10;
  } while (uVar2 < 10);
  if (uVar1 == 10) {
    bVar4 = false;
  }
  else {
    iVar3 = alarm_left(*(undefined4 *)(&DAT_ram_01087458 + uVar1 * 4 + param_2 * 0x144),param_3);
    bVar4 = iVar3 == 0;
  }
  return bVar4;
}


/* ---- disassembly ----
ram:0003a3ee  add -0x8,sp
ram:0003a3f0  st.w lp,0x4[sp]
ram:0003a3f4  st.w r29,0x0[sp]
ram:0003a3f8  mov r7,lp
ram:0003a3fa  mov r8,r29
ram:0003a3fc  mov 0xa,r8
ram:0003a3fe  mov 0x0,r9
ram:0003a400  LAB_ram_0003a400: mov lp,r17
ram:0003a402  sxh r17
ram:0003a404  mulhi 0x144,r17,r16
ram:0003a408  mov 0x1087364,r14
ram:0003a40e  mov r16,r15
ram:0003a410  add r14,r15
ram:0003a412  mov r9,r12
ram:0003a414  shl 0x2,r12
ram:0003a416  mov r12,r13
ram:0003a418  movea 0x11c,r15,r10
ram:0003a41c  mov r13,r11
ram:0003a41e  add r10,r11
ram:0003a420  ld.w 0x0[r11],r17
ram:0003a424  cmp r6,r17
ram:0003a426  bne 0x0003a42c
ram:0003a428  mov r9,r8
ram:0003a42a  br 0x0003a436
ram:0003a42c  LAB_ram_0003a42c: add 0x1,r9
ram:0003a42e  zxh r9
ram:0003a430  mov r9,r16
ram:0003a432  cmp 0xa,r16
ram:0003a434  bc 0x0003a400
ram:0003a436  LAB_ram_0003a436: mov r8,r15
ram:0003a438  cmp 0xa,r15
ram:0003a43a  be 0x0003a472
ram:0003a43c  mov lp,r14
ram:0003a43e  sxh r14
ram:0003a440  mulhi 0x144,r14,r13
ram:0003a444  mov 0x1087364,r11
ram:0003a44a  mov r13,r12
ram:0003a44c  add r11,r12
ram:0003a44e  mov r8,r17
ram:0003a450  shl 0x2,r17
ram:0003a452  mov r17,r10
ram:0003a454  movea 0xf4,r12,r15
ram:0003a458  mov r10,r16
ram:0003a45a  add r15,r16
ram:0003a45c  ld.w 0x0[r16],r6
ram:0003a460  mov r29,r7
ram:0003a462  jarl 0x00037dd6,lp
ram:0003a466  mov r10,r11
ram:0003a468  cmp r0,r11
ram:0003a46a  setfe r11
ram:0003a46e  zxb r11
ram:0003a470  br 0x0003a474
ram:0003a472  LAB_ram_0003a472: mov 0x0,r11
ram:0003a474  LAB_ram_0003a474: mov r11,r10
ram:0003a476  ld.w 0x4[sp],lp
ram:0003a47a  ld.w 0x0[sp],r29
ram:0003a47e  add 0x8,sp
ram:0003a480  jmp [lp]
*/

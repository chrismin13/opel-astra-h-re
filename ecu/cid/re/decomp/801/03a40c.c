// alarm_running @ ram:0003a40c  (148 bytes)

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
ram:0003a40c  add -0x8,sp
ram:0003a40e  st.w lp,0x4[sp]
ram:0003a412  st.w r29,0x0[sp]
ram:0003a416  mov r7,lp
ram:0003a418  mov r8,r29
ram:0003a41a  mov 0xa,r8
ram:0003a41c  mov 0x0,r9
ram:0003a41e  LAB_ram_0003a41e: mov lp,r17
ram:0003a420  sxh r17
ram:0003a422  mulhi 0x144,r17,r16
ram:0003a426  mov 0x1087364,r14
ram:0003a42c  mov r16,r15
ram:0003a42e  add r14,r15
ram:0003a430  mov r9,r12
ram:0003a432  shl 0x2,r12
ram:0003a434  mov r12,r13
ram:0003a436  movea 0x11c,r15,r10
ram:0003a43a  mov r13,r11
ram:0003a43c  add r10,r11
ram:0003a43e  ld.w 0x0[r11],r17
ram:0003a442  cmp r6,r17
ram:0003a444  bne 0x0003a44a
ram:0003a446  mov r9,r8
ram:0003a448  br 0x0003a454
ram:0003a44a  LAB_ram_0003a44a: add 0x1,r9
ram:0003a44c  zxh r9
ram:0003a44e  mov r9,r16
ram:0003a450  cmp 0xa,r16
ram:0003a452  bc 0x0003a41e
ram:0003a454  LAB_ram_0003a454: mov r8,r15
ram:0003a456  cmp 0xa,r15
ram:0003a458  be 0x0003a490
ram:0003a45a  mov lp,r14
ram:0003a45c  sxh r14
ram:0003a45e  mulhi 0x144,r14,r13
ram:0003a462  mov 0x1087364,r11
ram:0003a468  mov r13,r12
ram:0003a46a  add r11,r12
ram:0003a46c  mov r8,r17
ram:0003a46e  shl 0x2,r17
ram:0003a470  mov r17,r10
ram:0003a472  movea 0xf4,r12,r15
ram:0003a476  mov r10,r16
ram:0003a478  add r15,r16
ram:0003a47a  ld.w 0x0[r16],r6
ram:0003a47e  mov r29,r7
ram:0003a480  jarl 0x00037de8,lp
ram:0003a484  mov r10,r11
ram:0003a486  cmp r0,r11
ram:0003a488  setfe r11
ram:0003a48c  zxb r11
ram:0003a48e  br 0x0003a492
ram:0003a490  LAB_ram_0003a490: mov 0x0,r11
ram:0003a492  LAB_ram_0003a492: mov r11,r10
ram:0003a494  ld.w 0x4[sp],lp
ram:0003a498  ld.w 0x0[sp],r29
ram:0003a49c  add 0x8,sp
ram:0003a49e  jmp [lp]
*/

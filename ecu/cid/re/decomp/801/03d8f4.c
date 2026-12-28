// CPriorityStandby_NextLevel @ ram:0003d8f4  (140 bytes)

/* As 03E296; in addition 100 goes to 25 when the last key is 10 s or more ago, and 25 back to 100
   when a key came within 10 s */

uint CPriorityStandby_NextLevel(int param_1,undefined1 param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  
  uVar1 = CPriorityTimed_NextLevel(param_1,param_2,param_3,param_4);
  if ((uVar1 == *(byte *)(param_1 + 0x10)) && (*(ushort *)(param_1 + 0x18) <= param_4)) {
    uVar1 = (uint)*(byte *)(param_1 + 0x14);
  }
  if ((uVar1 == *(byte *)(param_1 + 0x14)) && (param_4 < *(ushort *)(param_1 + 0x18))) {
    uVar1 = (uint)*(byte *)(param_1 + 0x10);
  }
  return uVar1 & 0xff;
}


/* ---- disassembly ----
ram:0003d8f4  add -0xc,sp
ram:0003d8f6  st.w lp,0x8[sp]
ram:0003d8fa  st.w r28,0x4[sp]
ram:0003d8fe  st.w r29,0x0[sp]
ram:0003d902  mov r6,r29
ram:0003d904  mov r7,r10
ram:0003d906  zxb r10
ram:0003d908  mov r8,r11
ram:0003d90a  mov r9,r28
ram:0003d90c  mov r29,r6
ram:0003d90e  mov r10,r17
ram:0003d910  mov r17,r7
ram:0003d912  mov r11,r8
ram:0003d914  mov r28,r9
ram:0003d916  jarl 0x0003d85e,lp
ram:0003d91a  mov r10,r11
ram:0003d91c  mov r11,r16
ram:0003d91e  movea 0x8,r29,r14
ram:0003d922  addi 0x8,r14,r15
ram:0003d926  ld.bu 0x0[r15],r13
ram:0003d92a  cmp r13,r16
ram:0003d92c  bne 0x0003d942
ram:0003d92e  ld.hu 0x18[r29],r12
ram:0003d932  cmp r12,r28
ram:0003d934  bc 0x0003d942
ram:0003d936  movea 0x8,r29,r10
ram:0003d93a  addi 0xc,r10,r11
ram:0003d93e  ld.bu 0x0[r11],r11
ram:0003d942  LAB_ram_0003d942: mov r11,r17
ram:0003d944  movea 0x8,r29,r15
ram:0003d948  addi 0xc,r15,r16
ram:0003d94c  ld.bu 0x0[r16],r14
ram:0003d950  cmp r14,r17
ram:0003d952  bne 0x0003d968
ram:0003d954  ld.hu 0x18[r29],r13
ram:0003d958  cmp r13,r28
ram:0003d95a  bnc 0x0003d968
ram:0003d95c  movea 0x8,r29,r11
ram:0003d960  addi 0x8,r11,r12
ram:0003d964  ld.bu 0x0[r12],r11
ram:0003d968  LAB_ram_0003d968: mov r11,r10
ram:0003d96a  mov r10,r11
ram:0003d96c  zxb r11
ram:0003d96e  mov r11,r10
ram:0003d970  ld.w 0x8[sp],lp
ram:0003d974  ld.w 0x0[sp],r29
ram:0003d978  ld.w 0x4[sp],r28
ram:0003d97c  add 0xc,sp
ram:0003d97e  jmp [lp]
*/

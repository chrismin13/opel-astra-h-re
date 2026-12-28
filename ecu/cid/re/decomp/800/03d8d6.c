// CPriorityStandby_NextLevel @ ram:0003d8d6  (140 bytes)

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
ram:0003d8d6  add -0xc,sp
ram:0003d8d8  st.w lp,0x8[sp]
ram:0003d8dc  st.w r28,0x4[sp]
ram:0003d8e0  st.w r29,0x0[sp]
ram:0003d8e4  mov r6,r29
ram:0003d8e6  mov r7,r10
ram:0003d8e8  zxb r10
ram:0003d8ea  mov r8,r11
ram:0003d8ec  mov r9,r28
ram:0003d8ee  mov r29,r6
ram:0003d8f0  mov r10,r17
ram:0003d8f2  mov r17,r7
ram:0003d8f4  mov r11,r8
ram:0003d8f6  mov r28,r9
ram:0003d8f8  jarl 0x0003d840,lp
ram:0003d8fc  mov r10,r11
ram:0003d8fe  mov r11,r16
ram:0003d900  movea 0x8,r29,r14
ram:0003d904  addi 0x8,r14,r15
ram:0003d908  ld.bu 0x0[r15],r13
ram:0003d90c  cmp r13,r16
ram:0003d90e  bne 0x0003d924
ram:0003d910  ld.hu 0x18[r29],r12
ram:0003d914  cmp r12,r28
ram:0003d916  bc 0x0003d924
ram:0003d918  movea 0x8,r29,r10
ram:0003d91c  addi 0xc,r10,r11
ram:0003d920  ld.bu 0x0[r11],r11
ram:0003d924  LAB_ram_0003d924: mov r11,r17
ram:0003d926  movea 0x8,r29,r15
ram:0003d92a  addi 0xc,r15,r16
ram:0003d92e  ld.bu 0x0[r16],r14
ram:0003d932  cmp r14,r17
ram:0003d934  bne 0x0003d94a
ram:0003d936  ld.hu 0x18[r29],r13
ram:0003d93a  cmp r13,r28
ram:0003d93c  bnc 0x0003d94a
ram:0003d93e  movea 0x8,r29,r11
ram:0003d942  addi 0x8,r11,r12
ram:0003d946  ld.bu 0x0[r12],r11
ram:0003d94a  LAB_ram_0003d94a: mov r11,r10
ram:0003d94c  mov r10,r11
ram:0003d94e  zxb r11
ram:0003d950  mov r11,r10
ram:0003d952  ld.w 0x8[sp],lp
ram:0003d956  ld.w 0x0[sp],r29
ram:0003d95a  ld.w 0x4[sp],r28
ram:0003d95e  add 0xc,sp
ram:0003d960  jmp [lp]
*/

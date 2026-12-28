// FUN_ram_0008c3e4 @ ram:0008c3e4  (130 bytes)

void FUN_ram_0008c3e4(int param_1,undefined4 param_2,byte param_3)

{
  if ((uint)param_3 + (uint)*(byte *)(param_1 + 5) < 0x80) {
    FUN_ram_000acbce((uint)*(byte *)(param_1 + 5) * 2 + param_1 + 0xc,param_2,(uint)param_3 << 1);
    *(byte *)(param_1 + 5) = *(char *)(param_1 + 5) + param_3;
    *(undefined2 *)((uint)*(byte *)(param_1 + 5) * 2 + param_1 + 0xc) = 0;
    *(undefined1 *)(param_1 + 8) = 1;
  }
  return;
}


/* ---- disassembly ----
ram:0008c3e4  add -0xc,sp
ram:0008c3e6  st.w lp,0x8[sp]
ram:0008c3ea  st.w r28,0x4[sp]
ram:0008c3ee  st.w r29,0x0[sp]
ram:0008c3f2  mov r6,r29
ram:0008c3f4  mov r7,r9
ram:0008c3f6  mov r8,r28
ram:0008c3f8  zxb r28
ram:0008c3fa  ld.bu 0x5[r29],r17
ram:0008c3fe  mov r28,r16
ram:0008c400  mov r16,r15
ram:0008c402  add r17,r15
ram:0008c404  addi -0x80,r15,r0
ram:0008c408  bge 0x0008c456
ram:0008c40a  ld.bu 0x5[r29],r12
ram:0008c40e  mov r12,r13
ram:0008c410  shl 0x1,r13
ram:0008c412  mov r13,r14
ram:0008c414  movea 0xc,r29,r10
ram:0008c418  mov r14,r11
ram:0008c41a  add r10,r11
ram:0008c41c  mov r11,r6
ram:0008c41e  mov r9,r7
ram:0008c420  mov r28,r16
ram:0008c422  shl 0x1,r16
ram:0008c424  mov r16,r17
ram:0008c426  mov r17,r8
ram:0008c428  jarl 0x000acbce,lp
ram:0008c42c  mov r28,r15
ram:0008c42e  mov r15,r14
ram:0008c430  ld.bu 0x5[r29],r13
ram:0008c434  add r14,r13
ram:0008c436  st.b r13,0x5[r29]
ram:0008c43a  ld.bu 0x5[r29],r10
ram:0008c43e  mov r10,r11
ram:0008c440  shl 0x1,r11
ram:0008c442  mov r11,r12
ram:0008c444  movea 0xc,r29,r16
ram:0008c448  mov r12,r17
ram:0008c44a  add r16,r17
ram:0008c44c  st.h r0,0x0[r17]
ram:0008c450  mov 0x1,r15
ram:0008c452  st.b r15,0x8[r29]
ram:0008c456  LAB_ram_0008c456: ld.w 0x8[sp],lp
ram:0008c45a  ld.w 0x0[sp],r29
ram:0008c45e  ld.w 0x4[sp],r28
ram:0008c462  add 0xc,sp
ram:0008c464  jmp [lp]
*/

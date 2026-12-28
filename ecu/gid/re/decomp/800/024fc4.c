// FUN_ram_00024fc4 @ ram:00024fc4  (206 bytes)

undefined4 FUN_ram_00024fc4(uint param_1)

{
  uint uVar1;
  byte local_c;
  byte local_b;
  byte local_a;
  byte local_9;
  
  uVar1 = param_1 & 0xff;
  eeprom_read(0x8e,&local_c,4);
  if (uVar1 < 8) {
    if ((1 << (param_1 & 0x1f) & (uint)local_c) != 0) {
      return 1;
    }
  }
  else if (uVar1 < 0x10) {
    if ((1 << (uVar1 - 8 & 0x1f) & (uint)local_b) != 0) {
      return 1;
    }
  }
  else if (uVar1 < 0x18) {
    if ((1 << (uVar1 - 0x10 & 0x1f) & (uint)local_a) != 0) {
      return 1;
    }
  }
  else if ((1 << (uVar1 - 0x18 & 0x1f) & (uint)local_9) != 0) {
    return 1;
  }
  return 0;
}


/* ---- disassembly ----
ram:00024fc4  add -0xc,sp
ram:00024fc6  st.w lp,0x8[sp]
ram:00024fca  st.w r29,0x4[sp]
ram:00024fce  mov r6,r29
ram:00024fd0  zxb r29
ram:00024fd2  movea 0x8e,r0,r6
ram:00024fd6  movea 0x0,sp,r7
ram:00024fda  mov 0x4,r8
ram:00024fdc  jarl 0x0006aa30,lp
ram:00024fe0  mov r29,r17
ram:00024fe2  cmp 0x8,r17
ram:00024fe4  bnc 0x00025000
ram:00024fe6  ld.bu 0x0[sp],r16
ram:00024fea  mov r29,r15
ram:00024fec  mov 0x1,r13
ram:00024fee  mov r13,r14
ram:00024ff0  shl r15,r14
ram:00024ff4  mov r14,r12
ram:00024ff6  and r16,r12
ram:00024ff8  cmp r0,r12
ram:00024ffa  be 0x00025082
ram:00024ffc  mov 0x1,r11
ram:00024ffe  br 0x00025084
ram:00025000  LAB_ram_00025000: mov r29,r11
ram:00025002  addi -0x10,r11,r0
ram:00025006  bc 0x0002502e
ram:00025008  movea 0x0,sp,r17
ram:0002500c  addi 0x1,r17,r10
ram:00025010  ld.bu 0x0[r10],r16
ram:00025014  mov r29,r15
ram:00025016  addi -0x8,r15,r14
ram:0002501a  mov 0x1,r12
ram:0002501c  mov r12,r13
ram:0002501e  shl r14,r13
ram:00025022  mov r13,r11
ram:00025024  and r16,r11
ram:00025026  cmp r0,r11
ram:00025028  be 0x00025082
ram:0002502a  mov 0x1,r11
ram:0002502c  br 0x00025084
ram:0002502e  LAB_ram_0002502e: mov r29,r10
ram:00025030  addi -0x18,r10,r0
ram:00025034  bc 0x0002505c
ram:00025036  movea 0x0,sp,r16
ram:0002503a  addi 0x2,r16,r17
ram:0002503e  ld.bu 0x0[r17],r15
ram:00025042  mov r29,r14
ram:00025044  addi -0x10,r14,r13
ram:00025048  mov 0x1,r11
ram:0002504a  mov r11,r12
ram:0002504c  shl r13,r12
ram:00025050  mov r12,r10
ram:00025052  and r15,r10
ram:00025054  cmp r0,r10
ram:00025056  be 0x00025082
ram:00025058  mov 0x1,r11
ram:0002505a  br 0x00025084
ram:0002505c  LAB_ram_0002505c: movea 0x0,sp,r16
ram:00025060  addi 0x3,r16,r17
ram:00025064  ld.bu 0x0[r17],r15
ram:00025068  mov r29,r14
ram:0002506a  addi -0x18,r14,r13
ram:0002506e  mov 0x1,r11
ram:00025070  mov r11,r12
ram:00025072  shl r13,r12
ram:00025076  mov r12,r10
ram:00025078  and r15,r10
ram:0002507a  cmp r0,r10
ram:0002507c  be 0x00025082
ram:0002507e  mov 0x1,r11
ram:00025080  br 0x00025084
ram:00025082  LAB_ram_00025082: mov 0x0,r11
ram:00025084  LAB_ram_00025084: mov r11,r10
ram:00025086  ld.w 0x8[sp],lp
ram:0002508a  ld.w 0x4[sp],r29
ram:0002508e  add 0xc,sp
ram:00025090  jmp [lp]
*/

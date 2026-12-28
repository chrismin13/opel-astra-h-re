// FUN_ram_00024ffc @ ram:00024ffc  (206 bytes)

undefined4 FUN_ram_00024ffc(uint param_1)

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
ram:00024ffc  add -0xc,sp
ram:00024ffe  st.w lp,0x8[sp]
ram:00025002  st.w r29,0x4[sp]
ram:00025006  mov r6,r29
ram:00025008  zxb r29
ram:0002500a  movea 0x8e,r0,r6
ram:0002500e  movea 0x0,sp,r7
ram:00025012  mov 0x4,r8
ram:00025014  jarl 0x0006aab0,lp
ram:00025018  mov r29,r17
ram:0002501a  cmp 0x8,r17
ram:0002501c  bnc 0x00025038
ram:0002501e  ld.bu 0x0[sp],r16
ram:00025022  mov r29,r15
ram:00025024  mov 0x1,r13
ram:00025026  mov r13,r14
ram:00025028  shl r15,r14
ram:0002502c  mov r14,r12
ram:0002502e  and r16,r12
ram:00025030  cmp r0,r12
ram:00025032  be 0x000250ba
ram:00025034  mov 0x1,r11
ram:00025036  br 0x000250bc
ram:00025038  LAB_ram_00025038: mov r29,r11
ram:0002503a  addi -0x10,r11,r0
ram:0002503e  bc 0x00025066
ram:00025040  movea 0x0,sp,r17
ram:00025044  addi 0x1,r17,r10
ram:00025048  ld.bu 0x0[r10],r16
ram:0002504c  mov r29,r15
ram:0002504e  addi -0x8,r15,r14
ram:00025052  mov 0x1,r12
ram:00025054  mov r12,r13
ram:00025056  shl r14,r13
ram:0002505a  mov r13,r11
ram:0002505c  and r16,r11
ram:0002505e  cmp r0,r11
ram:00025060  be 0x000250ba
ram:00025062  mov 0x1,r11
ram:00025064  br 0x000250bc
ram:00025066  LAB_ram_00025066: mov r29,r10
ram:00025068  addi -0x18,r10,r0
ram:0002506c  bc 0x00025094
ram:0002506e  movea 0x0,sp,r16
ram:00025072  addi 0x2,r16,r17
ram:00025076  ld.bu 0x0[r17],r15
ram:0002507a  mov r29,r14
ram:0002507c  addi -0x10,r14,r13
ram:00025080  mov 0x1,r11
ram:00025082  mov r11,r12
ram:00025084  shl r13,r12
ram:00025088  mov r12,r10
ram:0002508a  and r15,r10
ram:0002508c  cmp r0,r10
ram:0002508e  be 0x000250ba
ram:00025090  mov 0x1,r11
ram:00025092  br 0x000250bc
ram:00025094  LAB_ram_00025094: movea 0x0,sp,r16
ram:00025098  addi 0x3,r16,r17
ram:0002509c  ld.bu 0x0[r17],r15
ram:000250a0  mov r29,r14
ram:000250a2  addi -0x18,r14,r13
ram:000250a6  mov 0x1,r11
ram:000250a8  mov r11,r12
ram:000250aa  shl r13,r12
ram:000250ae  mov r12,r10
ram:000250b0  and r15,r10
ram:000250b2  cmp r0,r10
ram:000250b4  be 0x000250ba
ram:000250b6  mov 0x1,r11
ram:000250b8  br 0x000250bc
ram:000250ba  LAB_ram_000250ba: mov 0x0,r11
ram:000250bc  LAB_ram_000250bc: mov r11,r10
ram:000250be  ld.w 0x8[sp],lp
ram:000250c2  ld.w 0x4[sp],r29
ram:000250c6  add 0xc,sp
ram:000250c8  jmp [lp]
*/

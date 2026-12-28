// alarm_rearm @ ram:00038208  (148 bytes)

/* Sets the task timer again after a sleep */

void alarm_rearm(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int local_c;
  
  iVar1 = os_current_task();
  iVar2 = list_empty(&cs_alarms + iVar1 * 8);
  if ((iVar2 == 0) && (iVar2 = os_timer_left(iVar1), iVar2 == 0)) {
    uVar3 = list_first(&cs_alarms + iVar1 * 8);
    iVar1 = alarm_left(uVar3,&local_c);
    if (iVar1 == 0) {
      os_set_timer((local_c * 1000 + 999U) / 1000,0);
    }
    else {
      os_set_timer(1,0);
    }
  }
  return;
}


/* ---- disassembly ----
ram:00038208  add -0xc,sp
ram:0003820a  st.w lp,0x8[sp]
ram:0003820e  st.w r29,0x4[sp]
ram:00038212  jarl 0x00008a92,lp
ram:00038216  mov r10,r29
ram:00038218  mov r29,r16
ram:0003821a  shl 0x3,r16
ram:0003821c  mov r16,r17
ram:0003821e  mov 0x10d4300,r14
ram:00038224  mov r17,r15
ram:00038226  add r14,r15
ram:00038228  mov r15,r6
ram:0003822a  jarl 0x00037ae6,lp
ram:0003822e  cmp r0,r10
ram:00038230  bne 0x00038290
ram:00038232  mov r29,r6
ram:00038234  jarl 0x00008f12,lp
ram:00038238  cmp r0,r10
ram:0003823a  bne 0x00038290
ram:0003823c  mov r29,r12
ram:0003823e  shl 0x3,r12
ram:00038240  mov r12,r13
ram:00038242  mov 0x10d4300,r10
ram:00038248  mov r13,r11
ram:0003824a  add r10,r11
ram:0003824c  mov r11,r6
ram:0003824e  jarl 0x00037c46,lp
ram:00038252  mov r10,r6
ram:00038254  movea 0x0,sp,r7
ram:00038258  jarl 0x00037dd6,lp
ram:0003825c  cmp r0,r10
ram:0003825e  be 0x0003826a
ram:00038260  mov 0x1,r6
ram:00038262  mov 0x0,r7
ram:00038264  jarl 0x00008ee0,lp
ram:00038268  br 0x00038290
ram:0003826a  LAB_ram_0003826a: ld.w 0x0[sp],r17
ram:0003826e  movea 0x3e8,r0,r15
ram:00038272  mov r15,r16
ram:00038274  mulu r17,r16,r0
ram:00038278  mov r16,r17
ram:0003827a  addi 0x3e7,r17,r14
ram:0003827e  mov r14,r13
ram:00038280  movea 0x3e8,r0,r12
ram:00038284  divu r12,r13,r0
ram:00038288  mov r13,r6
ram:0003828a  mov 0x0,r7
ram:0003828c  jarl 0x00008ee0,lp
ram:00038290  LAB_ram_00038290: ld.w 0x8[sp],lp
ram:00038294  ld.w 0x4[sp],r29
ram:00038298  add 0xc,sp
ram:0003829a  jmp [lp]
*/

// alarm_rearm @ ram:0003821a  (148 bytes)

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
ram:0003821a  add -0xc,sp
ram:0003821c  st.w lp,0x8[sp]
ram:00038220  st.w r29,0x4[sp]
ram:00038224  jarl 0x00008a92,lp
ram:00038228  mov r10,r29
ram:0003822a  mov r29,r16
ram:0003822c  shl 0x3,r16
ram:0003822e  mov r16,r17
ram:00038230  mov 0x10d4c28,r14
ram:00038236  mov r17,r15
ram:00038238  add r14,r15
ram:0003823a  mov r15,r6
ram:0003823c  jarl 0x00037af8,lp
ram:00038240  cmp r0,r10
ram:00038242  bne 0x000382a2
ram:00038244  mov r29,r6
ram:00038246  jarl 0x00008f12,lp
ram:0003824a  cmp r0,r10
ram:0003824c  bne 0x000382a2
ram:0003824e  mov r29,r12
ram:00038250  shl 0x3,r12
ram:00038252  mov r12,r13
ram:00038254  mov 0x10d4c28,r10
ram:0003825a  mov r13,r11
ram:0003825c  add r10,r11
ram:0003825e  mov r11,r6
ram:00038260  jarl 0x00037c58,lp
ram:00038264  mov r10,r6
ram:00038266  movea 0x0,sp,r7
ram:0003826a  jarl 0x00037de8,lp
ram:0003826e  cmp r0,r10
ram:00038270  be 0x0003827c
ram:00038272  mov 0x1,r6
ram:00038274  mov 0x0,r7
ram:00038276  jarl 0x00008ee0,lp
ram:0003827a  br 0x000382a2
ram:0003827c  LAB_ram_0003827c: ld.w 0x0[sp],r17
ram:00038280  movea 0x3e8,r0,r15
ram:00038284  mov r15,r16
ram:00038286  mulu r17,r16,r0
ram:0003828a  mov r16,r17
ram:0003828c  addi 0x3e7,r17,r14
ram:00038290  mov r14,r13
ram:00038292  movea 0x3e8,r0,r12
ram:00038296  divu r12,r13,r0
ram:0003829a  mov r13,r6
ram:0003829c  mov 0x0,r7
ram:0003829e  jarl 0x00008ee0,lp
ram:000382a2  LAB_ram_000382a2: ld.w 0x8[sp],lp
ram:000382a6  ld.w 0x4[sp],r29
ram:000382aa  add 0xc,sp
ram:000382ac  jmp [lp]
*/

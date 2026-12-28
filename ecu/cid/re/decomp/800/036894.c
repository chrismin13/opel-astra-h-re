// timer_delete @ ram:00036894  (232 bytes)

/* (timer, module) Answer in message 0xDC */

void timer_delete(undefined4 param_1,int param_2)

{
  undefined1 local_14;
  undefined1 uStack_13;
  undefined1 uStack_12;
  char cStack_11;
  undefined1 uStack_10;
  
  local_14 = DAT_ram_000c03b4;
  uStack_13 = DAT_ram_000c03b5;
  uStack_12 = DAT_ram_000c03b6;
  cStack_11 = DAT_ram_000c03b7;
  uStack_10 = DAT_ram_000c03b8;
  memcpy(&local_14,param_2,5);
  cStack_11 = timers_remove(param_1,*(undefined1 *)(param_2 + 3),*(undefined1 *)(param_2 + 4));
  if (cStack_11 == '\0') {
    log_begin(0x11,8);
    log_printf("Could not delete timer [EcuId %d | TimerNr %d]",*(undefined1 *)(param_2 + 4),
               *(undefined1 *)(param_2 + 3));
  }
  else {
    log_begin(0x11,8);
    log_printf("DELETED Timer [Day %d | Hour %d | Minute %d | ecuId %d | timerNr %d ]",local_14,
               uStack_13,uStack_12,uStack_10,cStack_11);
  }
  cs_post_message(0xdc,&local_14,5);
  return;
}


/* ---- disassembly ----
ram:00036894  addi -0x1c,sp,sp
ram:00036898  st.w lp,0x18[sp]
ram:0003689c  st.w r28,0x14[sp]
ram:000368a0  st.w r29,0x10[sp]
ram:000368a4  mov r6,r28
ram:000368a6  mov r7,r29
ram:000368a8  mov 0xc03b4,r17
ram:000368ae  movea 0x8,sp,r16
ram:000368b2  ld.b 0x0[r17],r15
ram:000368b6  st.b r15,0x0[r16]
ram:000368ba  ld.b 0x1[r17],r14
ram:000368be  st.b r14,0x1[r16]
ram:000368c2  ld.b 0x2[r17],r13
ram:000368c6  st.b r13,0x2[r16]
ram:000368ca  ld.b 0x3[r17],r12
ram:000368ce  st.b r12,0x3[r16]
ram:000368d2  ld.b 0x4[r17],r11
ram:000368d6  st.b r11,0x4[r16]
ram:000368da  movea 0x8,sp,r6
ram:000368de  mov r29,r7
ram:000368e0  mov 0x5,r8
ram:000368e2  jarl 0x000a9e48,lp
ram:000368e6  mov r28,r6
ram:000368e8  ld.bu 0x3[r29],r10
ram:000368ec  mov r10,r7
ram:000368ee  ld.bu 0x4[r29],r17
ram:000368f2  mov r17,r8
ram:000368f4  jarl 0x00036e9e,lp
ram:000368f8  st.b r10,0xb[sp]
ram:000368fc  ld.bu 0xb[sp],r16
ram:00036900  cmp r0,r16
ram:00036902  bne 0x00036926
ram:00036904  movea 0x11,r0,r6
ram:00036908  mov 0x8,r7
ram:0003690a  jarl 0x0002e1d6,lp
ram:0003690e  ld.bu 0x4[r29],r15
ram:00036912  mov r15,r7
ram:00036914  ld.bu 0x3[r29],r14
ram:00036918  mov r14,r8
ram:0003691a  mov 0xc03bc,r6
ram:00036920  jarl 0x0002e21e,lp
ram:00036924  br 0x0003695c
ram:00036926  LAB_ram_00036926: movea 0x11,r0,r6
ram:0003692a  mov 0x8,r7
ram:0003692c  jarl 0x0002e1d6,lp
ram:00036930  ld.bu 0x8[sp],r13
ram:00036934  mov r13,r7
ram:00036936  ld.bu 0x9[sp],r12
ram:0003693a  mov r12,r8
ram:0003693c  ld.bu 0xa[sp],r11
ram:00036940  mov r11,r9
ram:00036942  ld.bu 0xc[sp],r10
ram:00036946  st.w r10,0x0[sp]
ram:0003694a  ld.bu 0xb[sp],r17
ram:0003694e  st.w r17,0x4[sp]
ram:00036952  mov 0xc03ec,r6
ram:00036958  jarl 0x0002e21e,lp
ram:0003695c  LAB_ram_0003695c: movea 0x8,sp,r7
ram:00036960  movea 0xdc,r0,r6
ram:00036964  mov 0x5,r8
ram:00036966  jarl 0x00039be2,lp
ram:0003696a  ld.w 0x18[sp],lp
ram:0003696e  ld.w 0x10[sp],r29
ram:00036972  ld.w 0x14[sp],r28
ram:00036976  addi 0x1c,sp,sp
ram:0003697a  jmp [lp]
*/

// timer_delete @ ram:000368a6  (232 bytes)

/* (timer, module) Answer in message 0xDC */

void timer_delete(undefined4 param_1,int param_2)

{
  undefined1 local_14;
  undefined1 uStack_13;
  undefined1 uStack_12;
  char cStack_11;
  undefined1 uStack_10;
  
  local_14 = DAT_ram_000c1280;
  uStack_13 = DAT_ram_000c1281;
  uStack_12 = DAT_ram_000c1282;
  cStack_11 = DAT_ram_000c1283;
  uStack_10 = DAT_ram_000c1284;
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
ram:000368a6  addi -0x1c,sp,sp
ram:000368aa  st.w lp,0x18[sp]
ram:000368ae  st.w r28,0x14[sp]
ram:000368b2  st.w r29,0x10[sp]
ram:000368b6  mov r6,r28
ram:000368b8  mov r7,r29
ram:000368ba  mov 0xc1280,r17
ram:000368c0  movea 0x8,sp,r16
ram:000368c4  ld.b 0x0[r17],r15
ram:000368c8  st.b r15,0x0[r16]
ram:000368cc  ld.b 0x1[r17],r14
ram:000368d0  st.b r14,0x1[r16]
ram:000368d4  ld.b 0x2[r17],r13
ram:000368d8  st.b r13,0x2[r16]
ram:000368dc  ld.b 0x3[r17],r12
ram:000368e0  st.b r12,0x3[r16]
ram:000368e4  ld.b 0x4[r17],r11
ram:000368e8  st.b r11,0x4[r16]
ram:000368ec  movea 0x8,sp,r6
ram:000368f0  mov r29,r7
ram:000368f2  mov 0x5,r8
ram:000368f4  jarl 0x000aacf8,lp
ram:000368f8  mov r28,r6
ram:000368fa  ld.bu 0x3[r29],r10
ram:000368fe  mov r10,r7
ram:00036900  ld.bu 0x4[r29],r17
ram:00036904  mov r17,r8
ram:00036906  jarl 0x00036eb0,lp
ram:0003690a  st.b r10,0xb[sp]
ram:0003690e  ld.bu 0xb[sp],r16
ram:00036912  cmp r0,r16
ram:00036914  bne 0x00036938
ram:00036916  movea 0x11,r0,r6
ram:0003691a  mov 0x8,r7
ram:0003691c  jarl 0x0002e1e8,lp
ram:00036920  ld.bu 0x4[r29],r15
ram:00036924  mov r15,r7
ram:00036926  ld.bu 0x3[r29],r14
ram:0003692a  mov r14,r8
ram:0003692c  mov 0xc1288,r6
ram:00036932  jarl 0x0002e230,lp
ram:00036936  br 0x0003696e
ram:00036938  LAB_ram_00036938: movea 0x11,r0,r6
ram:0003693c  mov 0x8,r7
ram:0003693e  jarl 0x0002e1e8,lp
ram:00036942  ld.bu 0x8[sp],r13
ram:00036946  mov r13,r7
ram:00036948  ld.bu 0x9[sp],r12
ram:0003694c  mov r12,r8
ram:0003694e  ld.bu 0xa[sp],r11
ram:00036952  mov r11,r9
ram:00036954  ld.bu 0xc[sp],r10
ram:00036958  st.w r10,0x0[sp]
ram:0003695c  ld.bu 0xb[sp],r17
ram:00036960  st.w r17,0x4[sp]
ram:00036964  mov 0xc12b8,r6
ram:0003696a  jarl 0x0002e230,lp
ram:0003696e  LAB_ram_0003696e: movea 0x8,sp,r7
ram:00036972  movea 0xdc,r0,r6
ram:00036976  mov 0x5,r8
ram:00036978  jarl 0x00039c00,lp
ram:0003697c  ld.w 0x18[sp],lp
ram:00036980  ld.w 0x10[sp],r29
ram:00036984  ld.w 0x14[sp],r28
ram:00036988  addi 0x1c,sp,sp
ram:0003698c  jmp [lp]
*/

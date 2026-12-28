// timers_load @ ram:0003719e  (582 bytes)

/* 9 timers from clock RAM 0x69 */

void timers_load(int param_1)

{
  undefined4 uVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  undefined1 local_1c;
  undefined1 uStack_1b;
  undefined1 uStack_1a;
  byte bStack_19;
  uint uStack_18;
  
  uStack_18 = 0;
  uVar3 = 0;
  bVar2 = 0;
  clock_get_date(&local_1c,&uStack_1b,&uStack_1a);
  uVar4 = 0;
  do {
    if (!(bool)(bVar2 & 1)) {
      os_schedule();
    }
    rtc_ram_read(uVar3 + 0x69,&bStack_19,1);
    uVar3 = uVar3 + 1 & 0xff;
    rtc_ram_read(uVar3 + 0x69,&uStack_18,4);
    uVar3 = uVar3 + 4 & 0xff;
    *(undefined1 *)(uVar4 * 0x10 + param_1 + 7) = 0;
    *(byte *)(uVar4 * 0x10 + param_1 + 7) = bStack_19 & 0x7f;
    *(char *)(uVar4 * 0x10 + param_1 + 8) = (char)uVar4 + '\x01';
    if ((uint)*(byte *)(uVar4 * 0x10 + param_1 + 8) != (uStack_18 >> 0x10 & 0xff)) {
      log_begin(0x11,1);
      log_printf("CD ReadTimers: Faulty timerNumber in RTC",uStack_18 >> 0x10 & 0xff);
    }
    if ((*(char *)(uVar4 * 0x10 + param_1 + 7) == '\x7f') || ((uStack_18 & 0x1f) == 0)) {
      timers_clear(param_1,uVar4);
    }
    else {
      *(bool *)(uVar4 * 0x10 + param_1 + 6) = (bStack_19 & 0x80) != 0;
      *(byte *)(uVar4 * 0x10 + param_1 + 5) = (byte)(uStack_18 >> 0x18) & 0x3f;
      *(byte *)(uVar4 * 0x10 + param_1 + 4) = (byte)(uStack_18 >> 10) & 0x3f;
      *(byte *)(uVar4 * 0x10 + param_1 + 3) = (byte)(uStack_18 >> 5) & 0x1f;
      *(byte *)(uVar4 * 0x10 + param_1 + 2) = (byte)uStack_18 & 0x1f;
      *(undefined1 *)(uVar4 * 0x10 + param_1 + 1) = uStack_1b;
      *(undefined1 *)(uVar4 * 0x10 + param_1) = local_1c;
      uVar1 = timers_seconds(param_1,uVar4 * 0x10 + param_1);
      *(undefined4 *)(uVar4 * 0x10 + param_1 + 0xc) = uVar1;
      timerlist_insert(param_1 + 0x90,uVar4 * 0x10 + param_1,uVar1);
    }
    bVar2 = bVar2 + 1;
    uVar4 = uVar4 + 1 & 0xff;
  } while (uVar4 < 9);
  return;
}


/* ---- disassembly ----
ram:0003719e  addi -0x1c,sp,sp
ram:000371a2  st.w lp,0x18[sp]
ram:000371a6  st.w r26,0x14[sp]
ram:000371aa  st.w r27,0x10[sp]
ram:000371ae  st.w r28,0xc[sp]
ram:000371b2  st.w r29,0x8[sp]
ram:000371b6  mov r6,r28
ram:000371b8  st.w r0,0x4[sp]
ram:000371bc  mov 0x0,r27
ram:000371be  mov 0x0,r26
ram:000371c0  movea 0x0,sp,r6
ram:000371c4  movea 0x1,sp,r7
ram:000371c8  movea 0x2,sp,r8
ram:000371cc  jarl 0x000a9cc6,lp
ram:000371d0  mov 0x0,r29
ram:000371d2  LAB_ram_000371d2: mov r26,r17
ram:000371d4  andi 0x1,r17,r16
ram:000371d8  cmp r0,r16
ram:000371da  bne 0x000371e0
ram:000371dc  jarl 0x00008ac0,lp
ram:000371e0  LAB_ram_000371e0: mov r27,r15
ram:000371e2  addi 0x69,r15,r14
ram:000371e6  mov r14,r13
ram:000371e8  zxh r13
ram:000371ea  mov r13,r12
ram:000371ec  mov r12,r6
ram:000371ee  movea 0x3,sp,r7
ram:000371f2  mov 0x1,r8
ram:000371f4  jarl 0x000a721c,lp
ram:000371f8  add 0x1,r27
ram:000371fa  zxb r27
ram:000371fc  mov r27,r11
ram:000371fe  addi 0x69,r11,r10
ram:00037202  mov r10,r17
ram:00037204  zxh r17
ram:00037206  mov r17,r16
ram:00037208  mov r16,r6
ram:0003720a  movea 0x4,sp,r7
ram:0003720e  mov 0x4,r8
ram:00037210  jarl 0x000a721c,lp
ram:00037214  add 0x4,r27
ram:00037216  zxb r27
ram:00037218  mov r29,r14
ram:0003721a  shl 0x4,r14
ram:0003721c  mov r14,r15
ram:0003721e  mov r15,r13
ram:00037220  add r28,r13
ram:00037222  st.b r0,0x7[r13]
ram:00037226  mov r29,r11
ram:00037228  shl 0x4,r11
ram:0003722a  mov r11,r12
ram:0003722c  mov r12,r10
ram:0003722e  add r28,r10
ram:00037230  ld.bu 0x3[sp],r17
ram:00037234  andi 0x7f,r17,r16
ram:00037238  mov r16,r15
ram:0003723a  zxb r15
ram:0003723c  st.b r15,0x7[r10]
ram:00037240  mov r29,r13
ram:00037242  shl 0x4,r13
ram:00037244  mov r13,r14
ram:00037246  mov r14,r12
ram:00037248  add r28,r12
ram:0003724a  mov r29,r11
ram:0003724c  addi 0x1,r11,r10
ram:00037250  mov r10,r17
ram:00037252  zxb r17
ram:00037254  st.b r17,0x8[r12]
ram:00037258  mov r29,r15
ram:0003725a  shl 0x4,r15
ram:0003725c  mov r15,r16
ram:0003725e  mov r16,r14
ram:00037260  add r28,r14
ram:00037262  ld.bu 0x8[r14],r13
ram:00037266  ld.w 0x4[sp],r11
ram:0003726a  mov r11,r12
ram:0003726c  shr 0x10,r12
ram:0003726e  andi 0xff,r12,r10
ram:00037272  cmp r10,r13
ram:00037274  be 0x00037298
ram:00037276  movea 0x11,r0,r6
ram:0003727a  mov 0x1,r7
ram:0003727c  jarl 0x0002e1e8,lp
ram:00037280  ld.w 0x4[sp],r16
ram:00037284  mov r16,r17
ram:00037286  shr 0x10,r17
ram:00037288  andi 0xff,r17,r15
ram:0003728c  mov r15,r7
ram:0003728e  mov 0xc1394,r6
ram:00037294  jarl 0x0002e230,lp
ram:00037298  LAB_ram_00037298: mov r29,r13
ram:0003729a  shl 0x4,r13
ram:0003729c  mov r13,r14
ram:0003729e  mov r14,r12
ram:000372a0  add r28,r12
ram:000372a2  ld.bu 0x7[r12],r11
ram:000372a6  addi -0x7f,r11,r0
ram:000372aa  bne 0x000372b0
ram:000372ac  jr 0x000373ae
ram:000372b0  LAB_ram_000372b0: ld.w 0x4[sp],r10
ram:000372b4  andi 0x1f,r10,r10
ram:000372b8  cmp r0,r10
ram:000372ba  be 0x000373ae
ram:000372bc  ld.bu 0x3[sp],r16
ram:000372c0  andi 0x80,r16,r17
ram:000372c4  cmp r0,r17
ram:000372c6  be 0x000372cc
ram:000372c8  mov 0x1,r10
ram:000372ca  br 0x000372ce
ram:000372cc  LAB_ram_000372cc: mov 0x0,r10
ram:000372ce  LAB_ram_000372ce: mov r29,r14
ram:000372d0  shl 0x4,r14
ram:000372d2  mov r14,r15
ram:000372d4  mov r15,r13
ram:000372d6  add r28,r13
ram:000372d8  st.b r10,0x6[r13]
ram:000372dc  mov r29,r11
ram:000372de  shl 0x4,r11
ram:000372e0  mov r11,r12
ram:000372e2  mov r12,r10
ram:000372e4  add r28,r10
ram:000372e6  ld.w 0x4[sp],r16
ram:000372ea  mov r16,r17
ram:000372ec  shr 0x18,r17
ram:000372ee  andi 0x3f,r17,r15
ram:000372f2  mov r15,r14
ram:000372f4  zxb r14
ram:000372f6  st.b r14,0x5[r10]
ram:000372fa  mov r29,r12
ram:000372fc  shl 0x4,r12
ram:000372fe  mov r12,r13
ram:00037300  mov r13,r11
ram:00037302  add r28,r11
ram:00037304  ld.w 0x4[sp],r17
ram:00037308  mov r17,r10
ram:0003730a  shr 0xa,r10
ram:0003730c  andi 0x3f,r10,r16
ram:00037310  mov r16,r15
ram:00037312  zxb r15
ram:00037314  st.b r15,0x4[r11]
ram:00037318  mov r29,r13
ram:0003731a  shl 0x4,r13
ram:0003731c  mov r13,r14
ram:0003731e  mov r14,r12
ram:00037320  add r28,r12
ram:00037322  ld.w 0x4[sp],r10
ram:00037326  mov r10,r11
ram:00037328  shr 0x5,r11
ram:0003732a  andi 0x1f,r11,r17
ram:0003732e  mov r17,r16
ram:00037330  zxb r16
ram:00037332  st.b r16,0x3[r12]
ram:00037336  mov r29,r14
ram:00037338  shl 0x4,r14
ram:0003733a  mov r14,r15
ram:0003733c  mov r15,r13
ram:0003733e  add r28,r13
ram:00037340  ld.w 0x4[sp],r12
ram:00037344  andi 0x1f,r12,r12
ram:00037348  mov r12,r11
ram:0003734a  zxb r11
ram:0003734c  st.b r11,0x2[r13]
ram:00037350  mov r29,r17
ram:00037352  shl 0x4,r17
ram:00037354  mov r17,r10
ram:00037356  mov r10,r16
ram:00037358  add r28,r16
ram:0003735a  ld.bu 0x1[sp],r15
ram:0003735e  st.b r15,0x1[r16]
ram:00037362  mov r29,r13
ram:00037364  shl 0x4,r13
ram:00037366  mov r13,r14
ram:00037368  mov r14,r12
ram:0003736a  add r28,r12
ram:0003736c  ld.bu 0x0[sp],r11
ram:00037370  st.b r11,0x0[r12]
ram:00037374  mov r28,r6
ram:00037376  mov r29,r17
ram:00037378  shl 0x4,r17
ram:0003737a  mov r17,r10
ram:0003737c  mov r10,r16
ram:0003737e  add r28,r16
ram:00037380  mov r16,r7
ram:00037382  jarl 0x00036c80,lp
ram:00037386  mov r10,r16
ram:00037388  mov r29,r14
ram:0003738a  shl 0x4,r14
ram:0003738c  mov r14,r15
ram:0003738e  mov r15,r13
ram:00037390  add r28,r13
ram:00037392  st.w r16,0xc[r13]
ram:00037396  movea 0x90,r28,r6
ram:0003739a  mov r29,r11
ram:0003739c  shl 0x4,r11
ram:0003739e  mov r11,r12
ram:000373a0  mov r12,r10
ram:000373a2  add r28,r10
ram:000373a4  mov r10,r7
ram:000373a6  mov r16,r8
ram:000373a8  jarl 0x00036226,lp
ram:000373ac  br 0x000373b8
ram:000373ae  LAB_ram_000373ae: mov r28,r6
ram:000373b0  mov r29,r17
ram:000373b2  mov r17,r7
ram:000373b4  jarl 0x000373e4,lp
ram:000373b8  LAB_ram_000373b8: add 0x1,r26
ram:000373ba  zxb r26
ram:000373bc  add 0x1,r29
ram:000373be  zxb r29
ram:000373c0  mov r29,r16
ram:000373c2  cmp 0x9,r16
ram:000373c4  bnc 0x000373ca
ram:000373c6  jr 0x000371d2
ram:000373ca  LAB_ram_000373ca: ld.w 0x18[sp],lp
ram:000373ce  ld.w 0x8[sp],r29
ram:000373d2  ld.w 0xc[sp],r28
ram:000373d6  ld.w 0x10[sp],r27
ram:000373da  ld.w 0x14[sp],r26
ram:000373de  addi 0x1c,sp,sp
ram:000373e2  jmp [lp]
*/

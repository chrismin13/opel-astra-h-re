// timers_load @ ram:0003718c  (582 bytes)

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
ram:0003718c  addi -0x1c,sp,sp
ram:00037190  st.w lp,0x18[sp]
ram:00037194  st.w r26,0x14[sp]
ram:00037198  st.w r27,0x10[sp]
ram:0003719c  st.w r28,0xc[sp]
ram:000371a0  st.w r29,0x8[sp]
ram:000371a4  mov r6,r28
ram:000371a6  st.w r0,0x4[sp]
ram:000371aa  mov 0x0,r27
ram:000371ac  mov 0x0,r26
ram:000371ae  movea 0x0,sp,r6
ram:000371b2  movea 0x1,sp,r7
ram:000371b6  movea 0x2,sp,r8
ram:000371ba  jarl 0x000a8e14,lp
ram:000371be  mov 0x0,r29
ram:000371c0  LAB_ram_000371c0: mov r26,r17
ram:000371c2  andi 0x1,r17,r16
ram:000371c6  cmp r0,r16
ram:000371c8  bne 0x000371ce
ram:000371ca  jarl 0x00008ac0,lp
ram:000371ce  LAB_ram_000371ce: mov r27,r15
ram:000371d0  addi 0x69,r15,r14
ram:000371d4  mov r14,r13
ram:000371d6  zxh r13
ram:000371d8  mov r13,r12
ram:000371da  mov r12,r6
ram:000371dc  movea 0x3,sp,r7
ram:000371e0  mov 0x1,r8
ram:000371e2  jarl 0x000a636a,lp
ram:000371e6  add 0x1,r27
ram:000371e8  zxb r27
ram:000371ea  mov r27,r11
ram:000371ec  addi 0x69,r11,r10
ram:000371f0  mov r10,r17
ram:000371f2  zxh r17
ram:000371f4  mov r17,r16
ram:000371f6  mov r16,r6
ram:000371f8  movea 0x4,sp,r7
ram:000371fc  mov 0x4,r8
ram:000371fe  jarl 0x000a636a,lp
ram:00037202  add 0x4,r27
ram:00037204  zxb r27
ram:00037206  mov r29,r14
ram:00037208  shl 0x4,r14
ram:0003720a  mov r14,r15
ram:0003720c  mov r15,r13
ram:0003720e  add r28,r13
ram:00037210  st.b r0,0x7[r13]
ram:00037214  mov r29,r11
ram:00037216  shl 0x4,r11
ram:00037218  mov r11,r12
ram:0003721a  mov r12,r10
ram:0003721c  add r28,r10
ram:0003721e  ld.bu 0x3[sp],r17
ram:00037222  andi 0x7f,r17,r16
ram:00037226  mov r16,r15
ram:00037228  zxb r15
ram:0003722a  st.b r15,0x7[r10]
ram:0003722e  mov r29,r13
ram:00037230  shl 0x4,r13
ram:00037232  mov r13,r14
ram:00037234  mov r14,r12
ram:00037236  add r28,r12
ram:00037238  mov r29,r11
ram:0003723a  addi 0x1,r11,r10
ram:0003723e  mov r10,r17
ram:00037240  zxb r17
ram:00037242  st.b r17,0x8[r12]
ram:00037246  mov r29,r15
ram:00037248  shl 0x4,r15
ram:0003724a  mov r15,r16
ram:0003724c  mov r16,r14
ram:0003724e  add r28,r14
ram:00037250  ld.bu 0x8[r14],r13
ram:00037254  ld.w 0x4[sp],r11
ram:00037258  mov r11,r12
ram:0003725a  shr 0x10,r12
ram:0003725c  andi 0xff,r12,r10
ram:00037260  cmp r10,r13
ram:00037262  be 0x00037286
ram:00037264  movea 0x11,r0,r6
ram:00037268  mov 0x1,r7
ram:0003726a  jarl 0x0002e1d6,lp
ram:0003726e  ld.w 0x4[sp],r16
ram:00037272  mov r16,r17
ram:00037274  shr 0x10,r17
ram:00037276  andi 0xff,r17,r15
ram:0003727a  mov r15,r7
ram:0003727c  mov 0xc04c8,r6
ram:00037282  jarl 0x0002e21e,lp
ram:00037286  LAB_ram_00037286: mov r29,r13
ram:00037288  shl 0x4,r13
ram:0003728a  mov r13,r14
ram:0003728c  mov r14,r12
ram:0003728e  add r28,r12
ram:00037290  ld.bu 0x7[r12],r11
ram:00037294  addi -0x7f,r11,r0
ram:00037298  bne 0x0003729e
ram:0003729a  jr 0x0003739c
ram:0003729e  LAB_ram_0003729e: ld.w 0x4[sp],r10
ram:000372a2  andi 0x1f,r10,r10
ram:000372a6  cmp r0,r10
ram:000372a8  be 0x0003739c
ram:000372aa  ld.bu 0x3[sp],r16
ram:000372ae  andi 0x80,r16,r17
ram:000372b2  cmp r0,r17
ram:000372b4  be 0x000372ba
ram:000372b6  mov 0x1,r10
ram:000372b8  br 0x000372bc
ram:000372ba  LAB_ram_000372ba: mov 0x0,r10
ram:000372bc  LAB_ram_000372bc: mov r29,r14
ram:000372be  shl 0x4,r14
ram:000372c0  mov r14,r15
ram:000372c2  mov r15,r13
ram:000372c4  add r28,r13
ram:000372c6  st.b r10,0x6[r13]
ram:000372ca  mov r29,r11
ram:000372cc  shl 0x4,r11
ram:000372ce  mov r11,r12
ram:000372d0  mov r12,r10
ram:000372d2  add r28,r10
ram:000372d4  ld.w 0x4[sp],r16
ram:000372d8  mov r16,r17
ram:000372da  shr 0x18,r17
ram:000372dc  andi 0x3f,r17,r15
ram:000372e0  mov r15,r14
ram:000372e2  zxb r14
ram:000372e4  st.b r14,0x5[r10]
ram:000372e8  mov r29,r12
ram:000372ea  shl 0x4,r12
ram:000372ec  mov r12,r13
ram:000372ee  mov r13,r11
ram:000372f0  add r28,r11
ram:000372f2  ld.w 0x4[sp],r17
ram:000372f6  mov r17,r10
ram:000372f8  shr 0xa,r10
ram:000372fa  andi 0x3f,r10,r16
ram:000372fe  mov r16,r15
ram:00037300  zxb r15
ram:00037302  st.b r15,0x4[r11]
ram:00037306  mov r29,r13
ram:00037308  shl 0x4,r13
ram:0003730a  mov r13,r14
ram:0003730c  mov r14,r12
ram:0003730e  add r28,r12
ram:00037310  ld.w 0x4[sp],r10
ram:00037314  mov r10,r11
ram:00037316  shr 0x5,r11
ram:00037318  andi 0x1f,r11,r17
ram:0003731c  mov r17,r16
ram:0003731e  zxb r16
ram:00037320  st.b r16,0x3[r12]
ram:00037324  mov r29,r14
ram:00037326  shl 0x4,r14
ram:00037328  mov r14,r15
ram:0003732a  mov r15,r13
ram:0003732c  add r28,r13
ram:0003732e  ld.w 0x4[sp],r12
ram:00037332  andi 0x1f,r12,r12
ram:00037336  mov r12,r11
ram:00037338  zxb r11
ram:0003733a  st.b r11,0x2[r13]
ram:0003733e  mov r29,r17
ram:00037340  shl 0x4,r17
ram:00037342  mov r17,r10
ram:00037344  mov r10,r16
ram:00037346  add r28,r16
ram:00037348  ld.bu 0x1[sp],r15
ram:0003734c  st.b r15,0x1[r16]
ram:00037350  mov r29,r13
ram:00037352  shl 0x4,r13
ram:00037354  mov r13,r14
ram:00037356  mov r14,r12
ram:00037358  add r28,r12
ram:0003735a  ld.bu 0x0[sp],r11
ram:0003735e  st.b r11,0x0[r12]
ram:00037362  mov r28,r6
ram:00037364  mov r29,r17
ram:00037366  shl 0x4,r17
ram:00037368  mov r17,r10
ram:0003736a  mov r10,r16
ram:0003736c  add r28,r16
ram:0003736e  mov r16,r7
ram:00037370  jarl 0x00036c6e,lp
ram:00037374  mov r10,r16
ram:00037376  mov r29,r14
ram:00037378  shl 0x4,r14
ram:0003737a  mov r14,r15
ram:0003737c  mov r15,r13
ram:0003737e  add r28,r13
ram:00037380  st.w r16,0xc[r13]
ram:00037384  movea 0x90,r28,r6
ram:00037388  mov r29,r11
ram:0003738a  shl 0x4,r11
ram:0003738c  mov r11,r12
ram:0003738e  mov r12,r10
ram:00037390  add r28,r10
ram:00037392  mov r10,r7
ram:00037394  mov r16,r8
ram:00037396  jarl 0x00036214,lp
ram:0003739a  br 0x000373a6
ram:0003739c  LAB_ram_0003739c: mov r28,r6
ram:0003739e  mov r29,r17
ram:000373a0  mov r17,r7
ram:000373a2  jarl 0x000373d2,lp
ram:000373a6  LAB_ram_000373a6: add 0x1,r26
ram:000373a8  zxb r26
ram:000373aa  add 0x1,r29
ram:000373ac  zxb r29
ram:000373ae  mov r29,r16
ram:000373b0  cmp 0x9,r16
ram:000373b2  bnc 0x000373b8
ram:000373b4  jr 0x000371c0
ram:000373b8  LAB_ram_000373b8: ld.w 0x18[sp],lp
ram:000373bc  ld.w 0x8[sp],r29
ram:000373c0  ld.w 0xc[sp],r28
ram:000373c4  ld.w 0x10[sp],r27
ram:000373c8  ld.w 0x14[sp],r26
ram:000373cc  addi 0x1c,sp,sp
ram:000373d0  jmp [lp]
*/

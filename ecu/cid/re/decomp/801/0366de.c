// timer_set @ ram:000366de  (456 bytes)

/* (day, hour, minute, module) Answer in message 0xD8 */

void timer_set(int param_1,char *param_2)

{
  undefined4 uVar1;
  undefined1 uVar2;
  uint uVar3;
  char cStack_24;
  char cStack_23;
  char cStack_22;
  undefined1 uStack_21;
  char cStack_20;
  undefined1 auStack_1c [2];
  char cStack_1a;
  char cStack_19;
  char cStack_18;
  
  uVar2 = 0;
  timers_full_date(param_1,auStack_1c,param_2);
  uVar3 = 0;
  while( true ) {
    if ((((param_2[4] == *(char *)(uVar3 * 0x10 + param_1 + 7)) &&
         (cStack_1a == *(char *)(uVar3 * 0x10 + param_1 + 2))) &&
        (cStack_19 == *(char *)(uVar3 * 0x10 + param_1 + 3))) &&
       (cStack_18 == *(char *)(uVar3 * 0x10 + param_1 + 4))) {
      uVar2 = *(undefined1 *)(uVar3 * 0x10 + param_1 + 8);
      goto LAB_ram_0003681e;
    }
    if (*(char *)(uVar3 * 0x10 + param_1 + 7) == -1) break;
    uVar3 = uVar3 + 1 & 0xff;
    if (8 < uVar3) {
LAB_ram_0003681e:
      timers_save(param_1);
      cStack_20 = param_2[4];
      cStack_24 = *param_2;
      cStack_23 = param_2[1];
      cStack_22 = param_2[2];
      uStack_21 = uVar2;
      log_begin(0x11,8);
      log_printf("SET Timer [Day %d | Hour %d | Minute %d | ecuId %d | timerNr %d ]",cStack_24,
                 cStack_23,cStack_22,cStack_20,uStack_21);
      cs_post_message(0xd8,&cStack_24,5);
      return;
    }
  }
  if (*param_2 == '\0') {
    *(undefined1 *)(uVar3 * 0x10 + param_1 + 6) = 1;
  }
  memcpy(uVar3 * 0x10 + param_1,auStack_1c,6);
  *(char *)(uVar3 * 0x10 + param_1 + 7) = param_2[4];
  uVar2 = *(undefined1 *)(uVar3 * 0x10 + param_1 + 8);
  uVar1 = timers_seconds(param_1,uVar3 * 0x10 + param_1);
  *(undefined4 *)(uVar3 * 0x10 + param_1 + 0xc) = uVar1;
  timerlist_insert(param_1 + 0x90,uVar3 * 0x10 + param_1,uVar1);
  goto LAB_ram_0003681e;
}


/* ---- disassembly ----
ram:000366de  addi -0x2c,sp,sp
ram:000366e2  st.w lp,0x28[sp]
ram:000366e6  st.w r26,0x24[sp]
ram:000366ea  st.w r27,0x20[sp]
ram:000366ee  st.w r28,0x1c[sp]
ram:000366f2  st.w r29,0x18[sp]
ram:000366f6  mov r6,r28
ram:000366f8  mov r7,r27
ram:000366fa  mov 0x0,r26
ram:000366fc  mov 0x0,r13
ram:000366fe  mov r28,r6
ram:00036700  mov r27,r8
ram:00036702  movea 0x10,sp,r7
ram:00036706  jarl 0x00036d42,lp
ram:0003670a  mov 0x0,r29
ram:0003670c  LAB_ram_0003670c: ld.bu 0x4[r27],r17
ram:00036710  mov r29,r15
ram:00036712  shl 0x4,r15
ram:00036714  mov r15,r16
ram:00036716  mov r16,r14
ram:00036718  add r28,r14
ram:0003671a  ld.bu 0x7[r14],r13
ram:0003671e  cmp r13,r17
ram:00036720  bne 0x00036774
ram:00036722  ld.bu 0x12[sp],r12
ram:00036726  mov r29,r10
ram:00036728  shl 0x4,r10
ram:0003672a  mov r10,r11
ram:0003672c  mov r11,r17
ram:0003672e  add r28,r17
ram:00036730  ld.bu 0x2[r17],r16
ram:00036734  cmp r16,r12
ram:00036736  bne 0x00036774
ram:00036738  ld.bu 0x13[sp],r15
ram:0003673c  mov r29,r13
ram:0003673e  shl 0x4,r13
ram:00036740  mov r13,r14
ram:00036742  mov r14,r12
ram:00036744  add r28,r12
ram:00036746  ld.bu 0x3[r12],r11
ram:0003674a  cmp r11,r15
ram:0003674c  bne 0x00036774
ram:0003674e  ld.bu 0x14[sp],r10
ram:00036752  mov r29,r16
ram:00036754  shl 0x4,r16
ram:00036756  mov r16,r17
ram:00036758  mov r17,r15
ram:0003675a  add r28,r15
ram:0003675c  ld.bu 0x4[r15],r14
ram:00036760  cmp r14,r10
ram:00036762  bne 0x00036774
ram:00036764  mov r29,r12
ram:00036766  shl 0x4,r12
ram:00036768  mov r12,r13
ram:0003676a  mov r13,r11
ram:0003676c  add r28,r11
ram:0003676e  ld.bu 0x8[r11],r26
ram:00036772  br 0x0003681e
ram:00036774  LAB_ram_00036774: mov r29,r17
ram:00036776  shl 0x4,r17
ram:00036778  mov r17,r10
ram:0003677a  mov r10,r16
ram:0003677c  add r28,r16
ram:0003677e  ld.bu 0x7[r16],r15
ram:00036782  addi -0xff,r15,r0
ram:00036786  bne 0x00036810
ram:00036788  ld.bu 0x0[r27],r14
ram:0003678c  cmp r0,r14
ram:0003678e  bne 0x000367a0
ram:00036790  mov r29,r12
ram:00036792  shl 0x4,r12
ram:00036794  mov r12,r13
ram:00036796  mov r13,r11
ram:00036798  add r28,r11
ram:0003679a  mov 0x1,r10
ram:0003679c  st.b r10,0x6[r11]
ram:000367a0  LAB_ram_000367a0: mov r29,r16
ram:000367a2  shl 0x4,r16
ram:000367a4  mov r16,r17
ram:000367a6  mov r17,r15
ram:000367a8  add r28,r15
ram:000367aa  mov r15,r6
ram:000367ac  movea 0x10,sp,r7
ram:000367b0  mov 0x6,r8
ram:000367b2  jarl 0x000aacf8,lp
ram:000367b6  mov r29,r13
ram:000367b8  shl 0x4,r13
ram:000367ba  mov r13,r14
ram:000367bc  mov r14,r12
ram:000367be  add r28,r12
ram:000367c0  ld.bu 0x4[r27],r11
ram:000367c4  st.b r11,0x7[r12]
ram:000367c8  mov r29,r17
ram:000367ca  shl 0x4,r17
ram:000367cc  mov r17,r10
ram:000367ce  mov r10,r16
ram:000367d0  add r28,r16
ram:000367d2  ld.bu 0x8[r16],r26
ram:000367d6  mov r28,r6
ram:000367d8  mov r29,r14
ram:000367da  shl 0x4,r14
ram:000367dc  mov r14,r15
ram:000367de  mov r15,r13
ram:000367e0  add r28,r13
ram:000367e2  mov r13,r7
ram:000367e4  jarl 0x00036c80,lp
ram:000367e8  mov r10,r13
ram:000367ea  mov r29,r11
ram:000367ec  shl 0x4,r11
ram:000367ee  mov r11,r12
ram:000367f0  mov r12,r10
ram:000367f2  add r28,r10
ram:000367f4  st.w r13,0xc[r10]
ram:000367f8  movea 0x90,r28,r6
ram:000367fc  mov r29,r16
ram:000367fe  shl 0x4,r16
ram:00036800  mov r16,r17
ram:00036802  mov r17,r15
ram:00036804  add r28,r15
ram:00036806  mov r15,r7
ram:00036808  mov r13,r8
ram:0003680a  jarl 0x00036226,lp
ram:0003680e  br 0x0003681e
ram:00036810  LAB_ram_00036810: add 0x1,r29
ram:00036812  zxb r29
ram:00036814  mov r29,r14
ram:00036816  cmp 0x9,r14
ram:00036818  bnc 0x0003681e
ram:0003681a  jr 0x0003670c
ram:0003681e  LAB_ram_0003681e: mov r28,r6
ram:00036820  jarl 0x00036fce,lp
ram:00036824  ld.bu 0x4[r27],r13
ram:00036828  st.b r13,0xc[sp]
ram:0003682c  st.b r26,0xb[sp]
ram:00036830  ld.bu 0x0[r27],r12
ram:00036834  st.b r12,0x8[sp]
ram:00036838  ld.bu 0x1[r27],r11
ram:0003683c  st.b r11,0x9[sp]
ram:00036840  ld.bu 0x2[r27],r10
ram:00036844  st.b r10,0xa[sp]
ram:00036848  movea 0x11,r0,r6
ram:0003684c  mov 0x8,r7
ram:0003684e  jarl 0x0002e1e8,lp
ram:00036852  ld.bu 0x8[sp],r17
ram:00036856  mov r17,r7
ram:00036858  ld.bu 0x9[sp],r16
ram:0003685c  mov r16,r8
ram:0003685e  ld.bu 0xa[sp],r15
ram:00036862  mov r15,r9
ram:00036864  ld.bu 0xc[sp],r14
ram:00036868  st.w r14,0x0[sp]
ram:0003686c  ld.bu 0xb[sp],r13
ram:00036870  st.w r13,0x4[sp]
ram:00036874  mov 0xc123c,r6
ram:0003687a  jarl 0x0002e230,lp
ram:0003687e  movea 0x8,sp,r7
ram:00036882  movea 0xd8,r0,r6
ram:00036886  mov 0x5,r8
ram:00036888  jarl 0x00039c00,lp
ram:0003688c  ld.w 0x28[sp],lp
ram:00036890  ld.w 0x18[sp],r29
ram:00036894  ld.w 0x1c[sp],r28
ram:00036898  ld.w 0x20[sp],r27
ram:0003689c  ld.w 0x24[sp],r26
ram:000368a0  addi 0x2c,sp,sp
ram:000368a4  jmp [lp]
*/

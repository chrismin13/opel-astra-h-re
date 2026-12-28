// timer_set @ ram:000366cc  (456 bytes)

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
      goto LAB_ram_0003680c;
    }
    if (*(char *)(uVar3 * 0x10 + param_1 + 7) == -1) break;
    uVar3 = uVar3 + 1 & 0xff;
    if (8 < uVar3) {
LAB_ram_0003680c:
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
  goto LAB_ram_0003680c;
}


/* ---- disassembly ----
ram:000366cc  addi -0x2c,sp,sp
ram:000366d0  st.w lp,0x28[sp]
ram:000366d4  st.w r26,0x24[sp]
ram:000366d8  st.w r27,0x20[sp]
ram:000366dc  st.w r28,0x1c[sp]
ram:000366e0  st.w r29,0x18[sp]
ram:000366e4  mov r6,r28
ram:000366e6  mov r7,r27
ram:000366e8  mov 0x0,r26
ram:000366ea  mov 0x0,r13
ram:000366ec  mov r28,r6
ram:000366ee  mov r27,r8
ram:000366f0  movea 0x10,sp,r7
ram:000366f4  jarl 0x00036d30,lp
ram:000366f8  mov 0x0,r29
ram:000366fa  LAB_ram_000366fa: ld.bu 0x4[r27],r17
ram:000366fe  mov r29,r15
ram:00036700  shl 0x4,r15
ram:00036702  mov r15,r16
ram:00036704  mov r16,r14
ram:00036706  add r28,r14
ram:00036708  ld.bu 0x7[r14],r13
ram:0003670c  cmp r13,r17
ram:0003670e  bne 0x00036762
ram:00036710  ld.bu 0x12[sp],r12
ram:00036714  mov r29,r10
ram:00036716  shl 0x4,r10
ram:00036718  mov r10,r11
ram:0003671a  mov r11,r17
ram:0003671c  add r28,r17
ram:0003671e  ld.bu 0x2[r17],r16
ram:00036722  cmp r16,r12
ram:00036724  bne 0x00036762
ram:00036726  ld.bu 0x13[sp],r15
ram:0003672a  mov r29,r13
ram:0003672c  shl 0x4,r13
ram:0003672e  mov r13,r14
ram:00036730  mov r14,r12
ram:00036732  add r28,r12
ram:00036734  ld.bu 0x3[r12],r11
ram:00036738  cmp r11,r15
ram:0003673a  bne 0x00036762
ram:0003673c  ld.bu 0x14[sp],r10
ram:00036740  mov r29,r16
ram:00036742  shl 0x4,r16
ram:00036744  mov r16,r17
ram:00036746  mov r17,r15
ram:00036748  add r28,r15
ram:0003674a  ld.bu 0x4[r15],r14
ram:0003674e  cmp r14,r10
ram:00036750  bne 0x00036762
ram:00036752  mov r29,r12
ram:00036754  shl 0x4,r12
ram:00036756  mov r12,r13
ram:00036758  mov r13,r11
ram:0003675a  add r28,r11
ram:0003675c  ld.bu 0x8[r11],r26
ram:00036760  br 0x0003680c
ram:00036762  LAB_ram_00036762: mov r29,r17
ram:00036764  shl 0x4,r17
ram:00036766  mov r17,r10
ram:00036768  mov r10,r16
ram:0003676a  add r28,r16
ram:0003676c  ld.bu 0x7[r16],r15
ram:00036770  addi -0xff,r15,r0
ram:00036774  bne 0x000367fe
ram:00036776  ld.bu 0x0[r27],r14
ram:0003677a  cmp r0,r14
ram:0003677c  bne 0x0003678e
ram:0003677e  mov r29,r12
ram:00036780  shl 0x4,r12
ram:00036782  mov r12,r13
ram:00036784  mov r13,r11
ram:00036786  add r28,r11
ram:00036788  mov 0x1,r10
ram:0003678a  st.b r10,0x6[r11]
ram:0003678e  LAB_ram_0003678e: mov r29,r16
ram:00036790  shl 0x4,r16
ram:00036792  mov r16,r17
ram:00036794  mov r17,r15
ram:00036796  add r28,r15
ram:00036798  mov r15,r6
ram:0003679a  movea 0x10,sp,r7
ram:0003679e  mov 0x6,r8
ram:000367a0  jarl 0x000a9e48,lp
ram:000367a4  mov r29,r13
ram:000367a6  shl 0x4,r13
ram:000367a8  mov r13,r14
ram:000367aa  mov r14,r12
ram:000367ac  add r28,r12
ram:000367ae  ld.bu 0x4[r27],r11
ram:000367b2  st.b r11,0x7[r12]
ram:000367b6  mov r29,r17
ram:000367b8  shl 0x4,r17
ram:000367ba  mov r17,r10
ram:000367bc  mov r10,r16
ram:000367be  add r28,r16
ram:000367c0  ld.bu 0x8[r16],r26
ram:000367c4  mov r28,r6
ram:000367c6  mov r29,r14
ram:000367c8  shl 0x4,r14
ram:000367ca  mov r14,r15
ram:000367cc  mov r15,r13
ram:000367ce  add r28,r13
ram:000367d0  mov r13,r7
ram:000367d2  jarl 0x00036c6e,lp
ram:000367d6  mov r10,r13
ram:000367d8  mov r29,r11
ram:000367da  shl 0x4,r11
ram:000367dc  mov r11,r12
ram:000367de  mov r12,r10
ram:000367e0  add r28,r10
ram:000367e2  st.w r13,0xc[r10]
ram:000367e6  movea 0x90,r28,r6
ram:000367ea  mov r29,r16
ram:000367ec  shl 0x4,r16
ram:000367ee  mov r16,r17
ram:000367f0  mov r17,r15
ram:000367f2  add r28,r15
ram:000367f4  mov r15,r7
ram:000367f6  mov r13,r8
ram:000367f8  jarl 0x00036214,lp
ram:000367fc  br 0x0003680c
ram:000367fe  LAB_ram_000367fe: add 0x1,r29
ram:00036800  zxb r29
ram:00036802  mov r29,r14
ram:00036804  cmp 0x9,r14
ram:00036806  bnc 0x0003680c
ram:00036808  jr 0x000366fa
ram:0003680c  LAB_ram_0003680c: mov r28,r6
ram:0003680e  jarl 0x00036fbc,lp
ram:00036812  ld.bu 0x4[r27],r13
ram:00036816  st.b r13,0xc[sp]
ram:0003681a  st.b r26,0xb[sp]
ram:0003681e  ld.bu 0x0[r27],r12
ram:00036822  st.b r12,0x8[sp]
ram:00036826  ld.bu 0x1[r27],r11
ram:0003682a  st.b r11,0x9[sp]
ram:0003682e  ld.bu 0x2[r27],r10
ram:00036832  st.b r10,0xa[sp]
ram:00036836  movea 0x11,r0,r6
ram:0003683a  mov 0x8,r7
ram:0003683c  jarl 0x0002e1d6,lp
ram:00036840  ld.bu 0x8[sp],r17
ram:00036844  mov r17,r7
ram:00036846  ld.bu 0x9[sp],r16
ram:0003684a  mov r16,r8
ram:0003684c  ld.bu 0xa[sp],r15
ram:00036850  mov r15,r9
ram:00036852  ld.bu 0xc[sp],r14
ram:00036856  st.w r14,0x0[sp]
ram:0003685a  ld.bu 0xb[sp],r13
ram:0003685e  st.w r13,0x4[sp]
ram:00036862  mov 0xc0370,r6
ram:00036868  jarl 0x0002e21e,lp
ram:0003686c  movea 0x8,sp,r7
ram:00036870  movea 0xd8,r0,r6
ram:00036874  mov 0x5,r8
ram:00036876  jarl 0x00039be2,lp
ram:0003687a  ld.w 0x28[sp],lp
ram:0003687e  ld.w 0x18[sp],r29
ram:00036882  ld.w 0x1c[sp],r28
ram:00036886  ld.w 0x20[sp],r27
ram:0003688a  ld.w 0x24[sp],r26
ram:0003688e  addi 0x2c,sp,sp
ram:00036892  jmp [lp]
*/

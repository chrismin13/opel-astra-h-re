// timers_save @ ram:00036fce  (464 bytes)

/* All 9 timers into clock RAM 0x69, 5 bytes each */

void timers_save(int param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  byte bStack_15;
  uint uStack_14;
  
  uVar2 = 0;
  uVar3 = 0;
  do {
    bStack_15 = 0;
    if (*(char *)(uVar3 * 0x10 + param_1 + 7) == -1) {
      uVar1 = *(byte *)(uVar3 * 0x10 + param_1 + 8) | 0xff00;
      uStack_14 = 0xffff;
      bStack_15 = 0x7f;
    }
    else {
      uVar1 = (uint)CONCAT11(*(undefined1 *)(uVar3 * 0x10 + param_1 + 5),
                             *(undefined1 *)(uVar3 * 0x10 + param_1 + 8));
      uStack_14 = (*(byte *)(uVar3 * 0x10 + param_1 + 3) & 0x1f |
                  (*(byte *)(uVar3 * 0x10 + param_1 + 4) & 0x3f) << 5) << 5 |
                  *(byte *)(uVar3 * 0x10 + param_1 + 2) & 0x1f;
      if (*(char *)(uVar3 * 0x10 + param_1 + 6) != '\0') {
        bStack_15 = 0x80;
      }
      bStack_15 = *(byte *)(uVar3 * 0x10 + param_1 + 7) | bStack_15;
    }
    uStack_14 = uStack_14 | uVar1 << 0x10;
    rtc_ram_write(uVar2 + 0x69,&bStack_15,1);
    uVar2 = uVar2 + 1 & 0xff;
    rtc_ram_write(uVar2 + 0x69,&uStack_14,4);
    uVar2 = uVar2 + 4 & 0xff;
    uVar3 = uVar3 + 1 & 0xff;
  } while (uVar3 < 9);
  return;
}


/* ---- disassembly ----
ram:00036fce  addi -0x18,sp,sp
ram:00036fd2  st.w lp,0x14[sp]
ram:00036fd6  st.w r27,0x10[sp]
ram:00036fda  st.w r28,0xc[sp]
ram:00036fde  st.w r29,0x8[sp]
ram:00036fe2  mov r6,r27
ram:00036fe4  mov 0x0,r28
ram:00036fe6  mov 0x0,r29
ram:00036fe8  LAB_ram_00036fe8: st.b r0,0x3[sp]
ram:00036fec  mov 0x0,r11
ram:00036fee  st.w r0,0x4[sp]
ram:00036ff2  mov 0x0,r10
ram:00036ff4  mov r29,r16
ram:00036ff6  shl 0x4,r16
ram:00036ff8  mov r16,r17
ram:00036ffa  mov r17,r15
ram:00036ffc  add r27,r15
ram:00036ffe  ld.bu 0x7[r15],r14
ram:00037002  addi -0xff,r14,r0
ram:00037006  be 0x000370fc
ram:00037008  mov 0x0,r10
ram:0003700a  mov 0x0,r10
ram:0003700c  mov 0x0,lp
ram:0003700e  mov 0x0,r9
ram:00037010  mov r29,r12
ram:00037012  shl 0x4,r12
ram:00037014  mov r12,r13
ram:00037016  mov r13,r11
ram:00037018  add r27,r11
ram:0003701a  ld.bu 0x5[r11],r10
ram:0003701e  mov r10,lp
ram:00037020  mov lp,r17
ram:00037022  mov r17,r16
ram:00037024  shl 0x8,r16
ram:00037026  mov r16,r15
ram:00037028  zxh r15
ram:0003702a  mov r15,lp
ram:0003702c  mov r29,r13
ram:0003702e  shl 0x4,r13
ram:00037030  mov r13,r14
ram:00037032  mov r14,r12
ram:00037034  add r27,r12
ram:00037036  ld.bu 0x8[r12],r11
ram:0003703a  mov lp,r10
ram:0003703c  mov r11,r17
ram:0003703e  mov r17,r16
ram:00037040  or r10,r16
ram:00037042  mov r16,r15
ram:00037044  zxh r15
ram:00037046  mov r15,lp
ram:00037048  mov r29,r13
ram:0003704a  shl 0x4,r13
ram:0003704c  mov r13,r14
ram:0003704e  mov r14,r12
ram:00037050  add r27,r12
ram:00037052  ld.bu 0x4[r12],r11
ram:00037056  andi 0x3f,r11,r10
ram:0003705a  mov r10,r17
ram:0003705c  zxh r17
ram:0003705e  mov r17,r9
ram:00037060  mov r9,r16
ram:00037062  mov r16,r15
ram:00037064  shl 0x5,r15
ram:00037066  mov r15,r14
ram:00037068  zxh r14
ram:0003706a  mov r14,r9
ram:0003706c  mov r29,r12
ram:0003706e  shl 0x4,r12
ram:00037070  mov r12,r13
ram:00037072  mov r13,r11
ram:00037074  add r27,r11
ram:00037076  ld.bu 0x3[r11],r10
ram:0003707a  andi 0x1f,r10,r17
ram:0003707e  mov r17,r16
ram:00037080  zxh r16
ram:00037082  mov r16,r10
ram:00037084  mov r9,r15
ram:00037086  mov r10,r14
ram:00037088  mov r14,r13
ram:0003708a  or r15,r13
ram:0003708c  mov r13,r12
ram:0003708e  zxh r12
ram:00037090  mov r12,r9
ram:00037092  mov r9,r11
ram:00037094  mov r11,r10
ram:00037096  shl 0x5,r10
ram:00037098  mov r10,r17
ram:0003709a  zxh r17
ram:0003709c  mov r17,r9
ram:0003709e  mov r29,r15
ram:000370a0  shl 0x4,r15
ram:000370a2  mov r15,r16
ram:000370a4  mov r16,r14
ram:000370a6  add r27,r14
ram:000370a8  ld.bu 0x2[r14],r13
ram:000370ac  andi 0x1f,r13,r12
ram:000370b0  mov r12,r11
ram:000370b2  zxh r11
ram:000370b4  mov r11,r10
ram:000370b6  mov r9,r17
ram:000370b8  mov r17,r16
ram:000370ba  or r10,r16
ram:000370bc  mov r16,r15
ram:000370be  zxh r15
ram:000370c0  mov r15,r9
ram:000370c2  mov r29,r13
ram:000370c4  shl 0x4,r13
ram:000370c6  mov r13,r14
ram:000370c8  mov r14,r12
ram:000370ca  add r27,r12
ram:000370cc  ld.bu 0x6[r12],r11
ram:000370d0  cmp r0,r11
ram:000370d2  be 0x000370dc
ram:000370d4  movea 0x80,r0,r10
ram:000370d8  st.b r10,0x3[sp]
ram:000370dc  LAB_ram_000370dc: ld.bu 0x3[sp],r17
ram:000370e0  mov r29,r15
ram:000370e2  shl 0x4,r15
ram:000370e4  mov r15,r16
ram:000370e6  mov r16,r14
ram:000370e8  add r27,r14
ram:000370ea  ld.bu 0x7[r14],r13
ram:000370ee  mov r13,r12
ram:000370f0  or r17,r12
ram:000370f2  mov r12,r11
ram:000370f4  zxb r11
ram:000370f6  st.b r11,0x3[sp]
ram:000370fa  br 0x0003712a
ram:000370fc  LAB_ram_000370fc: ori 0xff00,r0,lp
ram:00037100  mov r29,r17
ram:00037102  shl 0x4,r17
ram:00037104  mov r17,r10
ram:00037106  mov r10,r16
ram:00037108  add r27,r16
ram:0003710a  ld.bu 0x8[r16],r15
ram:0003710e  mov r15,r11
ram:00037110  mov lp,r14
ram:00037112  mov r11,r13
ram:00037114  mov r13,r12
ram:00037116  or r14,r12
ram:00037118  mov r12,r11
ram:0003711a  zxh r11
ram:0003711c  mov r11,lp
ram:0003711e  ori 0xffff,r0,r9
ram:00037122  movea 0x7f,r0,r10
ram:00037126  st.b r10,0x3[sp]
ram:0003712a  LAB_ram_0003712a: mov lp,r17
ram:0003712c  st.w r17,0x4[sp]
ram:00037130  mov r9,r10
ram:00037132  ld.w 0x4[sp],r15
ram:00037136  mov r15,r16
ram:00037138  shl 0x10,r16
ram:0003713a  mov r10,r14
ram:0003713c  or r16,r14
ram:0003713e  st.w r14,0x4[sp]
ram:00037142  mov r28,r13
ram:00037144  addi 0x69,r13,r12
ram:00037148  mov r12,r11
ram:0003714a  zxh r11
ram:0003714c  mov r11,r10
ram:0003714e  mov r10,r6
ram:00037150  movea 0x3,sp,r7
ram:00037154  mov 0x1,r8
ram:00037156  jarl 0x000a70f6,lp
ram:0003715a  add 0x1,r28
ram:0003715c  zxb r28
ram:0003715e  mov r28,r17
ram:00037160  addi 0x69,r17,r16
ram:00037164  mov r16,r15
ram:00037166  zxh r15
ram:00037168  mov r15,r14
ram:0003716a  mov r14,r6
ram:0003716c  movea 0x4,sp,r7
ram:00037170  mov 0x4,r8
ram:00037172  jarl 0x000a70f6,lp
ram:00037176  add 0x4,r28
ram:00037178  zxb r28
ram:0003717a  add 0x1,r29
ram:0003717c  zxb r29
ram:0003717e  mov r29,r13
ram:00037180  cmp 0x9,r13
ram:00037182  bnc 0x00037188
ram:00037184  jr 0x00036fe8
ram:00037188  LAB_ram_00037188: ld.w 0x14[sp],lp
ram:0003718c  ld.w 0x8[sp],r29
ram:00037190  ld.w 0xc[sp],r28
ram:00037194  ld.w 0x10[sp],r27
ram:00037198  addi 0x18,sp,sp
ram:0003719c  jmp [lp]
*/

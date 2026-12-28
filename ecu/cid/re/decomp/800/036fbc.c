// timers_save @ ram:00036fbc  (464 bytes)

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
ram:00036fbc  addi -0x18,sp,sp
ram:00036fc0  st.w lp,0x14[sp]
ram:00036fc4  st.w r27,0x10[sp]
ram:00036fc8  st.w r28,0xc[sp]
ram:00036fcc  st.w r29,0x8[sp]
ram:00036fd0  mov r6,r27
ram:00036fd2  mov 0x0,r28
ram:00036fd4  mov 0x0,r29
ram:00036fd6  LAB_ram_00036fd6: st.b r0,0x3[sp]
ram:00036fda  mov 0x0,r11
ram:00036fdc  st.w r0,0x4[sp]
ram:00036fe0  mov 0x0,r10
ram:00036fe2  mov r29,r16
ram:00036fe4  shl 0x4,r16
ram:00036fe6  mov r16,r17
ram:00036fe8  mov r17,r15
ram:00036fea  add r27,r15
ram:00036fec  ld.bu 0x7[r15],r14
ram:00036ff0  addi -0xff,r14,r0
ram:00036ff4  be 0x000370ea
ram:00036ff6  mov 0x0,r10
ram:00036ff8  mov 0x0,r10
ram:00036ffa  mov 0x0,lp
ram:00036ffc  mov 0x0,r9
ram:00036ffe  mov r29,r12
ram:00037000  shl 0x4,r12
ram:00037002  mov r12,r13
ram:00037004  mov r13,r11
ram:00037006  add r27,r11
ram:00037008  ld.bu 0x5[r11],r10
ram:0003700c  mov r10,lp
ram:0003700e  mov lp,r17
ram:00037010  mov r17,r16
ram:00037012  shl 0x8,r16
ram:00037014  mov r16,r15
ram:00037016  zxh r15
ram:00037018  mov r15,lp
ram:0003701a  mov r29,r13
ram:0003701c  shl 0x4,r13
ram:0003701e  mov r13,r14
ram:00037020  mov r14,r12
ram:00037022  add r27,r12
ram:00037024  ld.bu 0x8[r12],r11
ram:00037028  mov lp,r10
ram:0003702a  mov r11,r17
ram:0003702c  mov r17,r16
ram:0003702e  or r10,r16
ram:00037030  mov r16,r15
ram:00037032  zxh r15
ram:00037034  mov r15,lp
ram:00037036  mov r29,r13
ram:00037038  shl 0x4,r13
ram:0003703a  mov r13,r14
ram:0003703c  mov r14,r12
ram:0003703e  add r27,r12
ram:00037040  ld.bu 0x4[r12],r11
ram:00037044  andi 0x3f,r11,r10
ram:00037048  mov r10,r17
ram:0003704a  zxh r17
ram:0003704c  mov r17,r9
ram:0003704e  mov r9,r16
ram:00037050  mov r16,r15
ram:00037052  shl 0x5,r15
ram:00037054  mov r15,r14
ram:00037056  zxh r14
ram:00037058  mov r14,r9
ram:0003705a  mov r29,r12
ram:0003705c  shl 0x4,r12
ram:0003705e  mov r12,r13
ram:00037060  mov r13,r11
ram:00037062  add r27,r11
ram:00037064  ld.bu 0x3[r11],r10
ram:00037068  andi 0x1f,r10,r17
ram:0003706c  mov r17,r16
ram:0003706e  zxh r16
ram:00037070  mov r16,r10
ram:00037072  mov r9,r15
ram:00037074  mov r10,r14
ram:00037076  mov r14,r13
ram:00037078  or r15,r13
ram:0003707a  mov r13,r12
ram:0003707c  zxh r12
ram:0003707e  mov r12,r9
ram:00037080  mov r9,r11
ram:00037082  mov r11,r10
ram:00037084  shl 0x5,r10
ram:00037086  mov r10,r17
ram:00037088  zxh r17
ram:0003708a  mov r17,r9
ram:0003708c  mov r29,r15
ram:0003708e  shl 0x4,r15
ram:00037090  mov r15,r16
ram:00037092  mov r16,r14
ram:00037094  add r27,r14
ram:00037096  ld.bu 0x2[r14],r13
ram:0003709a  andi 0x1f,r13,r12
ram:0003709e  mov r12,r11
ram:000370a0  zxh r11
ram:000370a2  mov r11,r10
ram:000370a4  mov r9,r17
ram:000370a6  mov r17,r16
ram:000370a8  or r10,r16
ram:000370aa  mov r16,r15
ram:000370ac  zxh r15
ram:000370ae  mov r15,r9
ram:000370b0  mov r29,r13
ram:000370b2  shl 0x4,r13
ram:000370b4  mov r13,r14
ram:000370b6  mov r14,r12
ram:000370b8  add r27,r12
ram:000370ba  ld.bu 0x6[r12],r11
ram:000370be  cmp r0,r11
ram:000370c0  be 0x000370ca
ram:000370c2  movea 0x80,r0,r10
ram:000370c6  st.b r10,0x3[sp]
ram:000370ca  LAB_ram_000370ca: ld.bu 0x3[sp],r17
ram:000370ce  mov r29,r15
ram:000370d0  shl 0x4,r15
ram:000370d2  mov r15,r16
ram:000370d4  mov r16,r14
ram:000370d6  add r27,r14
ram:000370d8  ld.bu 0x7[r14],r13
ram:000370dc  mov r13,r12
ram:000370de  or r17,r12
ram:000370e0  mov r12,r11
ram:000370e2  zxb r11
ram:000370e4  st.b r11,0x3[sp]
ram:000370e8  br 0x00037118
ram:000370ea  LAB_ram_000370ea: ori 0xff00,r0,lp
ram:000370ee  mov r29,r17
ram:000370f0  shl 0x4,r17
ram:000370f2  mov r17,r10
ram:000370f4  mov r10,r16
ram:000370f6  add r27,r16
ram:000370f8  ld.bu 0x8[r16],r15
ram:000370fc  mov r15,r11
ram:000370fe  mov lp,r14
ram:00037100  mov r11,r13
ram:00037102  mov r13,r12
ram:00037104  or r14,r12
ram:00037106  mov r12,r11
ram:00037108  zxh r11
ram:0003710a  mov r11,lp
ram:0003710c  ori 0xffff,r0,r9
ram:00037110  movea 0x7f,r0,r10
ram:00037114  st.b r10,0x3[sp]
ram:00037118  LAB_ram_00037118: mov lp,r17
ram:0003711a  st.w r17,0x4[sp]
ram:0003711e  mov r9,r10
ram:00037120  ld.w 0x4[sp],r15
ram:00037124  mov r15,r16
ram:00037126  shl 0x10,r16
ram:00037128  mov r10,r14
ram:0003712a  or r16,r14
ram:0003712c  st.w r14,0x4[sp]
ram:00037130  mov r28,r13
ram:00037132  addi 0x69,r13,r12
ram:00037136  mov r12,r11
ram:00037138  zxh r11
ram:0003713a  mov r11,r10
ram:0003713c  mov r10,r6
ram:0003713e  movea 0x3,sp,r7
ram:00037142  mov 0x1,r8
ram:00037144  jarl 0x000a6244,lp
ram:00037148  add 0x1,r28
ram:0003714a  zxb r28
ram:0003714c  mov r28,r17
ram:0003714e  addi 0x69,r17,r16
ram:00037152  mov r16,r15
ram:00037154  zxh r15
ram:00037156  mov r15,r14
ram:00037158  mov r14,r6
ram:0003715a  movea 0x4,sp,r7
ram:0003715e  mov 0x4,r8
ram:00037160  jarl 0x000a6244,lp
ram:00037164  add 0x4,r28
ram:00037166  zxb r28
ram:00037168  add 0x1,r29
ram:0003716a  zxb r29
ram:0003716c  mov r29,r13
ram:0003716e  cmp 0x9,r13
ram:00037170  bnc 0x00037176
ram:00037172  jr 0x00036fd6
ram:00037176  LAB_ram_00037176: ld.w 0x14[sp],lp
ram:0003717a  ld.w 0x8[sp],r29
ram:0003717e  ld.w 0xc[sp],r28
ram:00037182  ld.w 0x10[sp],r27
ram:00037186  addi 0x18,sp,sp
ram:0003718a  jmp [lp]
*/

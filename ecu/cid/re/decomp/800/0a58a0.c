// rtc_to_clock @ ram:000a58a0  (476 bytes)

/* Clock chip to software clock; compares with the alarm */

void rtc_to_clock(void)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  uVar3 = (uint)DAT_ram_010d556a;
  uVar1 = (uint)DAT_ram_010d4714;
  uVar6 = (uint)DAT_ram_010d556b;
  uVar4 = (uint)DAT_ram_010d556b;
  uVar5 = (uint)DAT_ram_010d556a;
  uVar2 = (uint)DAT_ram_010d556a;
  clock_put_time(((int)(DAT_ram_010d5569 & 0x30) >> 4) * 10 + (DAT_ram_010d5569 & 0xf),
                 ((int)(DAT_ram_010d5568 & 0xf0) >> 4) * 10 + (DAT_ram_010d5568 & 0xf) & 0xff,
                 ((int)(DAT_ram_010d5567 & 0xf0) >> 4) * 10 + (DAT_ram_010d5567 & 0xf) & 0xff);
  clock_put_date(uVar1 + ((int)(uVar3 & 0xc0) >> 6) & 0xff,
                 ((int)(uVar4 & 0x10) >> 4) * 10 + (uVar6 & 0xf),
                 ((int)(uVar2 & 0x30) >> 4) * 10 + (uVar5 & 0xf));
  if ((((DAT_ram_010c1f1c == '\0') && (DAT_ram_010c1f25 == (DAT_ram_010d556b & 0x1f))) &&
      (DAT_ram_010c1f24 == (DAT_ram_010d556a & 0x3f))) &&
     (((DAT_ram_010c1f23 == DAT_ram_010d5569 && (DAT_ram_010c1f22 == DAT_ram_010d5568)) &&
      (DAT_ram_010c1f21 == DAT_ram_010d5567)))) {
    DAT_ram_010c1f1d = 1;
  }
  return;
}


/* ---- disassembly ----
ram:000a58a0  addi -0x14,sp,sp
ram:000a58a4  st.w lp,0x10[sp]
ram:000a58a8  st.w r26,0xc[sp]
ram:000a58ac  st.w r27,0x8[sp]
ram:000a58b0  st.w r28,0x4[sp]
ram:000a58b4  st.w r29,0x0[sp]
ram:000a58b8  movhi 0x10d,r0,r17
ram:000a58bc  ld.bu 0x5569[r17],r17
ram:000a58c0  andi 0xf,r17,r16
ram:000a58c4  movhi 0x10d,r0,r15
ram:000a58c8  ld.bu 0x5569[r15],r15
ram:000a58cc  andi 0x30,r15,r14
ram:000a58d0  mov r14,r13
ram:000a58d2  sar 0x4,r13
ram:000a58d4  mov r13,r11
ram:000a58d6  mul 0xa,r11,r0
ram:000a58da  mov r11,r12
ram:000a58dc  mov r12,r10
ram:000a58de  add r16,r10
ram:000a58e0  mov r10,r17
ram:000a58e2  zxb r17
ram:000a58e4  mov r17,r9
ram:000a58e6  movhi 0x10d,r0,r16
ram:000a58ea  ld.bu 0x5568[r16],r16
ram:000a58ee  andi 0xf,r16,r15
ram:000a58f2  movhi 0x10d,r0,r14
ram:000a58f6  ld.bu 0x5568[r14],r14
ram:000a58fa  andi 0xf0,r14,r13
ram:000a58fe  mov r13,r12
ram:000a5900  sar 0x4,r12
ram:000a5902  mov r12,r10
ram:000a5904  mul 0xa,r10,r0
ram:000a5908  mov r10,r11
ram:000a590a  mov r11,r17
ram:000a590c  add r15,r17
ram:000a590e  mov r17,r16
ram:000a5910  zxb r16
ram:000a5912  mov r16,lp
ram:000a5914  movhi 0x10d,r0,r15
ram:000a5918  ld.bu 0x5567[r15],r15
ram:000a591c  andi 0xf,r15,r14
ram:000a5920  movhi 0x10d,r0,r13
ram:000a5924  ld.bu 0x5567[r13],r13
ram:000a5928  andi 0xf0,r13,r12
ram:000a592c  mov r12,r11
ram:000a592e  sar 0x4,r11
ram:000a5930  mov r11,r17
ram:000a5932  mul 0xa,r17,r0
ram:000a5936  mov r17,r10
ram:000a5938  mov r10,r16
ram:000a593a  add r14,r16
ram:000a593c  mov r16,r15
ram:000a593e  zxb r15
ram:000a5940  mov r15,r29
ram:000a5942  movhi 0x10d,r0,r14
ram:000a5946  ld.bu 0x556a[r14],r14
ram:000a594a  andi 0xc0,r14,r13
ram:000a594e  mov r13,r12
ram:000a5950  sar 0x6,r12
ram:000a5952  movhi 0x10d,r0,r11
ram:000a5956  ld.bu 0x4714[r11],r11
ram:000a595a  mov r11,r10
ram:000a595c  add r12,r10
ram:000a595e  mov r10,r17
ram:000a5960  zxb r17
ram:000a5962  mov r17,r28
ram:000a5964  movhi 0x10d,r0,r16
ram:000a5968  ld.bu 0x556b[r16],r16
ram:000a596c  andi 0xf,r16,r15
ram:000a5970  movhi 0x10d,r0,r14
ram:000a5974  ld.bu 0x556b[r14],r14
ram:000a5978  andi 0x10,r14,r13
ram:000a597c  mov r13,r12
ram:000a597e  sar 0x4,r12
ram:000a5980  mov r12,r10
ram:000a5982  mul 0xa,r10,r0
ram:000a5986  mov r10,r11
ram:000a5988  mov r11,r17
ram:000a598a  add r15,r17
ram:000a598c  mov r17,r16
ram:000a598e  zxb r16
ram:000a5990  mov r16,r27
ram:000a5992  movhi 0x10d,r0,r15
ram:000a5996  ld.bu 0x556a[r15],r15
ram:000a599a  andi 0xf,r15,r14
ram:000a599e  movhi 0x10d,r0,r13
ram:000a59a2  ld.bu 0x556a[r13],r13
ram:000a59a6  andi 0x30,r13,r12
ram:000a59aa  mov r12,r11
ram:000a59ac  sar 0x4,r11
ram:000a59ae  mov r11,r17
ram:000a59b0  mul 0xa,r17,r0
ram:000a59b4  mov r17,r10
ram:000a59b6  mov r10,r16
ram:000a59b8  add r14,r16
ram:000a59ba  mov r16,r15
ram:000a59bc  zxb r15
ram:000a59be  mov r15,r26
ram:000a59c0  mov r9,r14
ram:000a59c2  mov r14,r6
ram:000a59c4  mov lp,r13
ram:000a59c6  mov r13,r7
ram:000a59c8  mov r29,r12
ram:000a59ca  mov r12,r8
ram:000a59cc  jarl 0x000a8a80,lp
ram:000a59d0  mov r28,r11
ram:000a59d2  mov r11,r6
ram:000a59d4  mov r27,r10
ram:000a59d6  mov r10,r7
ram:000a59d8  mov r26,r17
ram:000a59da  mov r17,r8
ram:000a59dc  jarl 0x000a8e5a,lp
ram:000a59e0  movhi 0x10c,r0,r16
ram:000a59e4  ld.bu 0x1f1c[r16],r16
ram:000a59e8  cmp r0,r16
ram:000a59ea  bne 0x000a5a62
ram:000a59ec  movhi 0x10c,r0,r15
ram:000a59f0  ld.bu 0x1f25[r15],r15
ram:000a59f4  movhi 0x10d,r0,r14
ram:000a59f8  ld.bu 0x556b[r14],r14
ram:000a59fc  andi 0x1f,r14,r13
ram:000a5a00  cmp r13,r15
ram:000a5a02  bne 0x000a5a62
ram:000a5a04  movhi 0x10c,r0,r12
ram:000a5a08  ld.bu 0x1f24[r12],r12
ram:000a5a0c  movhi 0x10d,r0,r11
ram:000a5a10  ld.bu 0x556a[r11],r11
ram:000a5a14  andi 0x3f,r11,r10
ram:000a5a18  cmp r10,r12
ram:000a5a1a  bne 0x000a5a62
ram:000a5a1c  movhi 0x10c,r0,r17
ram:000a5a20  ld.bu 0x1f23[r17],r17
ram:000a5a24  movhi 0x10d,r0,r16
ram:000a5a28  ld.bu 0x5569[r16],r16
ram:000a5a2c  cmp r16,r17
ram:000a5a2e  bne 0x000a5a62
ram:000a5a30  movhi 0x10c,r0,r15
ram:000a5a34  ld.bu 0x1f22[r15],r15
ram:000a5a38  movhi 0x10d,r0,r14
ram:000a5a3c  ld.bu 0x5568[r14],r14
ram:000a5a40  cmp r14,r15
ram:000a5a42  bne 0x000a5a62
ram:000a5a44  movhi 0x10c,r0,r13
ram:000a5a48  ld.bu 0x1f21[r13],r13
ram:000a5a4c  movhi 0x10d,r0,r12
ram:000a5a50  ld.bu 0x5567[r12],r12
ram:000a5a54  cmp r12,r13
ram:000a5a56  bne 0x000a5a62
ram:000a5a58  mov 0x1,r11
ram:000a5a5a  movhi 0x10c,r0,r1
ram:000a5a5e  st.b r11,0x1f1d[r1]
ram:000a5a62  LAB_ram_000a5a62: ld.w 0x10[sp],lp
ram:000a5a66  ld.w 0x0[sp],r29
ram:000a5a6a  ld.w 0x4[sp],r28
ram:000a5a6e  ld.w 0x8[sp],r27
ram:000a5a72  ld.w 0xc[sp],r26
ram:000a5a76  addi 0x14,sp,sp
ram:000a5a7a  jmp [lp]
*/

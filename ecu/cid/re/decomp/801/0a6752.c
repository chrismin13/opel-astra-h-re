// rtc_to_clock @ ram:000a6752  (476 bytes)

/* Clock chip to software clock; compares with the alarm */

void rtc_to_clock(void)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  uVar3 = (uint)DAT_ram_010d5e92;
  uVar1 = (uint)DAT_ram_010d503c;
  uVar6 = (uint)DAT_ram_010d5e93;
  uVar4 = (uint)DAT_ram_010d5e93;
  uVar5 = (uint)DAT_ram_010d5e92;
  uVar2 = (uint)DAT_ram_010d5e92;
  clock_put_time(((int)(DAT_ram_010d5e91 & 0x30) >> 4) * 10 + (DAT_ram_010d5e91 & 0xf),
                 ((int)(DAT_ram_010d5e90 & 0xf0) >> 4) * 10 + (DAT_ram_010d5e90 & 0xf) & 0xff,
                 ((int)(DAT_ram_010d5e8f & 0xf0) >> 4) * 10 + (DAT_ram_010d5e8f & 0xf) & 0xff);
  clock_put_date(uVar1 + ((int)(uVar3 & 0xc0) >> 6) & 0xff,
                 ((int)(uVar4 & 0x10) >> 4) * 10 + (uVar6 & 0xf),
                 ((int)(uVar2 & 0x30) >> 4) * 10 + (uVar5 & 0xf));
  if ((((DAT_ram_010c2844 == '\0') && (DAT_ram_010c284d == (DAT_ram_010d5e93 & 0x1f))) &&
      (DAT_ram_010c284c == (DAT_ram_010d5e92 & 0x3f))) &&
     (((DAT_ram_010c284b == DAT_ram_010d5e91 && (DAT_ram_010c284a == DAT_ram_010d5e90)) &&
      (DAT_ram_010c2849 == DAT_ram_010d5e8f)))) {
    DAT_ram_010c2845 = 1;
  }
  return;
}


/* ---- disassembly ----
ram:000a6752  addi -0x14,sp,sp
ram:000a6756  st.w lp,0x10[sp]
ram:000a675a  st.w r26,0xc[sp]
ram:000a675e  st.w r27,0x8[sp]
ram:000a6762  st.w r28,0x4[sp]
ram:000a6766  st.w r29,0x0[sp]
ram:000a676a  movhi 0x10d,r0,r17
ram:000a676e  ld.bu 0x5e91[r17],r17
ram:000a6772  andi 0xf,r17,r16
ram:000a6776  movhi 0x10d,r0,r15
ram:000a677a  ld.bu 0x5e91[r15],r15
ram:000a677e  andi 0x30,r15,r14
ram:000a6782  mov r14,r13
ram:000a6784  sar 0x4,r13
ram:000a6786  mov r13,r11
ram:000a6788  mul 0xa,r11,r0
ram:000a678c  mov r11,r12
ram:000a678e  mov r12,r10
ram:000a6790  add r16,r10
ram:000a6792  mov r10,r17
ram:000a6794  zxb r17
ram:000a6796  mov r17,r9
ram:000a6798  movhi 0x10d,r0,r16
ram:000a679c  ld.bu 0x5e90[r16],r16
ram:000a67a0  andi 0xf,r16,r15
ram:000a67a4  movhi 0x10d,r0,r14
ram:000a67a8  ld.bu 0x5e90[r14],r14
ram:000a67ac  andi 0xf0,r14,r13
ram:000a67b0  mov r13,r12
ram:000a67b2  sar 0x4,r12
ram:000a67b4  mov r12,r10
ram:000a67b6  mul 0xa,r10,r0
ram:000a67ba  mov r10,r11
ram:000a67bc  mov r11,r17
ram:000a67be  add r15,r17
ram:000a67c0  mov r17,r16
ram:000a67c2  zxb r16
ram:000a67c4  mov r16,lp
ram:000a67c6  movhi 0x10d,r0,r15
ram:000a67ca  ld.bu 0x5e8f[r15],r15
ram:000a67ce  andi 0xf,r15,r14
ram:000a67d2  movhi 0x10d,r0,r13
ram:000a67d6  ld.bu 0x5e8f[r13],r13
ram:000a67da  andi 0xf0,r13,r12
ram:000a67de  mov r12,r11
ram:000a67e0  sar 0x4,r11
ram:000a67e2  mov r11,r17
ram:000a67e4  mul 0xa,r17,r0
ram:000a67e8  mov r17,r10
ram:000a67ea  mov r10,r16
ram:000a67ec  add r14,r16
ram:000a67ee  mov r16,r15
ram:000a67f0  zxb r15
ram:000a67f2  mov r15,r29
ram:000a67f4  movhi 0x10d,r0,r14
ram:000a67f8  ld.bu 0x5e92[r14],r14
ram:000a67fc  andi 0xc0,r14,r13
ram:000a6800  mov r13,r12
ram:000a6802  sar 0x6,r12
ram:000a6804  movhi 0x10d,r0,r11
ram:000a6808  ld.bu 0x503c[r11],r11
ram:000a680c  mov r11,r10
ram:000a680e  add r12,r10
ram:000a6810  mov r10,r17
ram:000a6812  zxb r17
ram:000a6814  mov r17,r28
ram:000a6816  movhi 0x10d,r0,r16
ram:000a681a  ld.bu 0x5e93[r16],r16
ram:000a681e  andi 0xf,r16,r15
ram:000a6822  movhi 0x10d,r0,r14
ram:000a6826  ld.bu 0x5e93[r14],r14
ram:000a682a  andi 0x10,r14,r13
ram:000a682e  mov r13,r12
ram:000a6830  sar 0x4,r12
ram:000a6832  mov r12,r10
ram:000a6834  mul 0xa,r10,r0
ram:000a6838  mov r10,r11
ram:000a683a  mov r11,r17
ram:000a683c  add r15,r17
ram:000a683e  mov r17,r16
ram:000a6840  zxb r16
ram:000a6842  mov r16,r27
ram:000a6844  movhi 0x10d,r0,r15
ram:000a6848  ld.bu 0x5e92[r15],r15
ram:000a684c  andi 0xf,r15,r14
ram:000a6850  movhi 0x10d,r0,r13
ram:000a6854  ld.bu 0x5e92[r13],r13
ram:000a6858  andi 0x30,r13,r12
ram:000a685c  mov r12,r11
ram:000a685e  sar 0x4,r11
ram:000a6860  mov r11,r17
ram:000a6862  mul 0xa,r17,r0
ram:000a6866  mov r17,r10
ram:000a6868  mov r10,r16
ram:000a686a  add r14,r16
ram:000a686c  mov r16,r15
ram:000a686e  zxb r15
ram:000a6870  mov r15,r26
ram:000a6872  mov r9,r14
ram:000a6874  mov r14,r6
ram:000a6876  mov lp,r13
ram:000a6878  mov r13,r7
ram:000a687a  mov r29,r12
ram:000a687c  mov r12,r8
ram:000a687e  jarl 0x000a9932,lp
ram:000a6882  mov r28,r11
ram:000a6884  mov r11,r6
ram:000a6886  mov r27,r10
ram:000a6888  mov r10,r7
ram:000a688a  mov r26,r17
ram:000a688c  mov r17,r8
ram:000a688e  jarl 0x000a9d0c,lp
ram:000a6892  movhi 0x10c,r0,r16
ram:000a6896  ld.bu 0x2844[r16],r16
ram:000a689a  cmp r0,r16
ram:000a689c  bne 0x000a6914
ram:000a689e  movhi 0x10c,r0,r15
ram:000a68a2  ld.bu 0x284d[r15],r15
ram:000a68a6  movhi 0x10d,r0,r14
ram:000a68aa  ld.bu 0x5e93[r14],r14
ram:000a68ae  andi 0x1f,r14,r13
ram:000a68b2  cmp r13,r15
ram:000a68b4  bne 0x000a6914
ram:000a68b6  movhi 0x10c,r0,r12
ram:000a68ba  ld.bu 0x284c[r12],r12
ram:000a68be  movhi 0x10d,r0,r11
ram:000a68c2  ld.bu 0x5e92[r11],r11
ram:000a68c6  andi 0x3f,r11,r10
ram:000a68ca  cmp r10,r12
ram:000a68cc  bne 0x000a6914
ram:000a68ce  movhi 0x10c,r0,r17
ram:000a68d2  ld.bu 0x284b[r17],r17
ram:000a68d6  movhi 0x10d,r0,r16
ram:000a68da  ld.bu 0x5e91[r16],r16
ram:000a68de  cmp r16,r17
ram:000a68e0  bne 0x000a6914
ram:000a68e2  movhi 0x10c,r0,r15
ram:000a68e6  ld.bu 0x284a[r15],r15
ram:000a68ea  movhi 0x10d,r0,r14
ram:000a68ee  ld.bu 0x5e90[r14],r14
ram:000a68f2  cmp r14,r15
ram:000a68f4  bne 0x000a6914
ram:000a68f6  movhi 0x10c,r0,r13
ram:000a68fa  ld.bu 0x2849[r13],r13
ram:000a68fe  movhi 0x10d,r0,r12
ram:000a6902  ld.bu 0x5e8f[r12],r12
ram:000a6906  cmp r12,r13
ram:000a6908  bne 0x000a6914
ram:000a690a  mov 0x1,r11
ram:000a690c  movhi 0x10c,r0,r1
ram:000a6910  st.b r11,0x2845[r1]
ram:000a6914  LAB_ram_000a6914: ld.w 0x10[sp],lp
ram:000a6918  ld.w 0x0[sp],r29
ram:000a691c  ld.w 0x4[sp],r28
ram:000a6920  ld.w 0x8[sp],r27
ram:000a6924  ld.w 0xc[sp],r26
ram:000a6928  addi 0x14,sp,sp
ram:000a692c  jmp [lp]
*/

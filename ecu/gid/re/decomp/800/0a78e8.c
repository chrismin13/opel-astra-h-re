// FUN_ram_000a78e8 @ ram:000a78e8  (476 bytes)

void FUN_ram_000a78e8(void)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  uVar3 = (uint)DAT_ram_0104635a;
  uVar1 = (uint)DAT_ram_01045500;
  uVar6 = (uint)DAT_ram_0104635b;
  uVar4 = (uint)DAT_ram_0104635b;
  uVar5 = (uint)DAT_ram_0104635a;
  uVar2 = (uint)DAT_ram_0104635a;
  FUN_ram_000aaa92(((int)(DAT_ram_01046359 & 0x30) >> 4) * 10 + (DAT_ram_01046359 & 0xf),
                   ((int)(DAT_ram_01046358 & 0xf0) >> 4) * 10 + (DAT_ram_01046358 & 0xf) & 0xff,
                   ((int)(DAT_ram_01046357 & 0xf0) >> 4) * 10 + (DAT_ram_01046357 & 0xf) & 0xff);
  FUN_ram_000aae6c(uVar1 + ((int)(uVar3 & 0xc0) >> 6) & 0xff,
                   ((int)(uVar4 & 0x10) >> 4) * 10 + (uVar6 & 0xf),
                   ((int)(uVar2 & 0x30) >> 4) * 10 + (uVar5 & 0xf));
  if ((((DAT_ram_01041924 == '\0') && (DAT_ram_0104192d == (DAT_ram_0104635b & 0x1f))) &&
      (DAT_ram_0104192c == (DAT_ram_0104635a & 0x3f))) &&
     (((DAT_ram_0104192b == DAT_ram_01046359 && (DAT_ram_0104192a == DAT_ram_01046358)) &&
      (DAT_ram_01041929 == DAT_ram_01046357)))) {
    DAT_ram_01041925 = 1;
  }
  return;
}


/* ---- disassembly ----
ram:000a78e8  addi -0x14,sp,sp
ram:000a78ec  st.w lp,0x10[sp]
ram:000a78f0  st.w r26,0xc[sp]
ram:000a78f4  st.w r27,0x8[sp]
ram:000a78f8  st.w r28,0x4[sp]
ram:000a78fc  st.w r29,0x0[sp]
ram:000a7900  movhi 0x104,r0,r17
ram:000a7904  ld.bu 0x6359[r17],r17
ram:000a7908  andi 0xf,r17,r16
ram:000a790c  movhi 0x104,r0,r15
ram:000a7910  ld.bu 0x6359[r15],r15
ram:000a7914  andi 0x30,r15,r14
ram:000a7918  mov r14,r13
ram:000a791a  sar 0x4,r13
ram:000a791c  mov r13,r11
ram:000a791e  mul 0xa,r11,r0
ram:000a7922  mov r11,r12
ram:000a7924  mov r12,r10
ram:000a7926  add r16,r10
ram:000a7928  mov r10,r17
ram:000a792a  zxb r17
ram:000a792c  mov r17,r9
ram:000a792e  movhi 0x104,r0,r16
ram:000a7932  ld.bu 0x6358[r16],r16
ram:000a7936  andi 0xf,r16,r15
ram:000a793a  movhi 0x104,r0,r14
ram:000a793e  ld.bu 0x6358[r14],r14
ram:000a7942  andi 0xf0,r14,r13
ram:000a7946  mov r13,r12
ram:000a7948  sar 0x4,r12
ram:000a794a  mov r12,r10
ram:000a794c  mul 0xa,r10,r0
ram:000a7950  mov r10,r11
ram:000a7952  mov r11,r17
ram:000a7954  add r15,r17
ram:000a7956  mov r17,r16
ram:000a7958  zxb r16
ram:000a795a  mov r16,lp
ram:000a795c  movhi 0x104,r0,r15
ram:000a7960  ld.bu 0x6357[r15],r15
ram:000a7964  andi 0xf,r15,r14
ram:000a7968  movhi 0x104,r0,r13
ram:000a796c  ld.bu 0x6357[r13],r13
ram:000a7970  andi 0xf0,r13,r12
ram:000a7974  mov r12,r11
ram:000a7976  sar 0x4,r11
ram:000a7978  mov r11,r17
ram:000a797a  mul 0xa,r17,r0
ram:000a797e  mov r17,r10
ram:000a7980  mov r10,r16
ram:000a7982  add r14,r16
ram:000a7984  mov r16,r15
ram:000a7986  zxb r15
ram:000a7988  mov r15,r29
ram:000a798a  movhi 0x104,r0,r14
ram:000a798e  ld.bu 0x635a[r14],r14
ram:000a7992  andi 0xc0,r14,r13
ram:000a7996  mov r13,r12
ram:000a7998  sar 0x6,r12
ram:000a799a  movhi 0x104,r0,r11
ram:000a799e  ld.bu 0x5500[r11],r11
ram:000a79a2  mov r11,r10
ram:000a79a4  add r12,r10
ram:000a79a6  mov r10,r17
ram:000a79a8  zxb r17
ram:000a79aa  mov r17,r28
ram:000a79ac  movhi 0x104,r0,r16
ram:000a79b0  ld.bu 0x635b[r16],r16
ram:000a79b4  andi 0xf,r16,r15
ram:000a79b8  movhi 0x104,r0,r14
ram:000a79bc  ld.bu 0x635b[r14],r14
ram:000a79c0  andi 0x10,r14,r13
ram:000a79c4  mov r13,r12
ram:000a79c6  sar 0x4,r12
ram:000a79c8  mov r12,r10
ram:000a79ca  mul 0xa,r10,r0
ram:000a79ce  mov r10,r11
ram:000a79d0  mov r11,r17
ram:000a79d2  add r15,r17
ram:000a79d4  mov r17,r16
ram:000a79d6  zxb r16
ram:000a79d8  mov r16,r27
ram:000a79da  movhi 0x104,r0,r15
ram:000a79de  ld.bu 0x635a[r15],r15
ram:000a79e2  andi 0xf,r15,r14
ram:000a79e6  movhi 0x104,r0,r13
ram:000a79ea  ld.bu 0x635a[r13],r13
ram:000a79ee  andi 0x30,r13,r12
ram:000a79f2  mov r12,r11
ram:000a79f4  sar 0x4,r11
ram:000a79f6  mov r11,r17
ram:000a79f8  mul 0xa,r17,r0
ram:000a79fc  mov r17,r10
ram:000a79fe  mov r10,r16
ram:000a7a00  add r14,r16
ram:000a7a02  mov r16,r15
ram:000a7a04  zxb r15
ram:000a7a06  mov r15,r26
ram:000a7a08  mov r9,r14
ram:000a7a0a  mov r14,r6
ram:000a7a0c  mov lp,r13
ram:000a7a0e  mov r13,r7
ram:000a7a10  mov r29,r12
ram:000a7a12  mov r12,r8
ram:000a7a14  jarl 0x000aaa92,lp
ram:000a7a18  mov r28,r11
ram:000a7a1a  mov r11,r6
ram:000a7a1c  mov r27,r10
ram:000a7a1e  mov r10,r7
ram:000a7a20  mov r26,r17
ram:000a7a22  mov r17,r8
ram:000a7a24  jarl 0x000aae6c,lp
ram:000a7a28  movhi 0x104,r0,r16
ram:000a7a2c  ld.bu 0x1924[r16],r16
ram:000a7a30  cmp r0,r16
ram:000a7a32  bne 0x000a7aaa
ram:000a7a34  movhi 0x104,r0,r15
ram:000a7a38  ld.bu 0x192d[r15],r15
ram:000a7a3c  movhi 0x104,r0,r14
ram:000a7a40  ld.bu 0x635b[r14],r14
ram:000a7a44  andi 0x1f,r14,r13
ram:000a7a48  cmp r13,r15
ram:000a7a4a  bne 0x000a7aaa
ram:000a7a4c  movhi 0x104,r0,r12
ram:000a7a50  ld.bu 0x192c[r12],r12
ram:000a7a54  movhi 0x104,r0,r11
ram:000a7a58  ld.bu 0x635a[r11],r11
ram:000a7a5c  andi 0x3f,r11,r10
ram:000a7a60  cmp r10,r12
ram:000a7a62  bne 0x000a7aaa
ram:000a7a64  movhi 0x104,r0,r17
ram:000a7a68  ld.bu 0x192b[r17],r17
ram:000a7a6c  movhi 0x104,r0,r16
ram:000a7a70  ld.bu 0x6359[r16],r16
ram:000a7a74  cmp r16,r17
ram:000a7a76  bne 0x000a7aaa
ram:000a7a78  movhi 0x104,r0,r15
ram:000a7a7c  ld.bu 0x192a[r15],r15
ram:000a7a80  movhi 0x104,r0,r14
ram:000a7a84  ld.bu 0x6358[r14],r14
ram:000a7a88  cmp r14,r15
ram:000a7a8a  bne 0x000a7aaa
ram:000a7a8c  movhi 0x104,r0,r13
ram:000a7a90  ld.bu 0x1929[r13],r13
ram:000a7a94  movhi 0x104,r0,r12
ram:000a7a98  ld.bu 0x6357[r12],r12
ram:000a7a9c  cmp r12,r13
ram:000a7a9e  bne 0x000a7aaa
ram:000a7aa0  mov 0x1,r11
ram:000a7aa2  movhi 0x104,r0,r1
ram:000a7aa6  st.b r11,0x1925[r1]
ram:000a7aaa  LAB_ram_000a7aaa: ld.w 0x10[sp],lp
ram:000a7aae  ld.w 0x0[sp],r29
ram:000a7ab2  ld.w 0x4[sp],r28
ram:000a7ab6  ld.w 0x8[sp],r27
ram:000a7aba  ld.w 0xc[sp],r26
ram:000a7abe  addi 0x14,sp,sp
ram:000a7ac2  jmp [lp]
*/

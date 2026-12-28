// FUN_ram_00037786 @ ram:00037786  (366 bytes)

void FUN_ram_00037786(undefined4 param_1,byte *param_2,byte *param_3)

{
  byte bVar1;
  byte bStack_12;
  byte bStack_11;
  byte bStack_10;
  byte bStack_f;
  byte bStack_e;
  byte bStack_d;
  
  FUN_ram_000aae26(&bStack_12,&bStack_11,&bStack_10);
  FUN_ram_000aaa22(&bStack_f,&bStack_e,&bStack_d);
  if (*param_3 == 0) {
    if ((param_3[1] < bStack_f) || ((param_3[1] == bStack_f && (param_3[2] <= bStack_e)))) {
      param_2[2] = bStack_10 + 1;
    }
    else {
      param_2[2] = bStack_10;
    }
  }
  else {
    param_2[2] = *param_3;
  }
  param_2[5] = bStack_d;
  param_2[4] = param_3[2];
  param_2[3] = param_3[1];
  bVar1 = (&DAT_ram_000c5deb)[bStack_11];
  if ((bStack_11 == 2) &&
     ((((bStack_12 & 3) == 0 && ((uint)bStack_12 % 100 != 0)) || ((uint)bStack_12 % 400 == 0)))) {
    bVar1 = bVar1 + 1;
  }
  if (bVar1 < param_2[2]) {
    param_2[1] = bStack_11 + 1;
    param_2[2] = 1;
  }
  if (param_2[2] < bStack_10) {
    param_2[1] = bStack_11 + 1;
  }
  else {
    param_2[1] = bStack_11;
  }
  if (param_2[1] < 0xd) {
    *param_2 = bStack_12;
  }
  else {
    *param_2 = bStack_12 + 1;
    param_2[1] = 1;
  }
  return;
}


/* ---- disassembly ----
ram:00037786  addi -0x14,sp,sp
ram:0003778a  st.w lp,0x10[sp]
ram:0003778e  st.w r28,0xc[sp]
ram:00037792  st.w r29,0x8[sp]
ram:00037796  mov r7,r29
ram:00037798  mov r8,r28
ram:0003779a  movea 0x2,sp,r6
ram:0003779e  movea 0x3,sp,r7
ram:000377a2  movea 0x4,sp,r8
ram:000377a6  jarl 0x000aae26,lp
ram:000377aa  movea 0x5,sp,r6
ram:000377ae  movea 0x6,sp,r7
ram:000377b2  movea 0x7,sp,r8
ram:000377b6  jarl 0x000aaa22,lp
ram:000377ba  ld.bu 0x0[r28],r17
ram:000377be  cmp r0,r17
ram:000377c0  bne 0x00037802
ram:000377c2  ld.bu 0x1[r28],r16
ram:000377c6  ld.bu 0x5[sp],r15
ram:000377ca  cmp r15,r16
ram:000377cc  bc 0x000377e6
ram:000377ce  ld.bu 0x1[r28],r14
ram:000377d2  ld.bu 0x5[sp],r13
ram:000377d6  cmp r13,r14
ram:000377d8  bne 0x000377f8
ram:000377da  ld.bu 0x2[r28],r12
ram:000377de  ld.bu 0x6[sp],r11
ram:000377e2  cmp r11,r12
ram:000377e4  bh 0x000377f8
ram:000377e6  LAB_ram_000377e6: ld.bu 0x4[sp],r10
ram:000377ea  addi 0x1,r10,r17
ram:000377ee  mov r17,r16
ram:000377f0  zxb r16
ram:000377f2  st.b r16,0x2[r29]
ram:000377f6  br 0x0003780a
ram:000377f8  LAB_ram_000377f8: ld.bu 0x4[sp],r15
ram:000377fc  st.b r15,0x2[r29]
ram:00037800  br 0x0003780a
ram:00037802  LAB_ram_00037802: ld.bu 0x0[r28],r14
ram:00037806  st.b r14,0x2[r29]
ram:0003780a  LAB_ram_0003780a: ld.bu 0x7[sp],r13
ram:0003780e  st.b r13,0x5[r29]
ram:00037812  ld.bu 0x2[r28],r12
ram:00037816  st.b r12,0x4[r29]
ram:0003781a  ld.bu 0x1[r28],r11
ram:0003781e  st.b r11,0x3[r29]
ram:00037822  mov 0xc5dec,r17
ram:00037828  addi -0x1,r17,r10
ram:0003782c  ld.bu 0x3[sp],r16
ram:00037830  mov r16,r15
ram:00037832  add r10,r15
ram:00037834  ld.bu 0x0[r15],r9
ram:00037838  ld.bu 0x3[sp],r14
ram:0003783c  cmp 0x2,r14
ram:0003783e  bne 0x00037874
ram:00037840  ld.bu 0x2[sp],r13
ram:00037844  andi 0x3,r13,r12
ram:00037848  cmp r0,r12
ram:0003784a  bne 0x0003785e
ram:0003784c  movea 0x64,r0,r10
ram:00037850  ld.bu 0x2[sp],r16
ram:00037854  mov r16,r17
ram:00037856  divh r10,r17,r11
ram:0003785a  cmp r0,r11
ram:0003785c  bne 0x00037870
ram:0003785e  LAB_ram_0003785e: movea 0x190,r0,r14
ram:00037862  ld.bu 0x2[sp],r12
ram:00037866  mov r12,r13
ram:00037868  divh r14,r13,r15
ram:0003786c  cmp r0,r15
ram:0003786e  bne 0x00037874
ram:00037870  LAB_ram_00037870: add 0x1,r9
ram:00037872  zxb r9
ram:00037874  LAB_ram_00037874: ld.bu 0x2[r29],r11
ram:00037878  mov r9,r10
ram:0003787a  cmp r10,r11
ram:0003787c  bnh 0x00037894
ram:0003787e  ld.bu 0x3[sp],r17
ram:00037882  addi 0x1,r17,r16
ram:00037886  mov r16,r15
ram:00037888  zxb r15
ram:0003788a  st.b r15,0x1[r29]
ram:0003788e  mov 0x1,r14
ram:00037890  st.b r14,0x2[r29]
ram:00037894  LAB_ram_00037894: ld.bu 0x2[r29],r13
ram:00037898  ld.bu 0x4[sp],r12
ram:0003789c  cmp r12,r13
ram:0003789e  bnc 0x000378b2
ram:000378a0  ld.bu 0x3[sp],r11
ram:000378a4  addi 0x1,r11,r10
ram:000378a8  mov r10,r17
ram:000378aa  zxb r17
ram:000378ac  st.b r17,0x1[r29]
ram:000378b0  br 0x000378ba
ram:000378b2  LAB_ram_000378b2: ld.bu 0x3[sp],r16
ram:000378b6  st.b r16,0x1[r29]
ram:000378ba  LAB_ram_000378ba: ld.bu 0x1[r29],r15
ram:000378be  cmp 0xc,r15
ram:000378c0  bnh 0x000378da
ram:000378c2  ld.bu 0x2[sp],r14
ram:000378c6  addi 0x1,r14,r13
ram:000378ca  mov r13,r12
ram:000378cc  zxb r12
ram:000378ce  st.b r12,0x0[r29]
ram:000378d2  mov 0x1,r11
ram:000378d4  st.b r11,0x1[r29]
ram:000378d8  br 0x000378e2
ram:000378da  LAB_ram_000378da: ld.bu 0x2[sp],r10
ram:000378de  st.b r10,0x0[r29]
ram:000378e2  LAB_ram_000378e2: ld.w 0x10[sp],lp
ram:000378e6  ld.w 0x8[sp],r29
ram:000378ea  ld.w 0xc[sp],r28
ram:000378ee  addi 0x14,sp,sp
ram:000378f2  jmp [lp]
*/

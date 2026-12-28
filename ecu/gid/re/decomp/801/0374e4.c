// FUN_ram_000374e4 @ ram:000374e4  (366 bytes)

void FUN_ram_000374e4(undefined4 param_1,byte *param_2,byte *param_3)

{
  byte bVar1;
  byte bStack_12;
  byte bStack_11;
  byte bStack_10;
  byte bStack_f;
  byte bStack_e;
  byte bStack_d;
  
  FUN_ram_000abce4(&bStack_12,&bStack_11,&bStack_10);
  FUN_ram_000ab8e0(&bStack_f,&bStack_e,&bStack_d);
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
  bVar1 = (&DAT_ram_000c6c43)[bStack_11];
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
ram:000374e4  addi -0x14,sp,sp
ram:000374e8  st.w lp,0x10[sp]
ram:000374ec  st.w r28,0xc[sp]
ram:000374f0  st.w r29,0x8[sp]
ram:000374f4  mov r7,r29
ram:000374f6  mov r8,r28
ram:000374f8  movea 0x2,sp,r6
ram:000374fc  movea 0x3,sp,r7
ram:00037500  movea 0x4,sp,r8
ram:00037504  jarl 0x000abce4,lp
ram:00037508  movea 0x5,sp,r6
ram:0003750c  movea 0x6,sp,r7
ram:00037510  movea 0x7,sp,r8
ram:00037514  jarl 0x000ab8e0,lp
ram:00037518  ld.bu 0x0[r28],r17
ram:0003751c  cmp r0,r17
ram:0003751e  bne 0x00037560
ram:00037520  ld.bu 0x1[r28],r16
ram:00037524  ld.bu 0x5[sp],r15
ram:00037528  cmp r15,r16
ram:0003752a  bc 0x00037544
ram:0003752c  ld.bu 0x1[r28],r14
ram:00037530  ld.bu 0x5[sp],r13
ram:00037534  cmp r13,r14
ram:00037536  bne 0x00037556
ram:00037538  ld.bu 0x2[r28],r12
ram:0003753c  ld.bu 0x6[sp],r11
ram:00037540  cmp r11,r12
ram:00037542  bh 0x00037556
ram:00037544  LAB_ram_00037544: ld.bu 0x4[sp],r10
ram:00037548  addi 0x1,r10,r17
ram:0003754c  mov r17,r16
ram:0003754e  zxb r16
ram:00037550  st.b r16,0x2[r29]
ram:00037554  br 0x00037568
ram:00037556  LAB_ram_00037556: ld.bu 0x4[sp],r15
ram:0003755a  st.b r15,0x2[r29]
ram:0003755e  br 0x00037568
ram:00037560  LAB_ram_00037560: ld.bu 0x0[r28],r14
ram:00037564  st.b r14,0x2[r29]
ram:00037568  LAB_ram_00037568: ld.bu 0x7[sp],r13
ram:0003756c  st.b r13,0x5[r29]
ram:00037570  ld.bu 0x2[r28],r12
ram:00037574  st.b r12,0x4[r29]
ram:00037578  ld.bu 0x1[r28],r11
ram:0003757c  st.b r11,0x3[r29]
ram:00037580  mov 0xc6c44,r17
ram:00037586  addi -0x1,r17,r10
ram:0003758a  ld.bu 0x3[sp],r16
ram:0003758e  mov r16,r15
ram:00037590  add r10,r15
ram:00037592  ld.bu 0x0[r15],r9
ram:00037596  ld.bu 0x3[sp],r14
ram:0003759a  cmp 0x2,r14
ram:0003759c  bne 0x000375d2
ram:0003759e  ld.bu 0x2[sp],r13
ram:000375a2  andi 0x3,r13,r12
ram:000375a6  cmp r0,r12
ram:000375a8  bne 0x000375bc
ram:000375aa  movea 0x64,r0,r10
ram:000375ae  ld.bu 0x2[sp],r16
ram:000375b2  mov r16,r17
ram:000375b4  divh r10,r17,r11
ram:000375b8  cmp r0,r11
ram:000375ba  bne 0x000375ce
ram:000375bc  LAB_ram_000375bc: movea 0x190,r0,r14
ram:000375c0  ld.bu 0x2[sp],r12
ram:000375c4  mov r12,r13
ram:000375c6  divh r14,r13,r15
ram:000375ca  cmp r0,r15
ram:000375cc  bne 0x000375d2
ram:000375ce  LAB_ram_000375ce: add 0x1,r9
ram:000375d0  zxb r9
ram:000375d2  LAB_ram_000375d2: ld.bu 0x2[r29],r11
ram:000375d6  mov r9,r10
ram:000375d8  cmp r10,r11
ram:000375da  bnh 0x000375f2
ram:000375dc  ld.bu 0x3[sp],r17
ram:000375e0  addi 0x1,r17,r16
ram:000375e4  mov r16,r15
ram:000375e6  zxb r15
ram:000375e8  st.b r15,0x1[r29]
ram:000375ec  mov 0x1,r14
ram:000375ee  st.b r14,0x2[r29]
ram:000375f2  LAB_ram_000375f2: ld.bu 0x2[r29],r13
ram:000375f6  ld.bu 0x4[sp],r12
ram:000375fa  cmp r12,r13
ram:000375fc  bnc 0x00037610
ram:000375fe  ld.bu 0x3[sp],r11
ram:00037602  addi 0x1,r11,r10
ram:00037606  mov r10,r17
ram:00037608  zxb r17
ram:0003760a  st.b r17,0x1[r29]
ram:0003760e  br 0x00037618
ram:00037610  LAB_ram_00037610: ld.bu 0x3[sp],r16
ram:00037614  st.b r16,0x1[r29]
ram:00037618  LAB_ram_00037618: ld.bu 0x1[r29],r15
ram:0003761c  cmp 0xc,r15
ram:0003761e  bnh 0x00037638
ram:00037620  ld.bu 0x2[sp],r14
ram:00037624  addi 0x1,r14,r13
ram:00037628  mov r13,r12
ram:0003762a  zxb r12
ram:0003762c  st.b r12,0x0[r29]
ram:00037630  mov 0x1,r11
ram:00037632  st.b r11,0x1[r29]
ram:00037636  br 0x00037640
ram:00037638  LAB_ram_00037638: ld.bu 0x2[sp],r10
ram:0003763c  st.b r10,0x0[r29]
ram:00037640  LAB_ram_00037640: ld.w 0x10[sp],lp
ram:00037644  ld.w 0x8[sp],r29
ram:00037648  ld.w 0xc[sp],r28
ram:0003764c  addi 0x14,sp,sp
ram:00037650  jmp [lp]
*/

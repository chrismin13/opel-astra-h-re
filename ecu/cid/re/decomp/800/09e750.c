// Gateway_Handle450 @ ram:0009e750  (276 bytes)

/* 0x450 to MS frame */

void Gateway_Handle450(void)

{
  bool bVar1;
  int iVar2;
  byte bVar3;
  byte bStack_6;
  byte bStack_5;
  
  sig_ls_450_b0_0(&bStack_6,&bStack_5);
  bVar3 = DAT_ram_010d408e & 1;
  DAT_ram_010d408e = DAT_ram_010d408e & 0xfe | bStack_5 & 1;
  if (bVar3 != bStack_5) {
    il_send(3);
  }
  bVar1 = (bool)(DAT_ram_010d408d & 1);
  if ((bStack_6 & 2) == 0) {
    DAT_ram_010d408d = DAT_ram_010d408d | 1;
  }
  else {
    DAT_ram_010d408d = DAT_ram_010d408d & 0xfe;
  }
  if (bVar1 != ((bStack_6 & 2) == 0)) {
    il_send(3);
  }
  sig_ls_450_b1_0(&bStack_6,&bStack_5);
  DAT_ram_010d408f = bStack_5;
  sig_ls_450_b2_0(&bStack_6,&bStack_5);
  DAT_ram_010d4090 = bStack_5;
  il_send(3);
  iVar2 = (int)(char)DAT_ram_010d408d;
  if ((bStack_6 & 2) == 0) {
    DAT_ram_010d408d = DAT_ram_010d408d | 2;
  }
  else {
    DAT_ram_010d408d = DAT_ram_010d408d & 0xfd;
  }
  if (-((iVar2 << 0x1e) >> 0x1f) != (uint)((bStack_6 & 2) == 0)) {
    il_send(3);
  }
  return;
}


/* ---- disassembly ----
ram:0009e750  add -0x8,sp
ram:0009e752  st.w lp,0x4[sp]
ram:0009e756  movea 0x2,sp,r6
ram:0009e75a  movea 0x3,sp,r7
ram:0009e75e  jarl 0x00027eba,lp
ram:0009e762  mov 0x0,r10
ram:0009e764  movhi 0x10d,r0,r17
ram:0009e768  ld.b 0x408e[r17],r17
ram:0009e76c  andi 0x1,r17,r17
ram:0009e770  ld.bu 0x3[sp],r16
ram:0009e774  cmp r16,r17
ram:0009e776  be 0x0009e77a
ram:0009e778  mov 0x1,r10
ram:0009e77a  LAB_ram_0009e77a: ld.bu 0x3[sp],r15
ram:0009e77e  movhi 0x10d,r0,r14
ram:0009e782  ld.b 0x408e[r14],r14
ram:0009e786  movea 0xfe,r0,r18
ram:0009e78a  and r18,r14
ram:0009e78c  andi 0x1,r15,r13
ram:0009e790  or r13,r14
ram:0009e792  movhi 0x10d,r0,r1
ram:0009e796  st.b r14,0x408e[r1]
ram:0009e79a  mov r10,r12
ram:0009e79c  cmp r0,r12
ram:0009e79e  be 0x0009e7a6
ram:0009e7a0  mov 0x3,r6
ram:0009e7a2  jarl 0x0001214c,lp
ram:0009e7a6  LAB_ram_0009e7a6: mov 0x0,r12
ram:0009e7a8  movhi 0x10d,r0,r11
ram:0009e7ac  ld.b 0x408d[r11],r11
ram:0009e7b0  andi 0x1,r11,r11
ram:0009e7b4  tst1 0x1,0x2[sp]
ram:0009e7b8  setfe r10
ram:0009e7bc  cmp r10,r11
ram:0009e7be  be 0x0009e7c2
ram:0009e7c0  mov 0x1,r12
ram:0009e7c2  LAB_ram_0009e7c2: tst1 0x1,0x2[sp]
ram:0009e7c6  bne 0x0009e7d2
ram:0009e7c8  movhi 0x10d,r0,r1
ram:0009e7cc  set1 0x0,0x408d[r1]
ram:0009e7d0  br 0x0009e7da
ram:0009e7d2  LAB_ram_0009e7d2: movhi 0x10d,r0,r1
ram:0009e7d6  clr1 0x0,0x408d[r1]
ram:0009e7da  LAB_ram_0009e7da: mov r12,r17
ram:0009e7dc  cmp r0,r17
ram:0009e7de  be 0x0009e7e6
ram:0009e7e0  mov 0x3,r6
ram:0009e7e2  jarl 0x0001214c,lp
ram:0009e7e6  LAB_ram_0009e7e6: movea 0x2,sp,r6
ram:0009e7ea  movea 0x3,sp,r7
ram:0009e7ee  jarl 0x00027f5e,lp
ram:0009e7f2  ld.bu 0x3[sp],r16
ram:0009e7f6  movhi 0x10d,r0,r1
ram:0009e7fa  st.b r16,0x408f[r1]
ram:0009e7fe  movea 0x2,sp,r6
ram:0009e802  movea 0x3,sp,r7
ram:0009e806  jarl 0x00027ffe,lp
ram:0009e80a  ld.bu 0x3[sp],r15
ram:0009e80e  movhi 0x10d,r0,r1
ram:0009e812  st.b r15,0x4090[r1]
ram:0009e816  mov 0x3,r6
ram:0009e818  jarl 0x0001214c,lp
ram:0009e81c  mov 0x0,r10
ram:0009e81e  movhi 0x10d,r0,r14
ram:0009e822  ld.b 0x408d[r14],r14
ram:0009e826  shl 0x1e,r14
ram:0009e828  shr 0x1f,r14
ram:0009e82a  tst1 0x1,0x2[sp]
ram:0009e82e  setfe r13
ram:0009e832  cmp r13,r14
ram:0009e834  be 0x0009e838
ram:0009e836  mov 0x1,r10
ram:0009e838  LAB_ram_0009e838: tst1 0x1,0x2[sp]
ram:0009e83c  bne 0x0009e848
ram:0009e83e  movhi 0x10d,r0,r1
ram:0009e842  set1 0x1,0x408d[r1]
ram:0009e846  br 0x0009e850
ram:0009e848  LAB_ram_0009e848: movhi 0x10d,r0,r1
ram:0009e84c  clr1 0x1,0x408d[r1]
ram:0009e850  LAB_ram_0009e850: mov r10,r12
ram:0009e852  cmp r0,r12
ram:0009e854  be 0x0009e85c
ram:0009e856  mov 0x3,r6
ram:0009e858  jarl 0x0001214c,lp
ram:0009e85c  LAB_ram_0009e85c: ld.w 0x4[sp],lp
ram:0009e860  add 0x8,sp
ram:0009e862  jmp [lp]
*/

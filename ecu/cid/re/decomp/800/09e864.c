// Gateway_Handle090 @ ram:0009e864  (304 bytes)

/* 0x090 to MS frame; inferred: read in the code, not tried in the emulator */

void Gateway_Handle090(void)

{
  bool bVar1;
  byte bVar2;
  int iVar3;
  byte bStack_6;
  byte bStack_5;
  
  sig_ls_090_b0_7(&bStack_6,&bStack_5);
  iVar3 = (int)(char)DAT_ram_010d40aa;
  DAT_ram_010d40aa = DAT_ram_010d40aa & 0xfb | (bStack_5 & 1) << 2;
  if (-((iVar3 << 0x1d) >> 0x1f) != (uint)bStack_5) {
    il_send(6);
  }
  iVar3 = (int)(char)DAT_ram_010d40a9;
  if ((bStack_6 & 2) == 0) {
    DAT_ram_010d40a9 = DAT_ram_010d40a9 | 2;
  }
  else {
    DAT_ram_010d40a9 = DAT_ram_010d40a9 & 0xfd;
  }
  if (-((iVar3 << 0x1e) >> 0x1f) != (uint)((bStack_6 & 2) == 0)) {
    il_send(6);
  }
  sig_ls_090_b0_0(&bStack_6,&bStack_5);
  bVar2 = DAT_ram_010d40aa & 3;
  DAT_ram_010d40aa = DAT_ram_010d40aa & 0xfc | bStack_5 & 3;
  if (bVar2 != bStack_5) {
    il_send(6);
  }
  bVar1 = (bool)(DAT_ram_010d40a9 & 1);
  if ((bStack_6 & 2) == 0) {
    DAT_ram_010d40a9 = DAT_ram_010d40a9 | 1;
  }
  else {
    DAT_ram_010d40a9 = DAT_ram_010d40a9 & 0xfe;
  }
  if (bVar1 != ((bStack_6 & 2) == 0)) {
    il_send(6);
  }
  return;
}


/* ---- disassembly ----
ram:0009e864  add -0x8,sp
ram:0009e866  st.w lp,0x4[sp]
ram:0009e86a  movea 0x2,sp,r6
ram:0009e86e  movea 0x3,sp,r7
ram:0009e872  jarl 0x000294b8,lp
ram:0009e876  mov 0x0,r10
ram:0009e878  movhi 0x10d,r0,r17
ram:0009e87c  ld.b 0x40aa[r17],r17
ram:0009e880  shl 0x1d,r17
ram:0009e882  shr 0x1f,r17
ram:0009e884  ld.bu 0x3[sp],r16
ram:0009e888  cmp r16,r17
ram:0009e88a  be 0x0009e88e
ram:0009e88c  mov 0x1,r10
ram:0009e88e  LAB_ram_0009e88e: ld.bu 0x3[sp],r15
ram:0009e892  movhi 0x10d,r0,r14
ram:0009e896  ld.b 0x40aa[r14],r14
ram:0009e89a  movea 0xfb,r0,r18
ram:0009e89e  and r18,r14
ram:0009e8a0  andi 0x1,r15,r13
ram:0009e8a4  shl 0x2,r13
ram:0009e8a6  or r13,r14
ram:0009e8a8  movhi 0x10d,r0,r1
ram:0009e8ac  st.b r14,0x40aa[r1]
ram:0009e8b0  mov r10,r12
ram:0009e8b2  cmp r0,r12
ram:0009e8b4  be 0x0009e8bc
ram:0009e8b6  mov 0x6,r6
ram:0009e8b8  jarl 0x0001214c,lp
ram:0009e8bc  LAB_ram_0009e8bc: mov 0x0,r12
ram:0009e8be  movhi 0x10d,r0,r11
ram:0009e8c2  ld.b 0x40a9[r11],r11
ram:0009e8c6  shl 0x1e,r11
ram:0009e8c8  shr 0x1f,r11
ram:0009e8ca  tst1 0x1,0x2[sp]
ram:0009e8ce  setfe r10
ram:0009e8d2  cmp r10,r11
ram:0009e8d4  be 0x0009e8d8
ram:0009e8d6  mov 0x1,r12
ram:0009e8d8  LAB_ram_0009e8d8: tst1 0x1,0x2[sp]
ram:0009e8dc  bne 0x0009e8e8
ram:0009e8de  movhi 0x10d,r0,r1
ram:0009e8e2  set1 0x1,0x40a9[r1]
ram:0009e8e6  br 0x0009e8f0
ram:0009e8e8  LAB_ram_0009e8e8: movhi 0x10d,r0,r1
ram:0009e8ec  clr1 0x1,0x40a9[r1]
ram:0009e8f0  LAB_ram_0009e8f0: mov r12,r17
ram:0009e8f2  cmp r0,r17
ram:0009e8f4  be 0x0009e8fc
ram:0009e8f6  mov 0x6,r6
ram:0009e8f8  jarl 0x0001214c,lp
ram:0009e8fc  LAB_ram_0009e8fc: movea 0x2,sp,r6
ram:0009e900  movea 0x3,sp,r7
ram:0009e904  jarl 0x00029014,lp
ram:0009e908  mov 0x0,r10
ram:0009e90a  movhi 0x10d,r0,r16
ram:0009e90e  ld.b 0x40aa[r16],r16
ram:0009e912  andi 0x3,r16,r16
ram:0009e916  ld.bu 0x3[sp],r15
ram:0009e91a  cmp r15,r16
ram:0009e91c  be 0x0009e920
ram:0009e91e  mov 0x1,r10
ram:0009e920  LAB_ram_0009e920: ld.bu 0x3[sp],r14
ram:0009e924  movhi 0x10d,r0,r13
ram:0009e928  ld.b 0x40aa[r13],r13
ram:0009e92c  movea 0xfc,r0,r18
ram:0009e930  and r18,r13
ram:0009e932  andi 0x3,r14,r12
ram:0009e936  or r12,r13
ram:0009e938  movhi 0x10d,r0,r1
ram:0009e93c  st.b r13,0x40aa[r1]
ram:0009e940  mov r10,r11
ram:0009e942  cmp r0,r11
ram:0009e944  be 0x0009e94c
ram:0009e946  mov 0x6,r6
ram:0009e948  jarl 0x0001214c,lp
ram:0009e94c  LAB_ram_0009e94c: mov 0x0,r11
ram:0009e94e  movhi 0x10d,r0,r10
ram:0009e952  ld.b 0x40a9[r10],r10
ram:0009e956  andi 0x1,r10,r10
ram:0009e95a  tst1 0x1,0x2[sp]
ram:0009e95e  setfe r17
ram:0009e962  cmp r17,r10
ram:0009e964  be 0x0009e968
ram:0009e966  mov 0x1,r11
ram:0009e968  LAB_ram_0009e968: tst1 0x1,0x2[sp]
ram:0009e96c  bne 0x0009e978
ram:0009e96e  movhi 0x10d,r0,r1
ram:0009e972  set1 0x0,0x40a9[r1]
ram:0009e976  br 0x0009e980
ram:0009e978  LAB_ram_0009e978: movhi 0x10d,r0,r1
ram:0009e97c  clr1 0x0,0x40a9[r1]
ram:0009e980  LAB_ram_0009e980: mov r11,r16
ram:0009e982  cmp r0,r16
ram:0009e984  be 0x0009e98c
ram:0009e986  mov 0x6,r6
ram:0009e988  jarl 0x0001214c,lp
ram:0009e98c  LAB_ram_0009e98c: ld.w 0x4[sp],lp
ram:0009e990  add 0x8,sp
ram:0009e992  jmp [lp]
*/

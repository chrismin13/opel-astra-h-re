// Gateway_Handle188 @ ram:0009dc6a  (176 bytes)

/* 0x188 (12-bit value and validity) to MS frame 0x189 (the fuel counter 0x130 is not passed on) */

void Gateway_Handle188(void)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte local_7;
  undefined2 uStack_6;
  
  sig_ls_188_b0_1_2(&local_7,&uStack_6);
  raw_189_b2_3_set(uStack_6);
  il_send(0x10);
  bVar1 = 0;
  if ((((local_7 & 4) == 0) && ((local_7 & 2) == 0)) && ((local_7 & 0x10) == 0)) {
    bVar1 = 1;
  }
  bVar3 = DAT_ram_010d410d & 1;
  bVar2 = 0;
  if ((((local_7 & 4) == 0) && ((local_7 & 2) == 0)) && ((local_7 & 0x10) == 0)) {
    bVar2 = 1;
  }
  DAT_ram_010d410d = DAT_ram_010d410d & 0xfe | bVar2;
  if (bVar3 != bVar1) {
    il_send(0x10);
  }
  return;
}


/* ---- disassembly ----
ram:0009dc6a  add -0x8,sp
ram:0009dc6c  st.w lp,0x4[sp]
ram:0009dc70  movea 0x1,sp,r6
ram:0009dc74  movea 0x2,sp,r7
ram:0009dc78  jarl 0x0002a4b2,lp
ram:0009dc7c  ld.hu 0x2[sp],r17
ram:0009dc80  mov r17,r6
ram:0009dc82  jarl 0x00019764,lp
ram:0009dc86  movea 0x10,r0,r6
ram:0009dc8a  jarl 0x0001214c,lp
ram:0009dc8e  mov 0x0,r10
ram:0009dc90  mov 0x0,r11
ram:0009dc92  movea 0x1,sp,r19
ram:0009dc96  tst1 0x2,0x0[r19]
ram:0009dc9a  bne 0x0009dcb2
ram:0009dc9c  movea 0x1,sp,r19
ram:0009dca0  tst1 0x1,0x0[r19]
ram:0009dca4  bne 0x0009dcb2
ram:0009dca6  movea 0x1,sp,r19
ram:0009dcaa  tst1 0x4,0x0[r19]
ram:0009dcae  bne 0x0009dcb2
ram:0009dcb0  mov 0x1,r11
ram:0009dcb2  LAB_ram_0009dcb2: movhi 0x10d,r0,r16
ram:0009dcb6  ld.b 0x410d[r16],r16
ram:0009dcba  andi 0x1,r16,r16
ram:0009dcbe  cmp r11,r16
ram:0009dcc0  be 0x0009dcc4
ram:0009dcc2  mov 0x1,r10
ram:0009dcc4  LAB_ram_0009dcc4: mov 0x0,r11
ram:0009dcc6  movea 0x1,sp,r19
ram:0009dcca  tst1 0x2,0x0[r19]
ram:0009dcce  bne 0x0009dce6
ram:0009dcd0  movea 0x1,sp,r19
ram:0009dcd4  tst1 0x1,0x0[r19]
ram:0009dcd8  bne 0x0009dce6
ram:0009dcda  movea 0x1,sp,r19
ram:0009dcde  tst1 0x4,0x0[r19]
ram:0009dce2  bne 0x0009dce6
ram:0009dce4  mov 0x1,r11
ram:0009dce6  LAB_ram_0009dce6: mov r11,r15
ram:0009dce8  movhi 0x10d,r0,r14
ram:0009dcec  ld.b 0x410d[r14],r14
ram:0009dcf0  movea 0xfe,r0,r18
ram:0009dcf4  and r18,r14
ram:0009dcf6  andi 0x1,r15,r13
ram:0009dcfa  or r13,r14
ram:0009dcfc  movhi 0x10d,r0,r1
ram:0009dd00  st.b r14,0x410d[r1]
ram:0009dd04  mov r10,r12
ram:0009dd06  cmp r0,r12
ram:0009dd08  be 0x0009dd12
ram:0009dd0a  movea 0x10,r0,r6
ram:0009dd0e  jarl 0x0001214c,lp
ram:0009dd12  LAB_ram_0009dd12: ld.w 0x4[sp],lp
ram:0009dd16  add 0x8,sp
ram:0009dd18  jmp [lp]
*/

// Gateway_Handle170 @ ram:0009dd1a  (418 bytes)

/* Power mode and key bits to MS frame */

void Gateway_Handle170(void)

{
  char cVar1;
  int iVar2;
  byte bVar3;
  int iVar4;
  byte bStack_6;
  byte bStack_5;
  
  sig_ls_170_b0_3(&bStack_6,&bStack_5);
  iVar4 = (int)(char)DAT_ram_010d40de;
  DAT_ram_010d40de = DAT_ram_010d40de & 0xf7 | (bStack_5 & 1) << 3;
  if (-((iVar4 << 0x1c) >> 0x1f) != (uint)bStack_5) {
    il_send(0xd);
  }
  sig_ls_170_b0(&bStack_6,&bStack_5);
  iVar4 = (int)(char)DAT_ram_010d40de;
  DAT_ram_010d40de = DAT_ram_010d40de & 0xfb | (bStack_5 & 1) << 2;
  if (-((iVar4 << 0x1d) >> 0x1f) != (uint)bStack_5) {
    il_send(0xd);
  }
  iVar4 = 0;
  if (((bStack_6 & 4) == 0) && ((bStack_6 & 2) == 0)) {
    iVar4 = 1;
  }
  iVar2 = (int)(char)DAT_ram_010d40dd;
  cVar1 = '\0';
  if (((bStack_6 & 4) == 0) && ((bStack_6 & 2) == 0)) {
    cVar1 = '\x01';
  }
  DAT_ram_010d40dd = DAT_ram_010d40dd & 0xfb | cVar1 << 2;
  if (-((iVar2 << 0x1d) >> 0x1f) != iVar4) {
    il_send(0xd);
  }
  sig_power_mode(&bStack_6,&bStack_5);
  bVar3 = DAT_ram_010d40de & 3;
  DAT_ram_010d40de = DAT_ram_010d40de & 0xfc | bStack_5 & 3;
  if (bVar3 != bStack_5) {
    il_send(0xd);
  }
  iVar4 = (int)(char)DAT_ram_010d40dd;
  if ((bStack_6 & 2) == 0) {
    DAT_ram_010d40dd = DAT_ram_010d40dd | 2;
  }
  else {
    DAT_ram_010d40dd = DAT_ram_010d40dd & 0xfd;
  }
  if (-((iVar4 << 0x1e) >> 0x1f) != (uint)((bStack_6 & 2) == 0)) {
    il_send(0xd);
  }
  return;
}


/* ---- disassembly ----
ram:0009dd1a  add -0x8,sp
ram:0009dd1c  st.w lp,0x4[sp]
ram:0009dd20  movea 0x2,sp,r6
ram:0009dd24  movea 0x3,sp,r7
ram:0009dd28  jarl 0x00028e40,lp
ram:0009dd2c  mov 0x0,r10
ram:0009dd2e  movhi 0x10d,r0,r17
ram:0009dd32  ld.b 0x40de[r17],r17
ram:0009dd36  shl 0x1c,r17
ram:0009dd38  shr 0x1f,r17
ram:0009dd3a  ld.bu 0x3[sp],r16
ram:0009dd3e  cmp r16,r17
ram:0009dd40  be 0x0009dd44
ram:0009dd42  mov 0x1,r10
ram:0009dd44  LAB_ram_0009dd44: ld.bu 0x3[sp],r15
ram:0009dd48  movhi 0x10d,r0,r14
ram:0009dd4c  ld.b 0x40de[r14],r14
ram:0009dd50  movea 0xf7,r0,r18
ram:0009dd54  and r18,r14
ram:0009dd56  andi 0x1,r15,r13
ram:0009dd5a  shl 0x3,r13
ram:0009dd5c  or r13,r14
ram:0009dd5e  movhi 0x10d,r0,r1
ram:0009dd62  st.b r14,0x40de[r1]
ram:0009dd66  mov r10,r12
ram:0009dd68  cmp r0,r12
ram:0009dd6a  be 0x0009dd72
ram:0009dd6c  mov 0xd,r6
ram:0009dd6e  jarl 0x0001214c,lp
ram:0009dd72  LAB_ram_0009dd72: movea 0x2,sp,r6
ram:0009dd76  movea 0x3,sp,r7
ram:0009dd7a  jarl 0x00028d1c,lp
ram:0009dd7e  mov 0x0,r12
ram:0009dd80  movhi 0x10d,r0,r11
ram:0009dd84  ld.b 0x40de[r11],r11
ram:0009dd88  shl 0x1d,r11
ram:0009dd8a  shr 0x1f,r11
ram:0009dd8c  ld.bu 0x3[sp],r10
ram:0009dd90  cmp r10,r11
ram:0009dd92  be 0x0009dd96
ram:0009dd94  mov 0x1,r12
ram:0009dd96  LAB_ram_0009dd96: ld.bu 0x3[sp],r17
ram:0009dd9a  movhi 0x10d,r0,r16
ram:0009dd9e  ld.b 0x40de[r16],r16
ram:0009dda2  movea 0xfb,r0,r18
ram:0009dda6  and r18,r16
ram:0009dda8  andi 0x1,r17,r15
ram:0009ddac  shl 0x2,r15
ram:0009ddae  or r15,r16
ram:0009ddb0  movhi 0x10d,r0,r1
ram:0009ddb4  st.b r16,0x40de[r1]
ram:0009ddb8  mov r12,r14
ram:0009ddba  cmp r0,r14
ram:0009ddbc  be 0x0009ddc4
ram:0009ddbe  mov 0xd,r6
ram:0009ddc0  jarl 0x0001214c,lp
ram:0009ddc4  LAB_ram_0009ddc4: mov 0x0,r14
ram:0009ddc6  mov 0x0,r10
ram:0009ddc8  tst1 0x2,0x2[sp]
ram:0009ddcc  bne 0x0009ddd6
ram:0009ddce  tst1 0x1,0x2[sp]
ram:0009ddd2  bne 0x0009ddd6
ram:0009ddd4  mov 0x1,r10
ram:0009ddd6  LAB_ram_0009ddd6: movhi 0x10d,r0,r13
ram:0009ddda  ld.b 0x40dd[r13],r13
ram:0009ddde  shl 0x1d,r13
ram:0009dde0  shr 0x1f,r13
ram:0009dde2  cmp r10,r13
ram:0009dde4  be 0x0009dde8
ram:0009dde6  mov 0x1,r14
ram:0009dde8  LAB_ram_0009dde8: mov 0x0,r10
ram:0009ddea  tst1 0x2,0x2[sp]
ram:0009ddee  bne 0x0009ddf8
ram:0009ddf0  tst1 0x1,0x2[sp]
ram:0009ddf4  bne 0x0009ddf8
ram:0009ddf6  mov 0x1,r10
ram:0009ddf8  LAB_ram_0009ddf8: mov r10,r12
ram:0009ddfa  movhi 0x10d,r0,r11
ram:0009ddfe  ld.b 0x40dd[r11],r11
ram:0009de02  movea 0xfb,r0,r18
ram:0009de06  and r18,r11
ram:0009de08  andi 0x1,r12,r10
ram:0009de0c  shl 0x2,r10
ram:0009de0e  or r10,r11
ram:0009de10  movhi 0x10d,r0,r1
ram:0009de14  st.b r11,0x40dd[r1]
ram:0009de18  mov r14,r17
ram:0009de1a  cmp r0,r17
ram:0009de1c  be 0x0009de24
ram:0009de1e  mov 0xd,r6
ram:0009de20  jarl 0x0001214c,lp
ram:0009de24  LAB_ram_0009de24: movea 0x2,sp,r6
ram:0009de28  movea 0x3,sp,r7
ram:0009de2c  jarl 0x000270b6,lp
ram:0009de30  mov 0x0,r10
ram:0009de32  movhi 0x10d,r0,r16
ram:0009de36  ld.b 0x40de[r16],r16
ram:0009de3a  andi 0x3,r16,r16
ram:0009de3e  ld.bu 0x3[sp],r15
ram:0009de42  cmp r15,r16
ram:0009de44  be 0x0009de48
ram:0009de46  mov 0x1,r10
ram:0009de48  LAB_ram_0009de48: ld.bu 0x3[sp],r14
ram:0009de4c  movhi 0x10d,r0,r13
ram:0009de50  ld.b 0x40de[r13],r13
ram:0009de54  movea 0xfc,r0,r18
ram:0009de58  and r18,r13
ram:0009de5a  andi 0x3,r14,r12
ram:0009de5e  or r12,r13
ram:0009de60  movhi 0x10d,r0,r1
ram:0009de64  st.b r13,0x40de[r1]
ram:0009de68  mov r10,r11
ram:0009de6a  cmp r0,r11
ram:0009de6c  be 0x0009de74
ram:0009de6e  mov 0xd,r6
ram:0009de70  jarl 0x0001214c,lp
ram:0009de74  LAB_ram_0009de74: mov 0x0,r11
ram:0009de76  movhi 0x10d,r0,r10
ram:0009de7a  ld.b 0x40dd[r10],r10
ram:0009de7e  shl 0x1e,r10
ram:0009de80  shr 0x1f,r10
ram:0009de82  tst1 0x1,0x2[sp]
ram:0009de86  setfe r17
ram:0009de8a  cmp r17,r10
ram:0009de8c  be 0x0009de90
ram:0009de8e  mov 0x1,r11
ram:0009de90  LAB_ram_0009de90: tst1 0x1,0x2[sp]
ram:0009de94  bne 0x0009dea0
ram:0009de96  movhi 0x10d,r0,r1
ram:0009de9a  set1 0x1,0x40dd[r1]
ram:0009de9e  br 0x0009dea8
ram:0009dea0  LAB_ram_0009dea0: movhi 0x10d,r0,r1
ram:0009dea4  clr1 0x1,0x40dd[r1]
ram:0009dea8  LAB_ram_0009dea8: mov r11,r16
ram:0009deaa  cmp r0,r16
ram:0009deac  be 0x0009deb4
ram:0009deae  mov 0xd,r6
ram:0009deb0  jarl 0x0001214c,lp
ram:0009deb4  LAB_ram_0009deb4: ld.w 0x4[sp],lp
ram:0009deb8  add 0x8,sp
ram:0009deba  jmp [lp]
*/

// Gateway_UpdateReverse @ ram:0009ee38  (274 bytes)

/* Reverse from 0x350 byte 0 bit 4 or gear 8 of 0x11A */

void Gateway_UpdateReverse(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  byte local_8;
  byte local_7;
  char cStack_6;
  char cStack_5;
  
  cStack_6 = '\0';
  cStack_5 = '\0';
  sig_ls_350_b0(&local_8,&cStack_6);
  sig_ls_11a_b0_1(&local_7,&cStack_5);
  iVar2 = 1;
  if (((local_8 & 4) != 0) && (((local_7 & 4) != 0 || ((local_7 & 0x10) != 0)))) {
    iVar2 = 0;
  }
  iVar3 = (int)(char)DAT_ram_010d40c1;
  cVar1 = '\x01';
  if (((local_8 & 4) != 0) && (((local_7 & 4) != 0 || ((local_7 & 0x10) != 0)))) {
    cVar1 = '\0';
  }
  DAT_ram_010d40c1 = DAT_ram_010d40c1 & 0xf7 | cVar1 << 3;
  if (-((iVar3 << 0x1c) >> 0x1f) != iVar2) {
    il_send(10);
  }
  iVar2 = 1;
  if ((cStack_5 != '\b') && (cStack_6 != '\x01')) {
    iVar2 = 0;
  }
  iVar3 = (int)(char)DAT_ram_010d40c6;
  cVar1 = '\x01';
  if ((cStack_5 != '\b') && (cStack_6 != '\x01')) {
    cVar1 = '\0';
  }
  DAT_ram_010d40c6 = DAT_ram_010d40c6 & 0xfb | cVar1 << 2;
  if (-((iVar3 << 0x1d) >> 0x1f) != iVar2) {
    il_send(10);
  }
  return;
}


/* ---- disassembly ----
ram:0009ee38  add -0x8,sp
ram:0009ee3a  st.w lp,0x4[sp]
ram:0009ee3e  st.b r0,0x2[sp]
ram:0009ee42  st.b r0,0x3[sp]
ram:0009ee46  movea 0x0,sp,r6
ram:0009ee4a  movea 0x2,sp,r7
ram:0009ee4e  jarl 0x0002a602,lp
ram:0009ee52  movea 0x1,sp,r6
ram:0009ee56  movea 0x3,sp,r7
ram:0009ee5a  jarl 0x0002a710,lp
ram:0009ee5e  mov 0x0,r10
ram:0009ee60  mov 0x1,r11
ram:0009ee62  tst1 0x2,0x0[sp]
ram:0009ee66  be 0x0009ee7e
ram:0009ee68  movea 0x1,sp,r19
ram:0009ee6c  tst1 0x2,0x0[r19]
ram:0009ee70  bne 0x0009ee7c
ram:0009ee72  movea 0x1,sp,r19
ram:0009ee76  tst1 0x4,0x0[r19]
ram:0009ee7a  be 0x0009ee7e
ram:0009ee7c  LAB_ram_0009ee7c: mov 0x0,r11
ram:0009ee7e  LAB_ram_0009ee7e: movhi 0x10d,r0,r17
ram:0009ee82  ld.b 0x40c1[r17],r17
ram:0009ee86  shl 0x1c,r17
ram:0009ee88  shr 0x1f,r17
ram:0009ee8a  cmp r11,r17
ram:0009ee8c  be 0x0009ee90
ram:0009ee8e  mov 0x1,r10
ram:0009ee90  LAB_ram_0009ee90: mov 0x1,r11
ram:0009ee92  tst1 0x2,0x0[sp]
ram:0009ee96  be 0x0009eeae
ram:0009ee98  movea 0x1,sp,r19
ram:0009ee9c  tst1 0x2,0x0[r19]
ram:0009eea0  bne 0x0009eeac
ram:0009eea2  movea 0x1,sp,r19
ram:0009eea6  tst1 0x4,0x0[r19]
ram:0009eeaa  be 0x0009eeae
ram:0009eeac  LAB_ram_0009eeac: mov 0x0,r11
ram:0009eeae  LAB_ram_0009eeae: mov r11,r16
ram:0009eeb0  movhi 0x10d,r0,r15
ram:0009eeb4  ld.b 0x40c1[r15],r15
ram:0009eeb8  movea 0xf7,r0,r18
ram:0009eebc  and r18,r15
ram:0009eebe  andi 0x1,r16,r14
ram:0009eec2  shl 0x3,r14
ram:0009eec4  or r14,r15
ram:0009eec6  movhi 0x10d,r0,r1
ram:0009eeca  st.b r15,0x40c1[r1]
ram:0009eece  mov r10,r13
ram:0009eed0  cmp r0,r13
ram:0009eed2  be 0x0009eeda
ram:0009eed4  mov 0xa,r6
ram:0009eed6  jarl 0x0001214c,lp
ram:0009eeda  LAB_ram_0009eeda: mov 0x0,r9
ram:0009eedc  mov 0x1,r13
ram:0009eede  ld.bu 0x3[sp],r12
ram:0009eee2  cmp 0x8,r12
ram:0009eee4  be 0x0009eef0
ram:0009eee6  ld.bu 0x2[sp],r11
ram:0009eeea  cmp 0x1,r11
ram:0009eeec  be 0x0009eef0
ram:0009eeee  mov 0x0,r13
ram:0009eef0  LAB_ram_0009eef0: movhi 0x10d,r0,r10
ram:0009eef4  ld.b 0x40c6[r10],r10
ram:0009eef8  shl 0x1d,r10
ram:0009eefa  shr 0x1f,r10
ram:0009eefc  cmp r13,r10
ram:0009eefe  be 0x0009ef02
ram:0009ef00  mov 0x1,r9
ram:0009ef02  LAB_ram_0009ef02: mov 0x1,r10
ram:0009ef04  ld.bu 0x3[sp],r17
ram:0009ef08  cmp 0x8,r17
ram:0009ef0a  be 0x0009ef16
ram:0009ef0c  ld.bu 0x2[sp],r16
ram:0009ef10  cmp 0x1,r16
ram:0009ef12  be 0x0009ef16
ram:0009ef14  mov 0x0,r10
ram:0009ef16  LAB_ram_0009ef16: mov r10,r15
ram:0009ef18  movhi 0x10d,r0,r14
ram:0009ef1c  ld.b 0x40c6[r14],r14
ram:0009ef20  movea 0xfb,r0,r18
ram:0009ef24  and r18,r14
ram:0009ef26  andi 0x1,r15,r13
ram:0009ef2a  shl 0x2,r13
ram:0009ef2c  or r13,r14
ram:0009ef2e  movhi 0x10d,r0,r1
ram:0009ef32  st.b r14,0x40c6[r1]
ram:0009ef36  mov r9,r12
ram:0009ef38  cmp r0,r12
ram:0009ef3a  be 0x0009ef42
ram:0009ef3c  mov 0xa,r6
ram:0009ef3e  jarl 0x0001214c,lp
ram:0009ef42  LAB_ram_0009ef42: ld.w 0x4[sp],lp
ram:0009ef46  add 0x8,sp
ram:0009ef48  jmp [lp]
*/

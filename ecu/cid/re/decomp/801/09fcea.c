// Gateway_UpdateReverse @ ram:0009fcea  (274 bytes)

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
  iVar3 = (int)(char)DAT_ram_010d49e9;
  cVar1 = '\x01';
  if (((local_8 & 4) != 0) && (((local_7 & 4) != 0 || ((local_7 & 0x10) != 0)))) {
    cVar1 = '\0';
  }
  DAT_ram_010d49e9 = DAT_ram_010d49e9 & 0xf7 | cVar1 << 3;
  if (-((iVar3 << 0x1c) >> 0x1f) != iVar2) {
    il_send(10);
  }
  iVar2 = 1;
  if ((cStack_5 != '\b') && (cStack_6 != '\x01')) {
    iVar2 = 0;
  }
  iVar3 = (int)(char)DAT_ram_010d49ee;
  cVar1 = '\x01';
  if ((cStack_5 != '\b') && (cStack_6 != '\x01')) {
    cVar1 = '\0';
  }
  DAT_ram_010d49ee = DAT_ram_010d49ee & 0xfb | cVar1 << 2;
  if (-((iVar3 << 0x1d) >> 0x1f) != iVar2) {
    il_send(10);
  }
  return;
}


/* ---- disassembly ----
ram:0009fcea  add -0x8,sp
ram:0009fcec  st.w lp,0x4[sp]
ram:0009fcf0  st.b r0,0x2[sp]
ram:0009fcf4  st.b r0,0x3[sp]
ram:0009fcf8  movea 0x0,sp,r6
ram:0009fcfc  movea 0x2,sp,r7
ram:0009fd00  jarl 0x0002a614,lp
ram:0009fd04  movea 0x1,sp,r6
ram:0009fd08  movea 0x3,sp,r7
ram:0009fd0c  jarl 0x0002a722,lp
ram:0009fd10  mov 0x0,r10
ram:0009fd12  mov 0x1,r11
ram:0009fd14  tst1 0x2,0x0[sp]
ram:0009fd18  be 0x0009fd30
ram:0009fd1a  movea 0x1,sp,r19
ram:0009fd1e  tst1 0x2,0x0[r19]
ram:0009fd22  bne 0x0009fd2e
ram:0009fd24  movea 0x1,sp,r19
ram:0009fd28  tst1 0x4,0x0[r19]
ram:0009fd2c  be 0x0009fd30
ram:0009fd2e  LAB_ram_0009fd2e: mov 0x0,r11
ram:0009fd30  LAB_ram_0009fd30: movhi 0x10d,r0,r17
ram:0009fd34  ld.b 0x49e9[r17],r17
ram:0009fd38  shl 0x1c,r17
ram:0009fd3a  shr 0x1f,r17
ram:0009fd3c  cmp r11,r17
ram:0009fd3e  be 0x0009fd42
ram:0009fd40  mov 0x1,r10
ram:0009fd42  LAB_ram_0009fd42: mov 0x1,r11
ram:0009fd44  tst1 0x2,0x0[sp]
ram:0009fd48  be 0x0009fd60
ram:0009fd4a  movea 0x1,sp,r19
ram:0009fd4e  tst1 0x2,0x0[r19]
ram:0009fd52  bne 0x0009fd5e
ram:0009fd54  movea 0x1,sp,r19
ram:0009fd58  tst1 0x4,0x0[r19]
ram:0009fd5c  be 0x0009fd60
ram:0009fd5e  LAB_ram_0009fd5e: mov 0x0,r11
ram:0009fd60  LAB_ram_0009fd60: mov r11,r16
ram:0009fd62  movhi 0x10d,r0,r15
ram:0009fd66  ld.b 0x49e9[r15],r15
ram:0009fd6a  movea 0xf7,r0,r18
ram:0009fd6e  and r18,r15
ram:0009fd70  andi 0x1,r16,r14
ram:0009fd74  shl 0x3,r14
ram:0009fd76  or r14,r15
ram:0009fd78  movhi 0x10d,r0,r1
ram:0009fd7c  st.b r15,0x49e9[r1]
ram:0009fd80  mov r10,r13
ram:0009fd82  cmp r0,r13
ram:0009fd84  be 0x0009fd8c
ram:0009fd86  mov 0xa,r6
ram:0009fd88  jarl 0x0001214c,lp
ram:0009fd8c  LAB_ram_0009fd8c: mov 0x0,r9
ram:0009fd8e  mov 0x1,r13
ram:0009fd90  ld.bu 0x3[sp],r12
ram:0009fd94  cmp 0x8,r12
ram:0009fd96  be 0x0009fda2
ram:0009fd98  ld.bu 0x2[sp],r11
ram:0009fd9c  cmp 0x1,r11
ram:0009fd9e  be 0x0009fda2
ram:0009fda0  mov 0x0,r13
ram:0009fda2  LAB_ram_0009fda2: movhi 0x10d,r0,r10
ram:0009fda6  ld.b 0x49ee[r10],r10
ram:0009fdaa  shl 0x1d,r10
ram:0009fdac  shr 0x1f,r10
ram:0009fdae  cmp r13,r10
ram:0009fdb0  be 0x0009fdb4
ram:0009fdb2  mov 0x1,r9
ram:0009fdb4  LAB_ram_0009fdb4: mov 0x1,r10
ram:0009fdb6  ld.bu 0x3[sp],r17
ram:0009fdba  cmp 0x8,r17
ram:0009fdbc  be 0x0009fdc8
ram:0009fdbe  ld.bu 0x2[sp],r16
ram:0009fdc2  cmp 0x1,r16
ram:0009fdc4  be 0x0009fdc8
ram:0009fdc6  mov 0x0,r10
ram:0009fdc8  LAB_ram_0009fdc8: mov r10,r15
ram:0009fdca  movhi 0x10d,r0,r14
ram:0009fdce  ld.b 0x49ee[r14],r14
ram:0009fdd2  movea 0xfb,r0,r18
ram:0009fdd6  and r18,r14
ram:0009fdd8  andi 0x1,r15,r13
ram:0009fddc  shl 0x2,r13
ram:0009fdde  or r13,r14
ram:0009fde0  movhi 0x10d,r0,r1
ram:0009fde4  st.b r14,0x49ee[r1]
ram:0009fde8  mov r9,r12
ram:0009fdea  cmp r0,r12
ram:0009fdec  be 0x0009fdf4
ram:0009fdee  mov 0xa,r6
ram:0009fdf0  jarl 0x0001214c,lp
ram:0009fdf4  LAB_ram_0009fdf4: ld.w 0x4[sp],lp
ram:0009fdf8  add 0x8,sp
ram:0009fdfa  jmp [lp]
*/

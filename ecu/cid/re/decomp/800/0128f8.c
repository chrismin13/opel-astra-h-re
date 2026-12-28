// nm_send_token @ ram:000128f8  (744 bytes)

/* Builds and sends 0x506 */

void nm_send_token(void)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  
  if ((DAT_ram_010838fd & 8) == 0) {
    DAT_ram_010838dc = DAT_ram_010838dc & 0xf0 | 6;
    if ((DAT_ram_010838fd & 4) == 0) {
      cVar2 = nm_next_node(6,DAT_ram_01083908);
    }
    else {
      DAT_ram_01083902 = (undefined1)((int)(uint)DAT_ram_010838dc >> 4);
      cVar2 = nm_next_node((int)(uint)DAT_ram_010838dc >> 4,DAT_ram_01083908);
    }
    DAT_ram_010838dc = cVar2 << 4 | 6;
    DAT_ram_010838de = (undefined1)DAT_ram_01083908;
    DAT_ram_010838dd = (undefined1)((ushort)DAT_ram_01083908 >> 8);
    if (DAT_ram_01083913 == '\0') {
      DAT_ram_010838e0 = DAT_ram_010838e0 & 0xdf;
    }
    else {
      DAT_ram_010838e0 = DAT_ram_010838e0 | 0x20;
    }
    if ((DAT_ram_010838fe & 1) == 0) {
      DAT_ram_010838e0 = DAT_ram_010838e0 & 0xbf;
    }
    else {
      DAT_ram_010838e0 = DAT_ram_010838e0 | 0x40;
    }
    DAT_ram_010838e0 = DAT_ram_010838e0 | 0x80;
    if ((DAT_ram_010838fc & 1) == 0) {
      DAT_ram_010838df = DAT_ram_010838df & 0xfe;
    }
    else {
      DAT_ram_010838df = DAT_ram_010838df | 1;
      DAT_ram_010838fc = DAT_ram_010838fc & 0xfe;
    }
    if ((DAT_ram_010838fe & 0x80) == 0) {
      DAT_ram_010838df = DAT_ram_010838df & 0xfd;
    }
    else {
      DAT_ram_010838df = DAT_ram_010838df | 2;
    }
    if (DAT_ram_01083904 == '\0') {
      DAT_ram_010838fd = DAT_ram_010838fd & 0xef;
    }
    else {
      DAT_ram_01083904 = DAT_ram_01083904 + -1;
    }
    if ((DAT_ram_010838fd & 0x10) == 0) {
      DAT_ram_010838df = DAT_ram_010838df & 0xfb;
    }
    else {
      DAT_ram_010838df = DAT_ram_010838df | 4;
    }
    uVar1 = 0;
    do {
      if ((&DAT_ram_010838e8)[uVar1] == '\0') {
        DAT_ram_010838f4 = DAT_ram_010838f4 & ~(byte)(1 << (uVar1 & 0x1f));
      }
      else {
        (&DAT_ram_010838e8)[uVar1] = (&DAT_ram_010838e8)[uVar1] + -1;
      }
      uVar1 = uVar1 + 1 & 0xff;
    } while (uVar1 < 4);
    if ((DAT_ram_010838ff & 0x40) == 0) {
      DAT_ram_010838df = DAT_ram_010838df & 0xf7;
    }
    else {
      DAT_ram_010838df = DAT_ram_010838df | 8;
      DAT_ram_010838ff = DAT_ram_010838ff | 0x80;
    }
    if ((DAT_ram_010838fd & 0x80) == 0) {
      DAT_ram_010838df = DAT_ram_010838df & 0xef;
    }
    else {
      DAT_ram_010838df = DAT_ram_010838df | 0x10;
    }
    if ((DAT_ram_010838fd & 4) == 0) {
      DAT_ram_010838df = DAT_ram_010838df & 0xdf;
    }
    else {
      DAT_ram_010838df = DAT_ram_010838df | 0x20;
      DAT_ram_010838fd = DAT_ram_010838fd & 0xfb;
    }
    if ((DAT_ram_010838fc & 0x10) == 0) {
      DAT_ram_010838df = DAT_ram_010838df & 0xbf;
    }
    else {
      DAT_ram_010838df = DAT_ram_010838df | 0x40;
      DAT_ram_010838fc = DAT_ram_010838fc & 0xef;
    }
    if ((DAT_ram_010838fc & 4) == 0) {
      DAT_ram_010838df = DAT_ram_010838df & 0x7f;
    }
    else {
      DAT_ram_010838fc = DAT_ram_010838fc & 0xfb;
      DAT_ram_010838df = DAT_ram_010838df | 0x80;
    }
    nm_token_content();
  }
  else {
    DAT_ram_010838fd = DAT_ram_010838fd & 0xf7;
  }
  DAT_ram_010d4c3b = 0;
  iVar3 = can_transmit(9);
  if (iVar3 != 1) {
    DAT_ram_010838e4 = DAT_ram_010838e4 | 8;
  }
  return;
}


/* ---- disassembly ----
ram:000128f8  add -0x8,sp
ram:000128fa  st.w lp,0x4[sp]
ram:000128fe  st.w r29,0x0[sp]
ram:00012902  movhi 0x108,r0,r1
ram:00012906  tst1 0x3,0x38fd[r1]
ram:0001290a  be 0x00012918
ram:0001290c  movhi 0x108,r0,r1
ram:00012910  clr1 0x3,0x38fd[r1]
ram:00012914  jr 0x00012bba
ram:00012918  LAB_ram_00012918: movhi 0x108,r0,r17
ram:0001291c  ld.bu 0x38dc[r17],r17
ram:00012920  andi 0xf0,r17,r16
ram:00012924  ori 0x6,r16,r15
ram:00012928  mov r15,r14
ram:0001292a  zxb r14
ram:0001292c  movhi 0x108,r0,r1
ram:00012930  st.b r14,0x38dc[r1]
ram:00012934  movhi 0x108,r0,r1
ram:00012938  tst1 0x2,0x38fd[r1]
ram:0001293c  bne 0x0001296a
ram:0001293e  movhi 0x108,r0,r10
ram:00012942  ld.bu 0x38dc[r10],r10
ram:00012946  andi 0xf,r10,r29
ram:0001294a  movhi 0x108,r0,r13
ram:0001294e  ld.hu 0x3908[r13],r13
ram:00012952  mov r13,r7
ram:00012954  mov 0x6,r6
ram:00012956  jarl 0x0001262a,lp
ram:0001295a  shl 0x4,r10
ram:0001295c  or r29,r10
ram:0001295e  zxb r10
ram:00012960  movhi 0x108,r0,r1
ram:00012964  st.b r10,0x38dc[r1]
ram:00012968  br 0x000129c6
ram:0001296a  LAB_ram_0001296a: movhi 0x108,r0,r12
ram:0001296e  ld.bu 0x38dc[r12],r12
ram:00012972  mov r12,r11
ram:00012974  sar 0x4,r11
ram:00012976  andi 0xf,r11,r10
ram:0001297a  mov r10,r17
ram:0001297c  zxb r17
ram:0001297e  movhi 0x108,r0,r1
ram:00012982  st.b r17,0x3902[r1]
ram:00012986  movhi 0x108,r0,r10
ram:0001298a  ld.bu 0x38dc[r10],r10
ram:0001298e  andi 0xf,r10,r29
ram:00012992  movhi 0x108,r0,r16
ram:00012996  ld.bu 0x38dc[r16],r16
ram:0001299a  mov r16,r15
ram:0001299c  sar 0x4,r15
ram:0001299e  andi 0xf,r15,r14
ram:000129a2  mov r14,r13
ram:000129a4  zxb r13
ram:000129a6  mov r13,r12
ram:000129a8  mov r12,r6
ram:000129aa  movhi 0x108,r0,r11
ram:000129ae  ld.hu 0x3908[r11],r11
ram:000129b2  mov r11,r7
ram:000129b4  jarl 0x0001262a,lp
ram:000129b8  shl 0x4,r10
ram:000129ba  or r29,r10
ram:000129bc  zxb r10
ram:000129be  movhi 0x108,r0,r1
ram:000129c2  st.b r10,0x38dc[r1]
ram:000129c6  LAB_ram_000129c6: movhi 0x108,r0,r10
ram:000129ca  ld.bu 0x3908[r10],r10
ram:000129ce  movhi 0x108,r0,r1
ram:000129d2  st.b r10,0x38de[r1]
ram:000129d6  movhi 0x108,r0,r17
ram:000129da  ld.hu 0x3908[r17],r17
ram:000129de  mov r17,r16
ram:000129e0  sar 0x8,r16
ram:000129e2  mov r16,r15
ram:000129e4  zxb r15
ram:000129e6  movhi 0x108,r0,r1
ram:000129ea  st.b r15,0x38dd[r1]
ram:000129ee  movhi 0x108,r0,r14
ram:000129f2  ld.bu 0x3913[r14],r14
ram:000129f6  cmp r0,r14
ram:000129f8  be 0x00012a04
ram:000129fa  movhi 0x108,r0,r1
ram:000129fe  set1 0x5,0x38e0[r1]
ram:00012a02  br 0x00012a0c
ram:00012a04  LAB_ram_00012a04: movhi 0x108,r0,r1
ram:00012a08  clr1 0x5,0x38e0[r1]
ram:00012a0c  LAB_ram_00012a0c: movhi 0x108,r0,r1
ram:00012a10  tst1 0x0,0x38fe[r1]
ram:00012a14  be 0x00012a20
ram:00012a16  movhi 0x108,r0,r1
ram:00012a1a  set1 0x6,0x38e0[r1]
ram:00012a1e  br 0x00012a28
ram:00012a20  LAB_ram_00012a20: movhi 0x108,r0,r1
ram:00012a24  clr1 0x6,0x38e0[r1]
ram:00012a28  LAB_ram_00012a28: movhi 0x108,r0,r1
ram:00012a2c  set1 0x7,0x38e0[r1]
ram:00012a30  movhi 0x108,r0,r1
ram:00012a34  tst1 0x0,0x38fc[r1]
ram:00012a38  be 0x00012a4c
ram:00012a3a  movhi 0x108,r0,r1
ram:00012a3e  set1 0x0,0x38df[r1]
ram:00012a42  movhi 0x108,r0,r1
ram:00012a46  clr1 0x0,0x38fc[r1]
ram:00012a4a  br 0x00012a54
ram:00012a4c  LAB_ram_00012a4c: movhi 0x108,r0,r1
ram:00012a50  clr1 0x0,0x38df[r1]
ram:00012a54  LAB_ram_00012a54: movhi 0x108,r0,r1
ram:00012a58  tst1 0x7,0x38fe[r1]
ram:00012a5c  be 0x00012a68
ram:00012a5e  movhi 0x108,r0,r1
ram:00012a62  set1 0x1,0x38df[r1]
ram:00012a66  br 0x00012a70
ram:00012a68  LAB_ram_00012a68: movhi 0x108,r0,r1
ram:00012a6c  clr1 0x1,0x38df[r1]
ram:00012a70  LAB_ram_00012a70: movhi 0x108,r0,r13
ram:00012a74  ld.bu 0x3904[r13],r13
ram:00012a78  cmp r0,r13
ram:00012a7a  bne 0x00012a86
ram:00012a7c  movhi 0x108,r0,r1
ram:00012a80  clr1 0x4,0x38fd[r1]
ram:00012a84  br 0x00012a96
ram:00012a86  LAB_ram_00012a86: mov 0x10838fc,r10
ram:00012a8c  ld.bu 0x8[r10],r12
ram:00012a90  add -0x1,r12
ram:00012a92  st.b r12,0x8[r10]
ram:00012a96  LAB_ram_00012a96: movhi 0x108,r0,r1
ram:00012a9a  tst1 0x4,0x38fd[r1]
ram:00012a9e  be 0x00012aaa
ram:00012aa0  movhi 0x108,r0,r1
ram:00012aa4  set1 0x2,0x38df[r1]
ram:00012aa8  br 0x00012ab2
ram:00012aaa  LAB_ram_00012aaa: movhi 0x108,r0,r1
ram:00012aae  clr1 0x2,0x38df[r1]
ram:00012ab2  LAB_ram_00012ab2: mov 0x0,r9
ram:00012ab4  LAB_ram_00012ab4: mov 0x10838e8,r10
ram:00012aba  mov r9,r11
ram:00012abc  add r10,r11
ram:00012abe  ld.bu 0x0[r11],r17
ram:00012ac2  cmp r0,r17
ram:00012ac4  bne 0x00012aec
ram:00012ac6  mov r9,r16
ram:00012ac8  mov 0x1,r14
ram:00012aca  mov r14,r15
ram:00012acc  shl r16,r15
ram:00012ad0  not r15,r13
ram:00012ad2  mov r13,r12
ram:00012ad4  zxb r12
ram:00012ad6  mov r12,r11
ram:00012ad8  mov r11,r10
ram:00012ada  mov 0x10838f4,r11
ram:00012ae0  ld.bu 0x0[r11],r17
ram:00012ae4  and r10,r17
ram:00012ae6  st.b r17,0x0[r11]
ram:00012aea  br 0x00012b00
ram:00012aec  LAB_ram_00012aec: mov 0x10838e8,r15
ram:00012af2  mov r9,r16
ram:00012af4  add r15,r16
ram:00012af6  ld.bu 0x0[r16],r14
ram:00012afa  add -0x1,r14
ram:00012afc  st.b r14,0x0[r16]
ram:00012b00  LAB_ram_00012b00: add 0x1,r9
ram:00012b02  zxb r9
ram:00012b04  mov r9,r13
ram:00012b06  cmp 0x4,r13
ram:00012b08  bc 0x00012ab4
ram:00012b0a  movhi 0x108,r0,r1
ram:00012b0e  tst1 0x6,0x38ff[r1]
ram:00012b12  be 0x00012b26
ram:00012b14  movhi 0x108,r0,r1
ram:00012b18  set1 0x3,0x38df[r1]
ram:00012b1c  movhi 0x108,r0,r1
ram:00012b20  set1 0x7,0x38ff[r1]
ram:00012b24  br 0x00012b2e
ram:00012b26  LAB_ram_00012b26: movhi 0x108,r0,r1
ram:00012b2a  clr1 0x3,0x38df[r1]
ram:00012b2e  LAB_ram_00012b2e: movhi 0x108,r0,r1
ram:00012b32  tst1 0x7,0x38fd[r1]
ram:00012b36  be 0x00012b42
ram:00012b38  movhi 0x108,r0,r1
ram:00012b3c  set1 0x4,0x38df[r1]
ram:00012b40  br 0x00012b4a
ram:00012b42  LAB_ram_00012b42: movhi 0x108,r0,r1
ram:00012b46  clr1 0x4,0x38df[r1]
ram:00012b4a  LAB_ram_00012b4a: movhi 0x108,r0,r1
ram:00012b4e  tst1 0x2,0x38fd[r1]
ram:00012b52  be 0x00012b66
ram:00012b54  movhi 0x108,r0,r1
ram:00012b58  set1 0x5,0x38df[r1]
ram:00012b5c  movhi 0x108,r0,r1
ram:00012b60  clr1 0x2,0x38fd[r1]
ram:00012b64  br 0x00012b6e
ram:00012b66  LAB_ram_00012b66: movhi 0x108,r0,r1
ram:00012b6a  clr1 0x5,0x38df[r1]
ram:00012b6e  LAB_ram_00012b6e: movhi 0x108,r0,r1
ram:00012b72  tst1 0x4,0x38fc[r1]
ram:00012b76  be 0x00012b8a
ram:00012b78  movhi 0x108,r0,r1
ram:00012b7c  set1 0x6,0x38df[r1]
ram:00012b80  movhi 0x108,r0,r1
ram:00012b84  clr1 0x4,0x38fc[r1]
ram:00012b88  br 0x00012b92
ram:00012b8a  LAB_ram_00012b8a: movhi 0x108,r0,r1
ram:00012b8e  clr1 0x6,0x38df[r1]
ram:00012b92  LAB_ram_00012b92: movhi 0x108,r0,r1
ram:00012b96  tst1 0x2,0x38fc[r1]
ram:00012b9a  be 0x00012bae
ram:00012b9c  movhi 0x108,r0,r1
ram:00012ba0  clr1 0x2,0x38fc[r1]
ram:00012ba4  movhi 0x108,r0,r1
ram:00012ba8  set1 0x7,0x38df[r1]
ram:00012bac  br 0x00012bb6
ram:00012bae  LAB_ram_00012bae: movhi 0x108,r0,r1
ram:00012bb2  clr1 0x7,0x38df[r1]
ram:00012bb6  LAB_ram_00012bb6: jarl 0x00012d10,lp
ram:00012bba  LAB_ram_00012bba: movhi 0x10d,r0,r1
ram:00012bbe  st.b r0,0x4c3b[r1]
ram:00012bc2  mov 0x9,r6
ram:00012bc4  jarl 0x0000b08e,lp
ram:00012bc8  cmp 0x1,r10
ram:00012bca  be 0x00012bd4
ram:00012bcc  movhi 0x108,r0,r1
ram:00012bd0  set1 0x3,0x38e4[r1]
ram:00012bd4  LAB_ram_00012bd4: ld.w 0x4[sp],lp
ram:00012bd8  ld.w 0x0[sp],r29
ram:00012bdc  add 0x8,sp
ram:00012bde  jmp [lp]
*/

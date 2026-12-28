// rx_ls_360_changed @ ram:00015e96  (892 bytes)

/* LS-CAN 360 received: marks the signals whose value changed */

undefined4 rx_ls_360_changed(void)

{
  if ((DAT_ram_010d4ba3 & 0xc) != 0) {
    if ((DAT_ram_010d41cc & 1) != (DAT_ram_010d4034 & 1)) {
      DAT_ram_010d4bee = DAT_ram_010d4bee | 2;
    }
    if (-(((int)(char)DAT_ram_010d41cc << 0x1e) >> 0x1f) !=
        -(((int)(char)DAT_ram_010d4034 << 0x1e) >> 0x1f)) {
      DAT_ram_010d4bee = DAT_ram_010d4bee | 4;
    }
    if (-(((int)(char)DAT_ram_010d41cc << 0x1d) >> 0x1f) !=
        -(((int)(char)DAT_ram_010d4034 << 0x1d) >> 0x1f)) {
      DAT_ram_010d4bee = DAT_ram_010d4bee | 8;
    }
    if (-(((int)(char)DAT_ram_010d41cc << 0x1c) >> 0x1f) !=
        -(((int)(char)DAT_ram_010d4034 << 0x1c) >> 0x1f)) {
      DAT_ram_010d4bee = DAT_ram_010d4bee | 0x10;
    }
    if (-(((int)(char)DAT_ram_010d41cc << 0x1b) >> 0x1f) !=
        -(((int)(char)DAT_ram_010d4034 << 0x1b) >> 0x1f)) {
      DAT_ram_010d4bee = DAT_ram_010d4bee | 0x20;
    }
    if (-(((int)(char)DAT_ram_010d41cc << 0x1a) >> 0x1f) !=
        -(((int)(char)DAT_ram_010d4034 << 0x1a) >> 0x1f)) {
      DAT_ram_010d4bee = DAT_ram_010d4bee | 0x40;
    }
    if (-(((int)(char)DAT_ram_010d41cc << 0x19) >> 0x1f) !=
        -(((int)(char)DAT_ram_010d4034 << 0x19) >> 0x1f)) {
      DAT_ram_010d4bee = DAT_ram_010d4bee | 0x80;
    }
    if (-(((int)(char)DAT_ram_010d41cc << 0x18) >> 0x1f) !=
        -(((int)(char)DAT_ram_010d4034 << 0x18) >> 0x1f)) {
      DAT_ram_010d4bef = DAT_ram_010d4bef | 1;
    }
    if ((DAT_ram_010d41cd & 1) != (DAT_ram_010d4035 & 1)) {
      DAT_ram_010d4bef = DAT_ram_010d4bef | 2;
    }
    if (-(((int)(char)DAT_ram_010d41cd << 0x1e) >> 0x1f) !=
        -(((int)(char)DAT_ram_010d4035 << 0x1e) >> 0x1f)) {
      DAT_ram_010d4bef = DAT_ram_010d4bef | 4;
    }
    if (-(((int)(char)DAT_ram_010d41cd << 0x1d) >> 0x1f) !=
        -(((int)(char)DAT_ram_010d4035 << 0x1d) >> 0x1f)) {
      DAT_ram_010d4bef = DAT_ram_010d4bef | 8;
    }
    if (-(((int)(char)DAT_ram_010d41cd << 0x1c) >> 0x1f) !=
        -(((int)(char)DAT_ram_010d4035 << 0x1c) >> 0x1f)) {
      DAT_ram_010d4bef = DAT_ram_010d4bef | 0x10;
    }
    if (-(((int)(char)DAT_ram_010d41cd << 0x1b) >> 0x1f) !=
        -(((int)(char)DAT_ram_010d4035 << 0x1b) >> 0x1f)) {
      DAT_ram_010d4bef = DAT_ram_010d4bef | 0x20;
    }
    if (-(((int)(char)DAT_ram_010d41cd << 0x1a) >> 0x1f) !=
        -(((int)(char)DAT_ram_010d4035 << 0x1a) >> 0x1f)) {
      DAT_ram_010d4bef = DAT_ram_010d4bef | 0x40;
    }
    if (-(((int)(char)DAT_ram_010d41cd << 0x19) >> 0x1f) !=
        -(((int)(char)DAT_ram_010d4035 << 0x19) >> 0x1f)) {
      DAT_ram_010d4bef = DAT_ram_010d4bef | 0x80;
    }
    if (-(((int)(char)DAT_ram_010d41cd << 0x18) >> 0x1f) !=
        -(((int)(char)DAT_ram_010d4035 << 0x18) >> 0x1f)) {
      DAT_ram_010d4bf0 = DAT_ram_010d4bf0 | 1;
    }
    if (-(((int)DAT_ram_010d41ce << 0x18) >> 0x1f) != -(((int)DAT_ram_010d4036 << 0x18) >> 0x1f)) {
      DAT_ram_010d4bf0 = DAT_ram_010d4bf0 | 2;
    }
  }
  DAT_ram_010d4bb0 = DAT_ram_010d4bb0 | 0x20;
  return 1;
}


/* ---- disassembly ----
ram:00015e96  mov 0x10d4ba2,r16
ram:00015e9c  addi 0x1,r16,r17
ram:00015ea0  ld.bu 0x0[r17],r14
ram:00015ea4  andi 0xc,r14,r15
ram:00015ea8  cmp r0,r15
ram:00015eaa  bne 0x00015eb0
ram:00015eac  jr 0x00016202
ram:00015eb0  LAB_ram_00015eb0: movhi 0x10d,r0,r13
ram:00015eb4  ld.b 0x41cc[r13],r13
ram:00015eb8  andi 0x1,r13,r13
ram:00015ebc  mov 0x10d400c,r11
ram:00015ec2  addi 0x20,r11,r12
ram:00015ec6  ld.b 0x8[r12],r10
ram:00015eca  andi 0x1,r10,r10
ram:00015ece  cmp r10,r13
ram:00015ed0  be 0x00015ee2
ram:00015ed2  mov 0x10d4be1,r16
ram:00015ed8  addi 0xd,r16,r17
ram:00015edc  mov r17,r15
ram:00015ede  set1 0x1,0x0[r15]
ram:00015ee2  LAB_ram_00015ee2: movhi 0x10d,r0,r14
ram:00015ee6  ld.b 0x41cc[r14],r14
ram:00015eea  shl 0x1e,r14
ram:00015eec  shr 0x1f,r14
ram:00015eee  mov 0x10d400c,r12
ram:00015ef4  addi 0x20,r12,r13
ram:00015ef8  ld.b 0x8[r13],r11
ram:00015efc  shl 0x1e,r11
ram:00015efe  shr 0x1f,r11
ram:00015f00  cmp r11,r14
ram:00015f02  be 0x00015f14
ram:00015f04  mov 0x10d4be1,r17
ram:00015f0a  addi 0xd,r17,r10
ram:00015f0e  mov r10,r16
ram:00015f10  set1 0x2,0x0[r16]
ram:00015f14  LAB_ram_00015f14: movhi 0x10d,r0,r15
ram:00015f18  ld.b 0x41cc[r15],r15
ram:00015f1c  shl 0x1d,r15
ram:00015f1e  shr 0x1f,r15
ram:00015f20  mov 0x10d400c,r13
ram:00015f26  addi 0x20,r13,r14
ram:00015f2a  ld.b 0x8[r14],r12
ram:00015f2e  shl 0x1d,r12
ram:00015f30  shr 0x1f,r12
ram:00015f32  cmp r12,r15
ram:00015f34  be 0x00015f46
ram:00015f36  mov 0x10d4be1,r10
ram:00015f3c  addi 0xd,r10,r11
ram:00015f40  mov r11,r17
ram:00015f42  set1 0x3,0x0[r17]
ram:00015f46  LAB_ram_00015f46: movhi 0x10d,r0,r16
ram:00015f4a  ld.b 0x41cc[r16],r16
ram:00015f4e  shl 0x1c,r16
ram:00015f50  shr 0x1f,r16
ram:00015f52  mov 0x10d400c,r14
ram:00015f58  addi 0x20,r14,r15
ram:00015f5c  ld.b 0x8[r15],r13
ram:00015f60  shl 0x1c,r13
ram:00015f62  shr 0x1f,r13
ram:00015f64  cmp r13,r16
ram:00015f66  be 0x00015f78
ram:00015f68  mov 0x10d4be1,r11
ram:00015f6e  addi 0xd,r11,r12
ram:00015f72  mov r12,r10
ram:00015f74  set1 0x4,0x0[r10]
ram:00015f78  LAB_ram_00015f78: movhi 0x10d,r0,r17
ram:00015f7c  ld.b 0x41cc[r17],r17
ram:00015f80  shl 0x1b,r17
ram:00015f82  shr 0x1f,r17
ram:00015f84  mov 0x10d400c,r15
ram:00015f8a  addi 0x20,r15,r16
ram:00015f8e  ld.b 0x8[r16],r14
ram:00015f92  shl 0x1b,r14
ram:00015f94  shr 0x1f,r14
ram:00015f96  cmp r14,r17
ram:00015f98  be 0x00015faa
ram:00015f9a  mov 0x10d4be1,r12
ram:00015fa0  addi 0xd,r12,r13
ram:00015fa4  mov r13,r11
ram:00015fa6  set1 0x5,0x0[r11]
ram:00015faa  LAB_ram_00015faa: movhi 0x10d,r0,r10
ram:00015fae  ld.b 0x41cc[r10],r10
ram:00015fb2  shl 0x1a,r10
ram:00015fb4  shr 0x1f,r10
ram:00015fb6  mov 0x10d400c,r16
ram:00015fbc  addi 0x20,r16,r17
ram:00015fc0  ld.b 0x8[r17],r15
ram:00015fc4  shl 0x1a,r15
ram:00015fc6  shr 0x1f,r15
ram:00015fc8  cmp r15,r10
ram:00015fca  be 0x00015fdc
ram:00015fcc  mov 0x10d4be1,r13
ram:00015fd2  addi 0xd,r13,r14
ram:00015fd6  mov r14,r12
ram:00015fd8  set1 0x6,0x0[r12]
ram:00015fdc  LAB_ram_00015fdc: movhi 0x10d,r0,r11
ram:00015fe0  ld.b 0x41cc[r11],r11
ram:00015fe4  shl 0x19,r11
ram:00015fe6  shr 0x1f,r11
ram:00015fe8  mov 0x10d400c,r17
ram:00015fee  addi 0x20,r17,r10
ram:00015ff2  ld.b 0x8[r10],r16
ram:00015ff6  shl 0x19,r16
ram:00015ff8  shr 0x1f,r16
ram:00015ffa  cmp r16,r11
ram:00015ffc  be 0x0001600e
ram:00015ffe  mov 0x10d4be1,r14
ram:00016004  addi 0xd,r14,r15
ram:00016008  mov r15,r13
ram:0001600a  set1 0x7,0x0[r13]
ram:0001600e  LAB_ram_0001600e: movhi 0x10d,r0,r12
ram:00016012  ld.b 0x41cc[r12],r12
ram:00016016  shl 0x18,r12
ram:00016018  shr 0x1f,r12
ram:0001601a  mov 0x10d400c,r10
ram:00016020  addi 0x20,r10,r11
ram:00016024  ld.b 0x8[r11],r17
ram:00016028  shl 0x18,r17
ram:0001602a  shr 0x1f,r17
ram:0001602c  cmp r17,r12
ram:0001602e  be 0x00016040
ram:00016030  mov 0x10d4be1,r15
ram:00016036  addi 0xe,r15,r16
ram:0001603a  mov r16,r14
ram:0001603c  set1 0x0,0x0[r14]
ram:00016040  LAB_ram_00016040: movhi 0x10d,r0,r13
ram:00016044  ld.b 0x41cd[r13],r13
ram:00016048  andi 0x1,r13,r13
ram:0001604c  mov 0x10d400c,r11
ram:00016052  addi 0x20,r11,r12
ram:00016056  ld.b 0x9[r12],r10
ram:0001605a  andi 0x1,r10,r10
ram:0001605e  cmp r10,r13
ram:00016060  be 0x00016072
ram:00016062  mov 0x10d4be1,r16
ram:00016068  addi 0xe,r16,r17
ram:0001606c  mov r17,r15
ram:0001606e  set1 0x1,0x0[r15]
ram:00016072  LAB_ram_00016072: movhi 0x10d,r0,r14
ram:00016076  ld.b 0x41cd[r14],r14
ram:0001607a  shl 0x1e,r14
ram:0001607c  shr 0x1f,r14
ram:0001607e  mov 0x10d400c,r12
ram:00016084  addi 0x20,r12,r13
ram:00016088  ld.b 0x9[r13],r11
ram:0001608c  shl 0x1e,r11
ram:0001608e  shr 0x1f,r11
ram:00016090  cmp r11,r14
ram:00016092  be 0x000160a4
ram:00016094  mov 0x10d4be1,r17
ram:0001609a  addi 0xe,r17,r10
ram:0001609e  mov r10,r16
ram:000160a0  set1 0x2,0x0[r16]
ram:000160a4  LAB_ram_000160a4: movhi 0x10d,r0,r15
ram:000160a8  ld.b 0x41cd[r15],r15
ram:000160ac  shl 0x1d,r15
ram:000160ae  shr 0x1f,r15
ram:000160b0  mov 0x10d400c,r13
ram:000160b6  addi 0x20,r13,r14
ram:000160ba  ld.b 0x9[r14],r12
ram:000160be  shl 0x1d,r12
ram:000160c0  shr 0x1f,r12
ram:000160c2  cmp r12,r15
ram:000160c4  be 0x000160d6
ram:000160c6  mov 0x10d4be1,r10
ram:000160cc  addi 0xe,r10,r11
ram:000160d0  mov r11,r17
ram:000160d2  set1 0x3,0x0[r17]
ram:000160d6  LAB_ram_000160d6: movhi 0x10d,r0,r16
ram:000160da  ld.b 0x41cd[r16],r16
ram:000160de  shl 0x1c,r16
ram:000160e0  shr 0x1f,r16
ram:000160e2  mov 0x10d400c,r14
ram:000160e8  addi 0x20,r14,r15
ram:000160ec  ld.b 0x9[r15],r13
ram:000160f0  shl 0x1c,r13
ram:000160f2  shr 0x1f,r13
ram:000160f4  cmp r13,r16
ram:000160f6  be 0x00016108
ram:000160f8  mov 0x10d4be1,r11
ram:000160fe  addi 0xe,r11,r12
ram:00016102  mov r12,r10
ram:00016104  set1 0x4,0x0[r10]
ram:00016108  LAB_ram_00016108: movhi 0x10d,r0,r17
ram:0001610c  ld.b 0x41cd[r17],r17
ram:00016110  shl 0x1b,r17
ram:00016112  shr 0x1f,r17
ram:00016114  mov 0x10d400c,r15
ram:0001611a  addi 0x20,r15,r16
ram:0001611e  ld.b 0x9[r16],r14
ram:00016122  shl 0x1b,r14
ram:00016124  shr 0x1f,r14
ram:00016126  cmp r14,r17
ram:00016128  be 0x0001613a
ram:0001612a  mov 0x10d4be1,r12
ram:00016130  addi 0xe,r12,r13
ram:00016134  mov r13,r11
ram:00016136  set1 0x5,0x0[r11]
ram:0001613a  LAB_ram_0001613a: movhi 0x10d,r0,r10
ram:0001613e  ld.b 0x41cd[r10],r10
ram:00016142  shl 0x1a,r10
ram:00016144  shr 0x1f,r10
ram:00016146  mov 0x10d400c,r16
ram:0001614c  addi 0x20,r16,r17
ram:00016150  ld.b 0x9[r17],r15
ram:00016154  shl 0x1a,r15
ram:00016156  shr 0x1f,r15
ram:00016158  cmp r15,r10
ram:0001615a  be 0x0001616c
ram:0001615c  mov 0x10d4be1,r13
ram:00016162  addi 0xe,r13,r14
ram:00016166  mov r14,r12
ram:00016168  set1 0x6,0x0[r12]
ram:0001616c  LAB_ram_0001616c: movhi 0x10d,r0,r11
ram:00016170  ld.b 0x41cd[r11],r11
ram:00016174  shl 0x19,r11
ram:00016176  shr 0x1f,r11
ram:00016178  mov 0x10d400c,r17
ram:0001617e  addi 0x20,r17,r10
ram:00016182  ld.b 0x9[r10],r16
ram:00016186  shl 0x19,r16
ram:00016188  shr 0x1f,r16
ram:0001618a  cmp r16,r11
ram:0001618c  be 0x0001619e
ram:0001618e  mov 0x10d4be1,r14
ram:00016194  addi 0xe,r14,r15
ram:00016198  mov r15,r13
ram:0001619a  set1 0x7,0x0[r13]
ram:0001619e  LAB_ram_0001619e: movhi 0x10d,r0,r12
ram:000161a2  ld.b 0x41cd[r12],r12
ram:000161a6  shl 0x18,r12
ram:000161a8  shr 0x1f,r12
ram:000161aa  mov 0x10d400c,r10
ram:000161b0  addi 0x20,r10,r11
ram:000161b4  ld.b 0x9[r11],r17
ram:000161b8  shl 0x18,r17
ram:000161ba  shr 0x1f,r17
ram:000161bc  cmp r17,r12
ram:000161be  be 0x000161d0
ram:000161c0  mov 0x10d4be1,r15
ram:000161c6  addi 0xf,r15,r16
ram:000161ca  mov r16,r14
ram:000161cc  set1 0x0,0x0[r14]
ram:000161d0  LAB_ram_000161d0: movhi 0x10d,r0,r13
ram:000161d4  ld.b 0x41ce[r13],r13
ram:000161d8  shl 0x18,r13
ram:000161da  shr 0x1f,r13
ram:000161dc  mov 0x10d400c,r11
ram:000161e2  addi 0x20,r11,r12
ram:000161e6  ld.b 0xa[r12],r10
ram:000161ea  shl 0x18,r10
ram:000161ec  shr 0x1f,r10
ram:000161ee  cmp r10,r13
ram:000161f0  be 0x00016202
ram:000161f2  mov 0x10d4be1,r16
ram:000161f8  addi 0xf,r16,r17
ram:000161fc  mov r17,r15
ram:000161fe  set1 0x1,0x0[r15]
ram:00016202  LAB_ram_00016202: mov 0x10d4bb0,r14
ram:00016208  set1 0x5,0x0[r14]
ram:0001620c  mov 0x1,r11
ram:0001620e  mov r11,r10
ram:00016210  jmp [lp]
*/

// sig_ls_145_b1_6 @ ram:00029204  (240 bytes)

/* Reads LS 145 b1.6; status 0 = good (status bit 4 set and value 0 unless LS 145 b4.6 set) */

byte * sig_ls_145_b1_6(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  
  uVar4 = (uint)DAT_ram_010d420c;
  if (-1 < (int)(uVar4 << 0x19)) {
    DAT_ram_010d4209 = DAT_ram_010d4209 & 0xbf;
  }
  bVar3 = DAT_ram_010d4c37 & 2;
  bVar1 = vn_rx_active >> 5;
  bVar2 = DAT_ram_010d4bde >> 1;
  *param_2 = (byte)(((uint)DAT_ram_010d4209 << 0x19) >> 0x1f);
  *param_1 = (-1 < (int)(uVar4 << 0x19)) << 4 | (bVar3 != 0) << 1 | ((bVar1 & 1) == 0) << 5 |
             (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:00029204  mov 0x0,r9
ram:00029206  movhi 0x10d,r0,r17
ram:0002920a  ld.bu 0x420c[r17],r17
ram:0002920e  mov r17,r16
ram:00029210  shl 0x19,r16
ram:00029212  shr 0x1f,r16
ram:00029214  mov r16,r17
ram:00029216  mov r17,r10
ram:00029218  mov r10,r15
ram:0002921a  cmp r0,r15
ram:0002921c  bne 0x00029226
ram:0002921e  movhi 0x10d,r0,r1
ram:00029222  clr1 0x6,0x4209[r1]
ram:00029226  LAB_ram_00029226: mov r10,r14
ram:00029228  cmp r0,r14
ram:0002922a  be 0x00029230
ram:0002922c  mov 0x0,r10
ram:0002922e  br 0x00029232
ram:00029230  LAB_ram_00029230: mov 0x1,r10
ram:00029232  LAB_ram_00029232: mov r9,r13
ram:00029234  movea 0xef,r0,r18
ram:00029238  and r18,r13
ram:0002923a  andi 0x1,r10,r12
ram:0002923e  shl 0x4,r12
ram:00029240  or r12,r13
ram:00029242  mov r13,r9
ram:00029244  zxb r9
ram:00029246  mov 0x10d4c23,r10
ram:0002924c  addi 0x14,r10,r11
ram:00029250  ld.bu 0x0[r11],r16
ram:00029254  andi 0x2,r16,r17
ram:00029258  cmp r0,r17
ram:0002925a  be 0x00029260
ram:0002925c  mov 0x1,r10
ram:0002925e  br 0x00029262
ram:00029260  LAB_ram_00029260: mov 0x0,r10
ram:00029262  LAB_ram_00029262: mov r9,r15
ram:00029264  movea 0xfd,r0,r18
ram:00029268  and r18,r15
ram:0002926a  andi 0x1,r10,r14
ram:0002926e  shl 0x1,r14
ram:00029270  or r14,r15
ram:00029272  mov r15,r9
ram:00029274  zxb r9
ram:00029276  movhi 0x10d,r0,r12
ram:0002927a  ld.bu 0x4c1c[r12],r12
ram:0002927e  mov r12,r13
ram:00029280  shr 0x5,r13
ram:00029282  mov r13,r11
ram:00029284  zxb r11
ram:00029286  andi 0x1,r11,r10
ram:0002928a  cmp r0,r10
ram:0002928c  setfe r10
ram:00029290  mov r9,r17
ram:00029292  movea 0xdf,r0,r18
ram:00029296  and r18,r17
ram:00029298  andi 0x1,r10,r16
ram:0002929c  shl 0x5,r16
ram:0002929e  or r16,r17
ram:000292a0  mov r17,r9
ram:000292a2  zxb r9
ram:000292a4  mov 0x10d4bca,r14
ram:000292aa  addi 0x14,r14,r15
ram:000292ae  ld.bu 0x0[r15],r12
ram:000292b2  mov r12,r13
ram:000292b4  shr 0x1,r13
ram:000292b6  mov r13,r11
ram:000292b8  zxb r11
ram:000292ba  andi 0x1,r11,r10
ram:000292be  cmp r0,r10
ram:000292c0  setfe r10
ram:000292c4  mov r9,r17
ram:000292c6  movea 0xfe,r0,r18
ram:000292ca  and r18,r17
ram:000292cc  andi 0x1,r10,r16
ram:000292d0  or r16,r17
ram:000292d2  mov r17,r9
ram:000292d4  zxb r9
ram:000292d6  movhi 0x10d,r0,r15
ram:000292da  ld.bu 0x4209[r15],r15
ram:000292de  mov r15,r14
ram:000292e0  shl 0x19,r14
ram:000292e2  shr 0x1f,r14
ram:000292e4  mov r14,r15
ram:000292e6  st.b r15,0x0[r7]
ram:000292ea  st.b r9,0x0[r6]
ram:000292ee  mov r6,r11
ram:000292f0  mov r11,r10
ram:000292f2  jmp [lp]
*/

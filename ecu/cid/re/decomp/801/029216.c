// sig_ls_145_b1_6 @ ram:00029216  (240 bytes)

/* Reads LS 145 b1.6; status 0 = good (status bit 4 set and value 0 unless LS 145 b4.6 set) */

byte * sig_ls_145_b1_6(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  
  uVar4 = (uint)DAT_ram_010d4b34;
  if (-1 < (int)(uVar4 << 0x19)) {
    DAT_ram_010d4b31 = DAT_ram_010d4b31 & 0xbf;
  }
  bVar3 = DAT_ram_010d555f & 2;
  bVar1 = vn_rx_active >> 5;
  bVar2 = DAT_ram_010d5506 >> 1;
  *param_2 = (byte)(((uint)DAT_ram_010d4b31 << 0x19) >> 0x1f);
  *param_1 = (-1 < (int)(uVar4 << 0x19)) << 4 | (bVar3 != 0) << 1 | ((bVar1 & 1) == 0) << 5 |
             (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:00029216  mov 0x0,r9
ram:00029218  movhi 0x10d,r0,r17
ram:0002921c  ld.bu 0x4b34[r17],r17
ram:00029220  mov r17,r16
ram:00029222  shl 0x19,r16
ram:00029224  shr 0x1f,r16
ram:00029226  mov r16,r17
ram:00029228  mov r17,r10
ram:0002922a  mov r10,r15
ram:0002922c  cmp r0,r15
ram:0002922e  bne 0x00029238
ram:00029230  movhi 0x10d,r0,r1
ram:00029234  clr1 0x6,0x4b31[r1]
ram:00029238  LAB_ram_00029238: mov r10,r14
ram:0002923a  cmp r0,r14
ram:0002923c  be 0x00029242
ram:0002923e  mov 0x0,r10
ram:00029240  br 0x00029244
ram:00029242  LAB_ram_00029242: mov 0x1,r10
ram:00029244  LAB_ram_00029244: mov r9,r13
ram:00029246  movea 0xef,r0,r18
ram:0002924a  and r18,r13
ram:0002924c  andi 0x1,r10,r12
ram:00029250  shl 0x4,r12
ram:00029252  or r12,r13
ram:00029254  mov r13,r9
ram:00029256  zxb r9
ram:00029258  mov 0x10d554b,r10
ram:0002925e  addi 0x14,r10,r11
ram:00029262  ld.bu 0x0[r11],r16
ram:00029266  andi 0x2,r16,r17
ram:0002926a  cmp r0,r17
ram:0002926c  be 0x00029272
ram:0002926e  mov 0x1,r10
ram:00029270  br 0x00029274
ram:00029272  LAB_ram_00029272: mov 0x0,r10
ram:00029274  LAB_ram_00029274: mov r9,r15
ram:00029276  movea 0xfd,r0,r18
ram:0002927a  and r18,r15
ram:0002927c  andi 0x1,r10,r14
ram:00029280  shl 0x1,r14
ram:00029282  or r14,r15
ram:00029284  mov r15,r9
ram:00029286  zxb r9
ram:00029288  movhi 0x10d,r0,r12
ram:0002928c  ld.bu 0x5544[r12],r12
ram:00029290  mov r12,r13
ram:00029292  shr 0x5,r13
ram:00029294  mov r13,r11
ram:00029296  zxb r11
ram:00029298  andi 0x1,r11,r10
ram:0002929c  cmp r0,r10
ram:0002929e  setfe r10
ram:000292a2  mov r9,r17
ram:000292a4  movea 0xdf,r0,r18
ram:000292a8  and r18,r17
ram:000292aa  andi 0x1,r10,r16
ram:000292ae  shl 0x5,r16
ram:000292b0  or r16,r17
ram:000292b2  mov r17,r9
ram:000292b4  zxb r9
ram:000292b6  mov 0x10d54f2,r14
ram:000292bc  addi 0x14,r14,r15
ram:000292c0  ld.bu 0x0[r15],r12
ram:000292c4  mov r12,r13
ram:000292c6  shr 0x1,r13
ram:000292c8  mov r13,r11
ram:000292ca  zxb r11
ram:000292cc  andi 0x1,r11,r10
ram:000292d0  cmp r0,r10
ram:000292d2  setfe r10
ram:000292d6  mov r9,r17
ram:000292d8  movea 0xfe,r0,r18
ram:000292dc  and r18,r17
ram:000292de  andi 0x1,r10,r16
ram:000292e2  or r16,r17
ram:000292e4  mov r17,r9
ram:000292e6  zxb r9
ram:000292e8  movhi 0x10d,r0,r15
ram:000292ec  ld.bu 0x4b31[r15],r15
ram:000292f0  mov r15,r14
ram:000292f2  shl 0x19,r14
ram:000292f4  shr 0x1f,r14
ram:000292f6  mov r14,r15
ram:000292f8  st.b r15,0x0[r7]
ram:000292fc  st.b r9,0x0[r6]
ram:00029300  mov r6,r11
ram:00029302  mov r11,r10
ram:00029304  jmp [lp]
*/

// sig_ls_110_b0_2 @ ram:000282de  (326 bytes)

/* Reads LS 110 b0.2; status 0 = good (status bit 4 set and value 0 unless LS 108 b0.0 (engine data
   present) set) */

byte * sig_ls_110_b0_2(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  undefined1 auStack_12 [2];
  
  iVar5 = raw_ls_110_b0_3_4_get(auStack_12);
  bVar3 = DAT_ram_010d4224 & 1;
  if ((iVar5 == 1) || ((DAT_ram_010d4224 & 1) == 0)) {
    DAT_ram_010d421c = DAT_ram_010d421c & 0xfb;
  }
  bVar4 = DAT_ram_010d4c38 & 0x20;
  bVar1 = vn_rx_active >> 5;
  bVar2 = DAT_ram_010d4bdf >> 5;
  *param_2 = (byte)(((uint)DAT_ram_010d421c << 0x1d) >> 0x1f);
  *param_1 = (bVar3 == 0) << 4 | (iVar5 != 0) << 2 | (bVar4 != 0) << 1 | ((bVar1 & 1) == 0) << 5 |
             (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:000282de  addi -0x14,sp,sp
ram:000282e2  st.w lp,0x10[sp]
ram:000282e6  st.w r27,0xc[sp]
ram:000282ea  st.w r28,0x8[sp]
ram:000282ee  st.w r29,0x4[sp]
ram:000282f2  mov r6,r28
ram:000282f4  mov r7,r27
ram:000282f6  mov 0x0,r29
ram:000282f8  movea 0x2,sp,r6
ram:000282fc  jarl 0x0001ae28,lp
ram:00028300  mov r10,r11
ram:00028302  movhi 0x10d,r0,r17
ram:00028306  ld.bu 0x4224[r17],r17
ram:0002830a  andi 0x1,r17,r17
ram:0002830e  mov r17,r12
ram:00028310  mov r11,r16
ram:00028312  cmp 0x1,r16
ram:00028314  be 0x0002831c
ram:00028316  mov r12,r15
ram:00028318  cmp r0,r15
ram:0002831a  bne 0x00028324
ram:0002831c  LAB_ram_0002831c: movhi 0x10d,r0,r1
ram:00028320  clr1 0x2,0x421c[r1]
ram:00028324  LAB_ram_00028324: mov r12,r14
ram:00028326  cmp r0,r14
ram:00028328  be 0x0002832e
ram:0002832a  mov 0x0,r12
ram:0002832c  br 0x00028330
ram:0002832e  LAB_ram_0002832e: mov 0x1,r12
ram:00028330  LAB_ram_00028330: mov r29,r13
ram:00028332  movea 0xef,r0,r18
ram:00028336  and r18,r13
ram:00028338  andi 0x1,r12,r12
ram:0002833c  shl 0x4,r12
ram:0002833e  or r12,r13
ram:00028340  mov r13,r29
ram:00028342  zxb r29
ram:00028344  cmp r0,r11
ram:00028346  be 0x0002834c
ram:00028348  mov 0x1,r11
ram:0002834a  br 0x0002834e
ram:0002834c  LAB_ram_0002834c: mov 0x0,r11
ram:0002834e  LAB_ram_0002834e: mov r29,r10
ram:00028350  movea 0xfb,r0,r18
ram:00028354  and r18,r10
ram:00028356  andi 0x1,r11,r17
ram:0002835a  shl 0x2,r17
ram:0002835c  or r17,r10
ram:0002835e  mov r10,r29
ram:00028360  zxb r29
ram:00028362  mov 0x10d4c23,r15
ram:00028368  addi 0x15,r15,r16
ram:0002836c  ld.bu 0x0[r16],r13
ram:00028370  andi 0x20,r13,r14
ram:00028374  cmp r0,r14
ram:00028376  be 0x0002837c
ram:00028378  mov 0x1,r11
ram:0002837a  br 0x0002837e
ram:0002837c  LAB_ram_0002837c: mov 0x0,r11
ram:0002837e  LAB_ram_0002837e: mov r29,r12
ram:00028380  movea 0xfd,r0,r18
ram:00028384  and r18,r12
ram:00028386  andi 0x1,r11,r11
ram:0002838a  shl 0x1,r11
ram:0002838c  or r11,r12
ram:0002838e  mov r12,r29
ram:00028390  zxb r29
ram:00028392  movhi 0x10d,r0,r17
ram:00028396  ld.bu 0x4c1c[r17],r17
ram:0002839a  mov r17,r10
ram:0002839c  shr 0x5,r10
ram:0002839e  mov r10,r16
ram:000283a0  zxb r16
ram:000283a2  andi 0x1,r16,r15
ram:000283a6  cmp r0,r15
ram:000283a8  setfe r11
ram:000283ac  mov r29,r14
ram:000283ae  movea 0xdf,r0,r18
ram:000283b2  and r18,r14
ram:000283b4  andi 0x1,r11,r13
ram:000283b8  shl 0x5,r13
ram:000283ba  or r13,r14
ram:000283bc  mov r14,r29
ram:000283be  zxb r29
ram:000283c0  mov 0x10d4bca,r11
ram:000283c6  addi 0x15,r11,r12
ram:000283ca  ld.bu 0x0[r12],r17
ram:000283ce  mov r17,r10
ram:000283d0  shr 0x5,r10
ram:000283d2  mov r10,r16
ram:000283d4  zxb r16
ram:000283d6  andi 0x1,r16,r15
ram:000283da  cmp r0,r15
ram:000283dc  setfe r11
ram:000283e0  mov r29,r14
ram:000283e2  movea 0xfe,r0,r18
ram:000283e6  and r18,r14
ram:000283e8  andi 0x1,r11,r13
ram:000283ec  or r13,r14
ram:000283ee  mov r14,r29
ram:000283f0  zxb r29
ram:000283f2  movhi 0x10d,r0,r12
ram:000283f6  ld.bu 0x421c[r12],r12
ram:000283fa  mov r12,r11
ram:000283fc  shl 0x1d,r11
ram:000283fe  shr 0x1f,r11
ram:00028400  mov r11,r12
ram:00028402  st.b r12,0x0[r27]
ram:00028406  st.b r29,0x0[r28]
ram:0002840a  mov r28,r11
ram:0002840c  mov r11,r10
ram:0002840e  ld.w 0x10[sp],lp
ram:00028412  ld.w 0x4[sp],r29
ram:00028416  ld.w 0x8[sp],r28
ram:0002841a  ld.w 0xc[sp],r27
ram:0002841e  addi 0x14,sp,sp
ram:00028422  jmp [lp]
*/

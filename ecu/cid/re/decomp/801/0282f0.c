// sig_ls_110_b0_2 @ ram:000282f0  (326 bytes)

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
  bVar3 = DAT_ram_010d4b4c & 1;
  if ((iVar5 == 1) || ((DAT_ram_010d4b4c & 1) == 0)) {
    DAT_ram_010d4b44 = DAT_ram_010d4b44 & 0xfb;
  }
  bVar4 = DAT_ram_010d5560 & 0x20;
  bVar1 = vn_rx_active >> 5;
  bVar2 = DAT_ram_010d5507 >> 5;
  *param_2 = (byte)(((uint)DAT_ram_010d4b44 << 0x1d) >> 0x1f);
  *param_1 = (bVar3 == 0) << 4 | (iVar5 != 0) << 2 | (bVar4 != 0) << 1 | ((bVar1 & 1) == 0) << 5 |
             (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:000282f0  addi -0x14,sp,sp
ram:000282f4  st.w lp,0x10[sp]
ram:000282f8  st.w r27,0xc[sp]
ram:000282fc  st.w r28,0x8[sp]
ram:00028300  st.w r29,0x4[sp]
ram:00028304  mov r6,r28
ram:00028306  mov r7,r27
ram:00028308  mov 0x0,r29
ram:0002830a  movea 0x2,sp,r6
ram:0002830e  jarl 0x0001ae28,lp
ram:00028312  mov r10,r11
ram:00028314  movhi 0x10d,r0,r17
ram:00028318  ld.bu 0x4b4c[r17],r17
ram:0002831c  andi 0x1,r17,r17
ram:00028320  mov r17,r12
ram:00028322  mov r11,r16
ram:00028324  cmp 0x1,r16
ram:00028326  be 0x0002832e
ram:00028328  mov r12,r15
ram:0002832a  cmp r0,r15
ram:0002832c  bne 0x00028336
ram:0002832e  LAB_ram_0002832e: movhi 0x10d,r0,r1
ram:00028332  clr1 0x2,0x4b44[r1]
ram:00028336  LAB_ram_00028336: mov r12,r14
ram:00028338  cmp r0,r14
ram:0002833a  be 0x00028340
ram:0002833c  mov 0x0,r12
ram:0002833e  br 0x00028342
ram:00028340  LAB_ram_00028340: mov 0x1,r12
ram:00028342  LAB_ram_00028342: mov r29,r13
ram:00028344  movea 0xef,r0,r18
ram:00028348  and r18,r13
ram:0002834a  andi 0x1,r12,r12
ram:0002834e  shl 0x4,r12
ram:00028350  or r12,r13
ram:00028352  mov r13,r29
ram:00028354  zxb r29
ram:00028356  cmp r0,r11
ram:00028358  be 0x0002835e
ram:0002835a  mov 0x1,r11
ram:0002835c  br 0x00028360
ram:0002835e  LAB_ram_0002835e: mov 0x0,r11
ram:00028360  LAB_ram_00028360: mov r29,r10
ram:00028362  movea 0xfb,r0,r18
ram:00028366  and r18,r10
ram:00028368  andi 0x1,r11,r17
ram:0002836c  shl 0x2,r17
ram:0002836e  or r17,r10
ram:00028370  mov r10,r29
ram:00028372  zxb r29
ram:00028374  mov 0x10d554b,r15
ram:0002837a  addi 0x15,r15,r16
ram:0002837e  ld.bu 0x0[r16],r13
ram:00028382  andi 0x20,r13,r14
ram:00028386  cmp r0,r14
ram:00028388  be 0x0002838e
ram:0002838a  mov 0x1,r11
ram:0002838c  br 0x00028390
ram:0002838e  LAB_ram_0002838e: mov 0x0,r11
ram:00028390  LAB_ram_00028390: mov r29,r12
ram:00028392  movea 0xfd,r0,r18
ram:00028396  and r18,r12
ram:00028398  andi 0x1,r11,r11
ram:0002839c  shl 0x1,r11
ram:0002839e  or r11,r12
ram:000283a0  mov r12,r29
ram:000283a2  zxb r29
ram:000283a4  movhi 0x10d,r0,r17
ram:000283a8  ld.bu 0x5544[r17],r17
ram:000283ac  mov r17,r10
ram:000283ae  shr 0x5,r10
ram:000283b0  mov r10,r16
ram:000283b2  zxb r16
ram:000283b4  andi 0x1,r16,r15
ram:000283b8  cmp r0,r15
ram:000283ba  setfe r11
ram:000283be  mov r29,r14
ram:000283c0  movea 0xdf,r0,r18
ram:000283c4  and r18,r14
ram:000283c6  andi 0x1,r11,r13
ram:000283ca  shl 0x5,r13
ram:000283cc  or r13,r14
ram:000283ce  mov r14,r29
ram:000283d0  zxb r29
ram:000283d2  mov 0x10d54f2,r11
ram:000283d8  addi 0x15,r11,r12
ram:000283dc  ld.bu 0x0[r12],r17
ram:000283e0  mov r17,r10
ram:000283e2  shr 0x5,r10
ram:000283e4  mov r10,r16
ram:000283e6  zxb r16
ram:000283e8  andi 0x1,r16,r15
ram:000283ec  cmp r0,r15
ram:000283ee  setfe r11
ram:000283f2  mov r29,r14
ram:000283f4  movea 0xfe,r0,r18
ram:000283f8  and r18,r14
ram:000283fa  andi 0x1,r11,r13
ram:000283fe  or r13,r14
ram:00028400  mov r14,r29
ram:00028402  zxb r29
ram:00028404  movhi 0x10d,r0,r12
ram:00028408  ld.bu 0x4b44[r12],r12
ram:0002840c  mov r12,r11
ram:0002840e  shl 0x1d,r11
ram:00028410  shr 0x1f,r11
ram:00028412  mov r11,r12
ram:00028414  st.b r12,0x0[r27]
ram:00028418  st.b r29,0x0[r28]
ram:0002841c  mov r28,r11
ram:0002841e  mov r11,r10
ram:00028420  ld.w 0x10[sp],lp
ram:00028424  ld.w 0x4[sp],r29
ram:00028428  ld.w 0x8[sp],r28
ram:0002842c  ld.w 0xc[sp],r27
ram:00028430  addi 0x14,sp,sp
ram:00028434  jmp [lp]
*/

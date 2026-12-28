// sig_ls_235_b0_1 @ ram:0002723a  (316 bytes)

/* Reads LS 235 byte 0, 1 with its validity bit; status 0 = good */

byte * sig_ls_235_b0_1(byte *param_1,undefined4 param_2)

{
  bool bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  byte bVar5;
  
  bVar5 = 0;
  iVar3 = raw_ls_235_b0_1_get(param_2);
  if (iVar3 == 1) {
    iVar4 = vn_is_active(1,1);
    if (iVar4 == 0) {
      raw_ls_235_b0_1_set(0,1);
    }
    else {
      raw_ls_235_b0_1_set(0xff,1);
    }
    bVar5 = 4;
  }
  if ((DAT_ram_010d4c34 & 4) != 0) {
    iVar4 = vn_is_active(1,1);
    if (iVar4 == 0) {
      raw_ls_235_b0_1_set(0,iVar3);
    }
    else {
      raw_ls_235_b0_1_set(0xff,iVar3);
    }
    bVar5 = bVar5 | 2;
  }
  bVar1 = true;
  if (((vn_rx_active & 0x3c) == 0) && ((DAT_ram_010d4c1d & 0xa0) == 0)) {
    bVar1 = false;
  }
  bVar2 = DAT_ram_010d4bdb >> 2;
  raw_ls_235_b0_1_get(param_2);
  *param_1 = bVar5 | !bVar1 << 5 | (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002723a  addi -0x14,sp,sp
ram:0002723e  st.w lp,0x10[sp]
ram:00027242  st.w r26,0xc[sp]
ram:00027246  st.w r27,0x8[sp]
ram:0002724a  st.w r28,0x4[sp]
ram:0002724e  st.w r29,0x0[sp]
ram:00027252  mov r6,r27
ram:00027254  mov r7,r26
ram:00027256  mov 0x0,r29
ram:00027258  mov r26,r6
ram:0002725a  jarl 0x0001a680,lp
ram:0002725e  mov r10,r28
ram:00027260  mov r28,r17
ram:00027262  cmp 0x1,r17
ram:00027264  bne 0x00027294
ram:00027266  mov 0x1,r6
ram:00027268  mov 0x1,r7
ram:0002726a  jarl 0x0000f8d8,lp
ram:0002726e  cmp r0,r10
ram:00027270  be 0x00027280
ram:00027272  mov r28,r16
ram:00027274  mov r16,r7
ram:00027276  movea 0xff,r0,r6
ram:0002727a  jarl 0x0001a6d0,lp
ram:0002727e  br 0x0002728a
ram:00027280  LAB_ram_00027280: mov r28,r15
ram:00027282  mov r15,r7
ram:00027284  mov 0x0,r6
ram:00027286  jarl 0x0001a6d0,lp
ram:0002728a  LAB_ram_0002728a: mov r29,r14
ram:0002728c  ori 0x4,r14,r14
ram:00027290  mov r14,r29
ram:00027292  zxb r29
ram:00027294  LAB_ram_00027294: mov 0x10d4c23,r11
ram:0002729a  addi 0x11,r11,r12
ram:0002729e  ld.bu 0x0[r12],r17
ram:000272a2  andi 0x4,r17,r10
ram:000272a6  cmp r0,r10
ram:000272a8  be 0x000272d8
ram:000272aa  mov 0x1,r6
ram:000272ac  mov 0x1,r7
ram:000272ae  jarl 0x0000f8d8,lp
ram:000272b2  cmp r0,r10
ram:000272b4  be 0x000272c4
ram:000272b6  mov r28,r16
ram:000272b8  mov r16,r7
ram:000272ba  movea 0xff,r0,r6
ram:000272be  jarl 0x0001a6d0,lp
ram:000272c2  br 0x000272ce
ram:000272c4  LAB_ram_000272c4: mov r28,r15
ram:000272c6  mov r15,r7
ram:000272c8  mov 0x0,r6
ram:000272ca  jarl 0x0001a6d0,lp
ram:000272ce  LAB_ram_000272ce: mov r29,r14
ram:000272d0  ori 0x2,r14,r14
ram:000272d4  mov r14,r29
ram:000272d6  zxb r29
ram:000272d8  LAB_ram_000272d8: mov 0x1,r13
ram:000272da  movhi 0x10d,r0,r11
ram:000272de  ld.bu 0x4c1c[r11],r11
ram:000272e2  andi 0x3c,r11,r12
ram:000272e6  cmp r0,r12
ram:000272e8  bne 0x00027302
ram:000272ea  mov 0x10d4c1c,r17
ram:000272f0  addi 0x1,r17,r10
ram:000272f4  ld.bu 0x0[r10],r15
ram:000272f8  andi 0xa0,r15,r16
ram:000272fc  cmp r0,r16
ram:000272fe  bne 0x00027302
ram:00027300  mov 0x0,r13
ram:00027302  LAB_ram_00027302: cmp r0,r13
ram:00027304  setfe r10
ram:00027308  mov r29,r14
ram:0002730a  movea 0xdf,r0,r18
ram:0002730e  and r18,r14
ram:00027310  andi 0x1,r10,r13
ram:00027314  shl 0x5,r13
ram:00027316  or r13,r14
ram:00027318  mov r14,r29
ram:0002731a  zxb r29
ram:0002731c  mov 0x10d4bca,r11
ram:00027322  addi 0x11,r11,r12
ram:00027326  ld.bu 0x0[r12],r17
ram:0002732a  mov r17,r10
ram:0002732c  shr 0x2,r10
ram:0002732e  mov r10,r16
ram:00027330  zxb r16
ram:00027332  andi 0x1,r16,r15
ram:00027336  cmp r0,r15
ram:00027338  setfe r10
ram:0002733c  mov r29,r14
ram:0002733e  movea 0xfe,r0,r18
ram:00027342  and r18,r14
ram:00027344  andi 0x1,r10,r13
ram:00027348  or r13,r14
ram:0002734a  mov r14,r29
ram:0002734c  zxb r29
ram:0002734e  mov r26,r6
ram:00027350  jarl 0x0001a680,lp
ram:00027354  st.b r29,0x0[r27]
ram:00027358  mov r27,r11
ram:0002735a  mov r11,r10
ram:0002735c  ld.w 0x10[sp],lp
ram:00027360  ld.w 0x0[sp],r29
ram:00027364  ld.w 0x4[sp],r28
ram:00027368  ld.w 0x8[sp],r27
ram:0002736c  ld.w 0xc[sp],r26
ram:00027370  addi 0x14,sp,sp
ram:00027374  jmp [lp]
*/

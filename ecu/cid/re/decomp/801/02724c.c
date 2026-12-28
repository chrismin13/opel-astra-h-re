// sig_ls_235_b0_1 @ ram:0002724c  (316 bytes)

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
  if ((DAT_ram_010d555c & 4) != 0) {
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
  if (((vn_rx_active & 0x3c) == 0) && ((DAT_ram_010d5545 & 0xa0) == 0)) {
    bVar1 = false;
  }
  bVar2 = DAT_ram_010d5503 >> 2;
  raw_ls_235_b0_1_get(param_2);
  *param_1 = bVar5 | !bVar1 << 5 | (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002724c  addi -0x14,sp,sp
ram:00027250  st.w lp,0x10[sp]
ram:00027254  st.w r26,0xc[sp]
ram:00027258  st.w r27,0x8[sp]
ram:0002725c  st.w r28,0x4[sp]
ram:00027260  st.w r29,0x0[sp]
ram:00027264  mov r6,r27
ram:00027266  mov r7,r26
ram:00027268  mov 0x0,r29
ram:0002726a  mov r26,r6
ram:0002726c  jarl 0x0001a680,lp
ram:00027270  mov r10,r28
ram:00027272  mov r28,r17
ram:00027274  cmp 0x1,r17
ram:00027276  bne 0x000272a6
ram:00027278  mov 0x1,r6
ram:0002727a  mov 0x1,r7
ram:0002727c  jarl 0x0000f8d8,lp
ram:00027280  cmp r0,r10
ram:00027282  be 0x00027292
ram:00027284  mov r28,r16
ram:00027286  mov r16,r7
ram:00027288  movea 0xff,r0,r6
ram:0002728c  jarl 0x0001a6d0,lp
ram:00027290  br 0x0002729c
ram:00027292  LAB_ram_00027292: mov r28,r15
ram:00027294  mov r15,r7
ram:00027296  mov 0x0,r6
ram:00027298  jarl 0x0001a6d0,lp
ram:0002729c  LAB_ram_0002729c: mov r29,r14
ram:0002729e  ori 0x4,r14,r14
ram:000272a2  mov r14,r29
ram:000272a4  zxb r29
ram:000272a6  LAB_ram_000272a6: mov 0x10d554b,r11
ram:000272ac  addi 0x11,r11,r12
ram:000272b0  ld.bu 0x0[r12],r17
ram:000272b4  andi 0x4,r17,r10
ram:000272b8  cmp r0,r10
ram:000272ba  be 0x000272ea
ram:000272bc  mov 0x1,r6
ram:000272be  mov 0x1,r7
ram:000272c0  jarl 0x0000f8d8,lp
ram:000272c4  cmp r0,r10
ram:000272c6  be 0x000272d6
ram:000272c8  mov r28,r16
ram:000272ca  mov r16,r7
ram:000272cc  movea 0xff,r0,r6
ram:000272d0  jarl 0x0001a6d0,lp
ram:000272d4  br 0x000272e0
ram:000272d6  LAB_ram_000272d6: mov r28,r15
ram:000272d8  mov r15,r7
ram:000272da  mov 0x0,r6
ram:000272dc  jarl 0x0001a6d0,lp
ram:000272e0  LAB_ram_000272e0: mov r29,r14
ram:000272e2  ori 0x2,r14,r14
ram:000272e6  mov r14,r29
ram:000272e8  zxb r29
ram:000272ea  LAB_ram_000272ea: mov 0x1,r13
ram:000272ec  movhi 0x10d,r0,r11
ram:000272f0  ld.bu 0x5544[r11],r11
ram:000272f4  andi 0x3c,r11,r12
ram:000272f8  cmp r0,r12
ram:000272fa  bne 0x00027314
ram:000272fc  mov 0x10d5544,r17
ram:00027302  addi 0x1,r17,r10
ram:00027306  ld.bu 0x0[r10],r15
ram:0002730a  andi 0xa0,r15,r16
ram:0002730e  cmp r0,r16
ram:00027310  bne 0x00027314
ram:00027312  mov 0x0,r13
ram:00027314  LAB_ram_00027314: cmp r0,r13
ram:00027316  setfe r10
ram:0002731a  mov r29,r14
ram:0002731c  movea 0xdf,r0,r18
ram:00027320  and r18,r14
ram:00027322  andi 0x1,r10,r13
ram:00027326  shl 0x5,r13
ram:00027328  or r13,r14
ram:0002732a  mov r14,r29
ram:0002732c  zxb r29
ram:0002732e  mov 0x10d54f2,r11
ram:00027334  addi 0x11,r11,r12
ram:00027338  ld.bu 0x0[r12],r17
ram:0002733c  mov r17,r10
ram:0002733e  shr 0x2,r10
ram:00027340  mov r10,r16
ram:00027342  zxb r16
ram:00027344  andi 0x1,r16,r15
ram:00027348  cmp r0,r15
ram:0002734a  setfe r10
ram:0002734e  mov r29,r14
ram:00027350  movea 0xfe,r0,r18
ram:00027354  and r18,r14
ram:00027356  andi 0x1,r10,r13
ram:0002735a  or r13,r14
ram:0002735c  mov r14,r29
ram:0002735e  zxb r29
ram:00027360  mov r26,r6
ram:00027362  jarl 0x0001a680,lp
ram:00027366  st.b r29,0x0[r27]
ram:0002736a  mov r27,r11
ram:0002736c  mov r11,r10
ram:0002736e  ld.w 0x10[sp],lp
ram:00027372  ld.w 0x0[sp],r29
ram:00027376  ld.w 0x4[sp],r28
ram:0002737a  ld.w 0x8[sp],r27
ram:0002737e  ld.w 0xc[sp],r26
ram:00027382  addi 0x14,sp,sp
ram:00027386  jmp [lp]
*/

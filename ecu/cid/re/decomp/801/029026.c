// sig_ls_090_b0_0 @ ram:00029026  (172 bytes)

/* Reads LS 090 b0.0-1; status 0 = good */

byte * sig_ls_090_b0_0(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  
  bVar3 = DAT_ram_010d5561 & 0x20;
  bVar1 = vn_rx_active >> 5;
  bVar2 = DAT_ram_010d5508 >> 5;
  *param_2 = DAT_ram_010d4b54 & 3;
  *param_1 = (bVar3 != 0) << 1 | ((bVar1 & 1) == 0) << 5 | (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:00029026  mov 0x0,r9
ram:00029028  mov 0x10d554b,r16
ram:0002902e  addi 0x16,r16,r17
ram:00029032  ld.bu 0x0[r17],r14
ram:00029036  andi 0x20,r14,r15
ram:0002903a  cmp r0,r15
ram:0002903c  be 0x00029042
ram:0002903e  mov 0x1,r10
ram:00029040  br 0x00029044
ram:00029042  LAB_ram_00029042: mov 0x0,r10
ram:00029044  LAB_ram_00029044: mov r9,r13
ram:00029046  movea 0xfd,r0,r18
ram:0002904a  and r18,r13
ram:0002904c  andi 0x1,r10,r12
ram:00029050  shl 0x1,r12
ram:00029052  or r12,r13
ram:00029054  mov r13,r9
ram:00029056  zxb r9
ram:00029058  movhi 0x10d,r0,r10
ram:0002905c  ld.bu 0x5544[r10],r10
ram:00029060  mov r10,r11
ram:00029062  shr 0x5,r11
ram:00029064  mov r11,r17
ram:00029066  zxb r17
ram:00029068  andi 0x1,r17,r16
ram:0002906c  cmp r0,r16
ram:0002906e  setfe r10
ram:00029072  mov r9,r15
ram:00029074  movea 0xdf,r0,r18
ram:00029078  and r18,r15
ram:0002907a  andi 0x1,r10,r14
ram:0002907e  shl 0x5,r14
ram:00029080  or r14,r15
ram:00029082  mov r15,r9
ram:00029084  zxb r9
ram:00029086  mov 0x10d54f2,r12
ram:0002908c  addi 0x16,r12,r13
ram:00029090  ld.bu 0x0[r13],r10
ram:00029094  mov r10,r11
ram:00029096  shr 0x5,r11
ram:00029098  mov r11,r17
ram:0002909a  zxb r17
ram:0002909c  andi 0x1,r17,r16
ram:000290a0  cmp r0,r16
ram:000290a2  setfe r10
ram:000290a6  mov r9,r15
ram:000290a8  movea 0xfe,r0,r18
ram:000290ac  and r18,r15
ram:000290ae  andi 0x1,r10,r14
ram:000290b2  or r14,r15
ram:000290b4  mov r15,r9
ram:000290b6  zxb r9
ram:000290b8  movhi 0x10d,r0,r13
ram:000290bc  ld.bu 0x4b54[r13],r13
ram:000290c0  andi 0x3,r13,r13
ram:000290c4  st.b r13,0x0[r7]
ram:000290c8  st.b r9,0x0[r6]
ram:000290cc  mov r6,r11
ram:000290ce  mov r11,r10
ram:000290d0  jmp [lp]
*/

// sig_ls_090_b0_0 @ ram:00029014  (172 bytes)

/* Reads LS 090 b0.0-1; status 0 = good */

byte * sig_ls_090_b0_0(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  
  bVar3 = DAT_ram_010d4c39 & 0x20;
  bVar1 = vn_rx_active >> 5;
  bVar2 = DAT_ram_010d4be0 >> 5;
  *param_2 = DAT_ram_010d422c & 3;
  *param_1 = (bVar3 != 0) << 1 | ((bVar1 & 1) == 0) << 5 | (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:00029014  mov 0x0,r9
ram:00029016  mov 0x10d4c23,r16
ram:0002901c  addi 0x16,r16,r17
ram:00029020  ld.bu 0x0[r17],r14
ram:00029024  andi 0x20,r14,r15
ram:00029028  cmp r0,r15
ram:0002902a  be 0x00029030
ram:0002902c  mov 0x1,r10
ram:0002902e  br 0x00029032
ram:00029030  LAB_ram_00029030: mov 0x0,r10
ram:00029032  LAB_ram_00029032: mov r9,r13
ram:00029034  movea 0xfd,r0,r18
ram:00029038  and r18,r13
ram:0002903a  andi 0x1,r10,r12
ram:0002903e  shl 0x1,r12
ram:00029040  or r12,r13
ram:00029042  mov r13,r9
ram:00029044  zxb r9
ram:00029046  movhi 0x10d,r0,r10
ram:0002904a  ld.bu 0x4c1c[r10],r10
ram:0002904e  mov r10,r11
ram:00029050  shr 0x5,r11
ram:00029052  mov r11,r17
ram:00029054  zxb r17
ram:00029056  andi 0x1,r17,r16
ram:0002905a  cmp r0,r16
ram:0002905c  setfe r10
ram:00029060  mov r9,r15
ram:00029062  movea 0xdf,r0,r18
ram:00029066  and r18,r15
ram:00029068  andi 0x1,r10,r14
ram:0002906c  shl 0x5,r14
ram:0002906e  or r14,r15
ram:00029070  mov r15,r9
ram:00029072  zxb r9
ram:00029074  mov 0x10d4bca,r12
ram:0002907a  addi 0x16,r12,r13
ram:0002907e  ld.bu 0x0[r13],r10
ram:00029082  mov r10,r11
ram:00029084  shr 0x5,r11
ram:00029086  mov r11,r17
ram:00029088  zxb r17
ram:0002908a  andi 0x1,r17,r16
ram:0002908e  cmp r0,r16
ram:00029090  setfe r10
ram:00029094  mov r9,r15
ram:00029096  movea 0xfe,r0,r18
ram:0002909a  and r18,r15
ram:0002909c  andi 0x1,r10,r14
ram:000290a0  or r14,r15
ram:000290a2  mov r15,r9
ram:000290a4  zxb r9
ram:000290a6  movhi 0x10d,r0,r13
ram:000290aa  ld.bu 0x422c[r13],r13
ram:000290ae  andi 0x3,r13,r13
ram:000290b2  st.b r13,0x0[r7]
ram:000290b6  st.b r9,0x0[r6]
ram:000290ba  mov r6,r11
ram:000290bc  mov r11,r10
ram:000290be  jmp [lp]
*/

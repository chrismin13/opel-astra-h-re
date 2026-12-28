// sig_ls_350_b1_4 @ ram:0002814e  (176 bytes)

/* Reads LS 350 b1.4; status 0 = good */

byte * sig_ls_350_b1_4(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  
  bVar3 = DAT_ram_010d4c32 & 2;
  bVar1 = vn_rx_active >> 5;
  bVar2 = DAT_ram_010d4bd9 >> 1;
  *param_2 = (byte)(((uint)DAT_ram_010d41d1 << 0x1b) >> 0x1f);
  *param_1 = (bVar3 != 0) << 1 | ((bVar1 & 1) == 0) << 5 | (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002814e  mov 0x0,r9
ram:00028150  mov 0x10d4c23,r16
ram:00028156  addi 0xf,r16,r17
ram:0002815a  ld.bu 0x0[r17],r14
ram:0002815e  andi 0x2,r14,r15
ram:00028162  cmp r0,r15
ram:00028164  be 0x0002816a
ram:00028166  mov 0x1,r10
ram:00028168  br 0x0002816c
ram:0002816a  LAB_ram_0002816a: mov 0x0,r10
ram:0002816c  LAB_ram_0002816c: mov r9,r13
ram:0002816e  movea 0xfd,r0,r18
ram:00028172  and r18,r13
ram:00028174  andi 0x1,r10,r12
ram:00028178  shl 0x1,r12
ram:0002817a  or r12,r13
ram:0002817c  mov r13,r9
ram:0002817e  zxb r9
ram:00028180  movhi 0x10d,r0,r10
ram:00028184  ld.bu 0x4c1c[r10],r10
ram:00028188  mov r10,r11
ram:0002818a  shr 0x5,r11
ram:0002818c  mov r11,r17
ram:0002818e  zxb r17
ram:00028190  andi 0x1,r17,r16
ram:00028194  cmp r0,r16
ram:00028196  setfe r10
ram:0002819a  mov r9,r15
ram:0002819c  movea 0xdf,r0,r18
ram:000281a0  and r18,r15
ram:000281a2  andi 0x1,r10,r14
ram:000281a6  shl 0x5,r14
ram:000281a8  or r14,r15
ram:000281aa  mov r15,r9
ram:000281ac  zxb r9
ram:000281ae  mov 0x10d4bca,r12
ram:000281b4  addi 0xf,r12,r13
ram:000281b8  ld.bu 0x0[r13],r10
ram:000281bc  mov r10,r11
ram:000281be  shr 0x1,r11
ram:000281c0  mov r11,r17
ram:000281c2  zxb r17
ram:000281c4  andi 0x1,r17,r16
ram:000281c8  cmp r0,r16
ram:000281ca  setfe r10
ram:000281ce  mov r9,r15
ram:000281d0  movea 0xfe,r0,r18
ram:000281d4  and r18,r15
ram:000281d6  andi 0x1,r10,r14
ram:000281da  or r14,r15
ram:000281dc  mov r15,r9
ram:000281de  zxb r9
ram:000281e0  movhi 0x10d,r0,r13
ram:000281e4  ld.bu 0x41d1[r13],r13
ram:000281e8  mov r13,r12
ram:000281ea  shl 0x1b,r12
ram:000281ec  shr 0x1f,r12
ram:000281ee  mov r12,r13
ram:000281f0  st.b r13,0x0[r7]
ram:000281f4  st.b r9,0x0[r6]
ram:000281f8  mov r6,r11
ram:000281fa  mov r11,r10
ram:000281fc  jmp [lp]
*/

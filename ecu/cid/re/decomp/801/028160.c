// sig_ls_350_b1_4 @ ram:00028160  (176 bytes)

/* Reads LS 350 b1.4; status 0 = good */

byte * sig_ls_350_b1_4(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  
  bVar3 = DAT_ram_010d555a & 2;
  bVar1 = vn_rx_active >> 5;
  bVar2 = DAT_ram_010d5501 >> 1;
  *param_2 = (byte)(((uint)DAT_ram_010d4af9 << 0x1b) >> 0x1f);
  *param_1 = (bVar3 != 0) << 1 | ((bVar1 & 1) == 0) << 5 | (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:00028160  mov 0x0,r9
ram:00028162  mov 0x10d554b,r16
ram:00028168  addi 0xf,r16,r17
ram:0002816c  ld.bu 0x0[r17],r14
ram:00028170  andi 0x2,r14,r15
ram:00028174  cmp r0,r15
ram:00028176  be 0x0002817c
ram:00028178  mov 0x1,r10
ram:0002817a  br 0x0002817e
ram:0002817c  LAB_ram_0002817c: mov 0x0,r10
ram:0002817e  LAB_ram_0002817e: mov r9,r13
ram:00028180  movea 0xfd,r0,r18
ram:00028184  and r18,r13
ram:00028186  andi 0x1,r10,r12
ram:0002818a  shl 0x1,r12
ram:0002818c  or r12,r13
ram:0002818e  mov r13,r9
ram:00028190  zxb r9
ram:00028192  movhi 0x10d,r0,r10
ram:00028196  ld.bu 0x5544[r10],r10
ram:0002819a  mov r10,r11
ram:0002819c  shr 0x5,r11
ram:0002819e  mov r11,r17
ram:000281a0  zxb r17
ram:000281a2  andi 0x1,r17,r16
ram:000281a6  cmp r0,r16
ram:000281a8  setfe r10
ram:000281ac  mov r9,r15
ram:000281ae  movea 0xdf,r0,r18
ram:000281b2  and r18,r15
ram:000281b4  andi 0x1,r10,r14
ram:000281b8  shl 0x5,r14
ram:000281ba  or r14,r15
ram:000281bc  mov r15,r9
ram:000281be  zxb r9
ram:000281c0  mov 0x10d54f2,r12
ram:000281c6  addi 0xf,r12,r13
ram:000281ca  ld.bu 0x0[r13],r10
ram:000281ce  mov r10,r11
ram:000281d0  shr 0x1,r11
ram:000281d2  mov r11,r17
ram:000281d4  zxb r17
ram:000281d6  andi 0x1,r17,r16
ram:000281da  cmp r0,r16
ram:000281dc  setfe r10
ram:000281e0  mov r9,r15
ram:000281e2  movea 0xfe,r0,r18
ram:000281e6  and r18,r15
ram:000281e8  andi 0x1,r10,r14
ram:000281ec  or r14,r15
ram:000281ee  mov r15,r9
ram:000281f0  zxb r9
ram:000281f2  movhi 0x10d,r0,r13
ram:000281f6  ld.bu 0x4af9[r13],r13
ram:000281fa  mov r13,r12
ram:000281fc  shl 0x1b,r12
ram:000281fe  shr 0x1f,r12
ram:00028200  mov r12,r13
ram:00028202  st.b r13,0x0[r7]
ram:00028206  st.b r9,0x0[r6]
ram:0002820a  mov r6,r11
ram:0002820c  mov r11,r10
ram:0002820e  jmp [lp]
*/

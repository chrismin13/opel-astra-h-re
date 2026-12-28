// sig_ls_130_b0_1 @ ram:00028988  (222 bytes)

/* Reads LS 130 b0.1; status 0 = good (status bit 4 set and value 0 unless LS 108 b0.0 (engine data
   present) set) */

byte * sig_ls_130_b0_1(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  
  bVar3 = DAT_ram_010d4b4c & 1;
  bVar4 = DAT_ram_010d555f & 0x40;
  bVar1 = vn_rx_active >> 5;
  bVar2 = DAT_ram_010d5506 >> 6;
  *param_2 = (byte)(((uint)DAT_ram_010d4b38 << 0x1e) >> 0x1f);
  *param_1 = (bVar3 == 0) << 4 | (bVar4 != 0) << 1 | ((bVar1 & 1) == 0) << 5 | (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:00028988  mov 0x0,r9
ram:0002898a  movhi 0x10d,r0,r17
ram:0002898e  ld.bu 0x4b4c[r17],r17
ram:00028992  andi 0x1,r17,r17
ram:00028996  mov r17,r10
ram:00028998  mov r10,r16
ram:0002899a  cmp r0,r16
ram:0002899c  be 0x000289a2
ram:0002899e  mov 0x0,r10
ram:000289a0  br 0x000289a4
ram:000289a2  LAB_ram_000289a2: mov 0x1,r10
ram:000289a4  LAB_ram_000289a4: mov r9,r15
ram:000289a6  movea 0xef,r0,r18
ram:000289aa  and r18,r15
ram:000289ac  andi 0x1,r10,r14
ram:000289b0  shl 0x4,r14
ram:000289b2  or r14,r15
ram:000289b4  mov r15,r9
ram:000289b6  zxb r9
ram:000289b8  mov 0x10d554b,r12
ram:000289be  addi 0x14,r12,r13
ram:000289c2  ld.bu 0x0[r13],r10
ram:000289c6  andi 0x40,r10,r11
ram:000289ca  cmp r0,r11
ram:000289cc  be 0x000289d2
ram:000289ce  mov 0x1,r10
ram:000289d0  br 0x000289d4
ram:000289d2  LAB_ram_000289d2: mov 0x0,r10
ram:000289d4  LAB_ram_000289d4: mov r9,r17
ram:000289d6  movea 0xfd,r0,r18
ram:000289da  and r18,r17
ram:000289dc  andi 0x1,r10,r16
ram:000289e0  shl 0x1,r16
ram:000289e2  or r16,r17
ram:000289e4  mov r17,r9
ram:000289e6  zxb r9
ram:000289e8  movhi 0x10d,r0,r14
ram:000289ec  ld.bu 0x5544[r14],r14
ram:000289f0  mov r14,r15
ram:000289f2  shr 0x5,r15
ram:000289f4  mov r15,r13
ram:000289f6  zxb r13
ram:000289f8  andi 0x1,r13,r12
ram:000289fc  cmp r0,r12
ram:000289fe  setfe r10
ram:00028a02  mov r9,r11
ram:00028a04  movea 0xdf,r0,r18
ram:00028a08  and r18,r11
ram:00028a0a  andi 0x1,r10,r10
ram:00028a0e  shl 0x5,r10
ram:00028a10  or r10,r11
ram:00028a12  mov r11,r9
ram:00028a14  zxb r9
ram:00028a16  mov 0x10d54f2,r16
ram:00028a1c  addi 0x14,r16,r17
ram:00028a20  ld.bu 0x0[r17],r14
ram:00028a24  mov r14,r15
ram:00028a26  shr 0x6,r15
ram:00028a28  mov r15,r13
ram:00028a2a  zxb r13
ram:00028a2c  andi 0x1,r13,r12
ram:00028a30  cmp r0,r12
ram:00028a32  setfe r10
ram:00028a36  mov r9,r11
ram:00028a38  movea 0xfe,r0,r18
ram:00028a3c  and r18,r11
ram:00028a3e  andi 0x1,r10,r10
ram:00028a42  or r10,r11
ram:00028a44  mov r11,r9
ram:00028a46  zxb r9
ram:00028a48  movhi 0x10d,r0,r17
ram:00028a4c  ld.bu 0x4b38[r17],r17
ram:00028a50  mov r17,r16
ram:00028a52  shl 0x1e,r16
ram:00028a54  shr 0x1f,r16
ram:00028a56  mov r16,r17
ram:00028a58  st.b r17,0x0[r7]
ram:00028a5c  st.b r9,0x0[r6]
ram:00028a60  mov r6,r11
ram:00028a62  mov r11,r10
ram:00028a64  jmp [lp]
*/

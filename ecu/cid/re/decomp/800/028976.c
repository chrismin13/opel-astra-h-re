// sig_ls_130_b0_1 @ ram:00028976  (222 bytes)

/* Reads LS 130 b0.1; status 0 = good (status bit 4 set and value 0 unless LS 108 b0.0 (engine data
   present) set) */

byte * sig_ls_130_b0_1(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  
  bVar3 = DAT_ram_010d4224 & 1;
  bVar4 = DAT_ram_010d4c37 & 0x40;
  bVar1 = vn_rx_active >> 5;
  bVar2 = DAT_ram_010d4bde >> 6;
  *param_2 = (byte)(((uint)DAT_ram_010d4210 << 0x1e) >> 0x1f);
  *param_1 = (bVar3 == 0) << 4 | (bVar4 != 0) << 1 | ((bVar1 & 1) == 0) << 5 | (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:00028976  mov 0x0,r9
ram:00028978  movhi 0x10d,r0,r17
ram:0002897c  ld.bu 0x4224[r17],r17
ram:00028980  andi 0x1,r17,r17
ram:00028984  mov r17,r10
ram:00028986  mov r10,r16
ram:00028988  cmp r0,r16
ram:0002898a  be 0x00028990
ram:0002898c  mov 0x0,r10
ram:0002898e  br 0x00028992
ram:00028990  LAB_ram_00028990: mov 0x1,r10
ram:00028992  LAB_ram_00028992: mov r9,r15
ram:00028994  movea 0xef,r0,r18
ram:00028998  and r18,r15
ram:0002899a  andi 0x1,r10,r14
ram:0002899e  shl 0x4,r14
ram:000289a0  or r14,r15
ram:000289a2  mov r15,r9
ram:000289a4  zxb r9
ram:000289a6  mov 0x10d4c23,r12
ram:000289ac  addi 0x14,r12,r13
ram:000289b0  ld.bu 0x0[r13],r10
ram:000289b4  andi 0x40,r10,r11
ram:000289b8  cmp r0,r11
ram:000289ba  be 0x000289c0
ram:000289bc  mov 0x1,r10
ram:000289be  br 0x000289c2
ram:000289c0  LAB_ram_000289c0: mov 0x0,r10
ram:000289c2  LAB_ram_000289c2: mov r9,r17
ram:000289c4  movea 0xfd,r0,r18
ram:000289c8  and r18,r17
ram:000289ca  andi 0x1,r10,r16
ram:000289ce  shl 0x1,r16
ram:000289d0  or r16,r17
ram:000289d2  mov r17,r9
ram:000289d4  zxb r9
ram:000289d6  movhi 0x10d,r0,r14
ram:000289da  ld.bu 0x4c1c[r14],r14
ram:000289de  mov r14,r15
ram:000289e0  shr 0x5,r15
ram:000289e2  mov r15,r13
ram:000289e4  zxb r13
ram:000289e6  andi 0x1,r13,r12
ram:000289ea  cmp r0,r12
ram:000289ec  setfe r10
ram:000289f0  mov r9,r11
ram:000289f2  movea 0xdf,r0,r18
ram:000289f6  and r18,r11
ram:000289f8  andi 0x1,r10,r10
ram:000289fc  shl 0x5,r10
ram:000289fe  or r10,r11
ram:00028a00  mov r11,r9
ram:00028a02  zxb r9
ram:00028a04  mov 0x10d4bca,r16
ram:00028a0a  addi 0x14,r16,r17
ram:00028a0e  ld.bu 0x0[r17],r14
ram:00028a12  mov r14,r15
ram:00028a14  shr 0x6,r15
ram:00028a16  mov r15,r13
ram:00028a18  zxb r13
ram:00028a1a  andi 0x1,r13,r12
ram:00028a1e  cmp r0,r12
ram:00028a20  setfe r10
ram:00028a24  mov r9,r11
ram:00028a26  movea 0xfe,r0,r18
ram:00028a2a  and r18,r11
ram:00028a2c  andi 0x1,r10,r10
ram:00028a30  or r10,r11
ram:00028a32  mov r11,r9
ram:00028a34  zxb r9
ram:00028a36  movhi 0x10d,r0,r17
ram:00028a3a  ld.bu 0x4210[r17],r17
ram:00028a3e  mov r17,r16
ram:00028a40  shl 0x1e,r16
ram:00028a42  shr 0x1f,r16
ram:00028a44  mov r16,r17
ram:00028a46  st.b r17,0x0[r7]
ram:00028a4a  st.b r9,0x0[r6]
ram:00028a4e  mov r6,r11
ram:00028a50  mov r11,r10
ram:00028a52  jmp [lp]
*/

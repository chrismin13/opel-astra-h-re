// sig_ls_425_b0_0 @ ram:00029168  (156 bytes)

/* Reads LS 425 b0.0-3; status 0 = good */

byte * sig_ls_425_b0_0(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  
  bVar1 = DAT_ram_010d4c2f & 1;
  bVar2 = vn_rx_active & 0x32;
  bVar3 = DAT_ram_010d4bd6 & 1;
  *param_2 = DAT_ram_010d41c4 & 0xf;
  *param_1 = (bVar1 != 0) << 1 | (bVar2 == 0) << 5 | bVar3 == 0;
  return param_1;
}


/* ---- disassembly ----
ram:00029168  mov 0x0,r9
ram:0002916a  mov 0x10d4c23,r16
ram:00029170  addi 0xc,r16,r17
ram:00029174  ld.bu 0x0[r17],r14
ram:00029178  andi 0x1,r14,r15
ram:0002917c  cmp r0,r15
ram:0002917e  be 0x00029184
ram:00029180  mov 0x1,r10
ram:00029182  br 0x00029186
ram:00029184  LAB_ram_00029184: mov 0x0,r10
ram:00029186  LAB_ram_00029186: mov r9,r13
ram:00029188  movea 0xfd,r0,r18
ram:0002918c  and r18,r13
ram:0002918e  andi 0x1,r10,r12
ram:00029192  shl 0x1,r12
ram:00029194  or r12,r13
ram:00029196  mov r13,r9
ram:00029198  zxb r9
ram:0002919a  movhi 0x10d,r0,r10
ram:0002919e  ld.bu 0x4c1c[r10],r10
ram:000291a2  andi 0x32,r10,r11
ram:000291a6  cmp r0,r11
ram:000291a8  setfe r10
ram:000291ac  mov r9,r17
ram:000291ae  movea 0xdf,r0,r18
ram:000291b2  and r18,r17
ram:000291b4  andi 0x1,r10,r16
ram:000291b8  shl 0x5,r16
ram:000291ba  or r16,r17
ram:000291bc  mov r17,r9
ram:000291be  zxb r9
ram:000291c0  mov 0x10d4bca,r14
ram:000291c6  addi 0xc,r14,r15
ram:000291ca  ld.bu 0x0[r15],r12
ram:000291ce  andi 0x1,r12,r13
ram:000291d2  cmp r0,r13
ram:000291d4  setfe r10
ram:000291d8  mov r9,r11
ram:000291da  movea 0xfe,r0,r18
ram:000291de  and r18,r11
ram:000291e0  andi 0x1,r10,r10
ram:000291e4  or r10,r11
ram:000291e6  mov r11,r9
ram:000291e8  zxb r9
ram:000291ea  movhi 0x10d,r0,r17
ram:000291ee  ld.bu 0x41c4[r17],r17
ram:000291f2  andi 0xf,r17,r17
ram:000291f6  st.b r17,0x0[r7]
ram:000291fa  st.b r9,0x0[r6]
ram:000291fe  mov r6,r11
ram:00029200  mov r11,r10
ram:00029202  jmp [lp]
*/

// sig_ls_425_b0_0 @ ram:0002917a  (156 bytes)

/* Reads LS 425 b0.0-3; status 0 = good */

byte * sig_ls_425_b0_0(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  
  bVar1 = DAT_ram_010d5557 & 1;
  bVar2 = vn_rx_active & 0x32;
  bVar3 = DAT_ram_010d54fe & 1;
  *param_2 = DAT_ram_010d4aec & 0xf;
  *param_1 = (bVar1 != 0) << 1 | (bVar2 == 0) << 5 | bVar3 == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002917a  mov 0x0,r9
ram:0002917c  mov 0x10d554b,r16
ram:00029182  addi 0xc,r16,r17
ram:00029186  ld.bu 0x0[r17],r14
ram:0002918a  andi 0x1,r14,r15
ram:0002918e  cmp r0,r15
ram:00029190  be 0x00029196
ram:00029192  mov 0x1,r10
ram:00029194  br 0x00029198
ram:00029196  LAB_ram_00029196: mov 0x0,r10
ram:00029198  LAB_ram_00029198: mov r9,r13
ram:0002919a  movea 0xfd,r0,r18
ram:0002919e  and r18,r13
ram:000291a0  andi 0x1,r10,r12
ram:000291a4  shl 0x1,r12
ram:000291a6  or r12,r13
ram:000291a8  mov r13,r9
ram:000291aa  zxb r9
ram:000291ac  movhi 0x10d,r0,r10
ram:000291b0  ld.bu 0x5544[r10],r10
ram:000291b4  andi 0x32,r10,r11
ram:000291b8  cmp r0,r11
ram:000291ba  setfe r10
ram:000291be  mov r9,r17
ram:000291c0  movea 0xdf,r0,r18
ram:000291c4  and r18,r17
ram:000291c6  andi 0x1,r10,r16
ram:000291ca  shl 0x5,r16
ram:000291cc  or r16,r17
ram:000291ce  mov r17,r9
ram:000291d0  zxb r9
ram:000291d2  mov 0x10d54f2,r14
ram:000291d8  addi 0xc,r14,r15
ram:000291dc  ld.bu 0x0[r15],r12
ram:000291e0  andi 0x1,r12,r13
ram:000291e4  cmp r0,r13
ram:000291e6  setfe r10
ram:000291ea  mov r9,r11
ram:000291ec  movea 0xfe,r0,r18
ram:000291f0  and r18,r11
ram:000291f2  andi 0x1,r10,r10
ram:000291f6  or r10,r11
ram:000291f8  mov r11,r9
ram:000291fa  zxb r9
ram:000291fc  movhi 0x10d,r0,r17
ram:00029200  ld.bu 0x4aec[r17],r17
ram:00029204  andi 0xf,r17,r17
ram:00029208  st.b r17,0x0[r7]
ram:0002920c  st.b r9,0x0[r6]
ram:00029210  mov r6,r11
ram:00029212  mov r11,r10
ram:00029214  jmp [lp]
*/

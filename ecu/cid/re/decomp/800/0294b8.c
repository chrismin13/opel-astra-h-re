// sig_ls_090_b0_7 @ ram:000294b8  (176 bytes)

/* Reads LS 090 b0.7; status 0 = good */

byte * sig_ls_090_b0_7(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  
  bVar3 = DAT_ram_010d4c39 & 0x40;
  bVar1 = vn_rx_active >> 5;
  bVar2 = DAT_ram_010d4be0 >> 6;
  *param_2 = DAT_ram_010d422c >> 7;
  *param_1 = (bVar3 != 0) << 1 | ((bVar1 & 1) == 0) << 5 | (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:000294b8  mov 0x0,r9
ram:000294ba  mov 0x10d4c23,r16
ram:000294c0  addi 0x16,r16,r17
ram:000294c4  ld.bu 0x0[r17],r14
ram:000294c8  andi 0x40,r14,r15
ram:000294cc  cmp r0,r15
ram:000294ce  be 0x000294d4
ram:000294d0  mov 0x1,r10
ram:000294d2  br 0x000294d6
ram:000294d4  LAB_ram_000294d4: mov 0x0,r10
ram:000294d6  LAB_ram_000294d6: mov r9,r13
ram:000294d8  movea 0xfd,r0,r18
ram:000294dc  and r18,r13
ram:000294de  andi 0x1,r10,r12
ram:000294e2  shl 0x1,r12
ram:000294e4  or r12,r13
ram:000294e6  mov r13,r9
ram:000294e8  zxb r9
ram:000294ea  movhi 0x10d,r0,r10
ram:000294ee  ld.bu 0x4c1c[r10],r10
ram:000294f2  mov r10,r11
ram:000294f4  shr 0x5,r11
ram:000294f6  mov r11,r17
ram:000294f8  zxb r17
ram:000294fa  andi 0x1,r17,r16
ram:000294fe  cmp r0,r16
ram:00029500  setfe r10
ram:00029504  mov r9,r15
ram:00029506  movea 0xdf,r0,r18
ram:0002950a  and r18,r15
ram:0002950c  andi 0x1,r10,r14
ram:00029510  shl 0x5,r14
ram:00029512  or r14,r15
ram:00029514  mov r15,r9
ram:00029516  zxb r9
ram:00029518  mov 0x10d4bca,r12
ram:0002951e  addi 0x16,r12,r13
ram:00029522  ld.bu 0x0[r13],r10
ram:00029526  mov r10,r11
ram:00029528  shr 0x6,r11
ram:0002952a  mov r11,r17
ram:0002952c  zxb r17
ram:0002952e  andi 0x1,r17,r16
ram:00029532  cmp r0,r16
ram:00029534  setfe r10
ram:00029538  mov r9,r15
ram:0002953a  movea 0xfe,r0,r18
ram:0002953e  and r18,r15
ram:00029540  andi 0x1,r10,r14
ram:00029544  or r14,r15
ram:00029546  mov r15,r9
ram:00029548  zxb r9
ram:0002954a  movhi 0x10d,r0,r13
ram:0002954e  ld.bu 0x422c[r13],r13
ram:00029552  mov r13,r12
ram:00029554  shl 0x18,r12
ram:00029556  shr 0x1f,r12
ram:00029558  mov r12,r13
ram:0002955a  st.b r13,0x0[r7]
ram:0002955e  st.b r9,0x0[r6]
ram:00029562  mov r6,r11
ram:00029564  mov r11,r10
ram:00029566  jmp [lp]
*/

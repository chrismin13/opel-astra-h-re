// sig_ls_090_b0_7 @ ram:000294ca  (176 bytes)

/* Reads LS 090 b0.7; status 0 = good */

byte * sig_ls_090_b0_7(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  
  bVar3 = DAT_ram_010d5561 & 0x40;
  bVar1 = vn_rx_active >> 5;
  bVar2 = DAT_ram_010d5508 >> 6;
  *param_2 = DAT_ram_010d4b54 >> 7;
  *param_1 = (bVar3 != 0) << 1 | ((bVar1 & 1) == 0) << 5 | (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:000294ca  mov 0x0,r9
ram:000294cc  mov 0x10d554b,r16
ram:000294d2  addi 0x16,r16,r17
ram:000294d6  ld.bu 0x0[r17],r14
ram:000294da  andi 0x40,r14,r15
ram:000294de  cmp r0,r15
ram:000294e0  be 0x000294e6
ram:000294e2  mov 0x1,r10
ram:000294e4  br 0x000294e8
ram:000294e6  LAB_ram_000294e6: mov 0x0,r10
ram:000294e8  LAB_ram_000294e8: mov r9,r13
ram:000294ea  movea 0xfd,r0,r18
ram:000294ee  and r18,r13
ram:000294f0  andi 0x1,r10,r12
ram:000294f4  shl 0x1,r12
ram:000294f6  or r12,r13
ram:000294f8  mov r13,r9
ram:000294fa  zxb r9
ram:000294fc  movhi 0x10d,r0,r10
ram:00029500  ld.bu 0x5544[r10],r10
ram:00029504  mov r10,r11
ram:00029506  shr 0x5,r11
ram:00029508  mov r11,r17
ram:0002950a  zxb r17
ram:0002950c  andi 0x1,r17,r16
ram:00029510  cmp r0,r16
ram:00029512  setfe r10
ram:00029516  mov r9,r15
ram:00029518  movea 0xdf,r0,r18
ram:0002951c  and r18,r15
ram:0002951e  andi 0x1,r10,r14
ram:00029522  shl 0x5,r14
ram:00029524  or r14,r15
ram:00029526  mov r15,r9
ram:00029528  zxb r9
ram:0002952a  mov 0x10d54f2,r12
ram:00029530  addi 0x16,r12,r13
ram:00029534  ld.bu 0x0[r13],r10
ram:00029538  mov r10,r11
ram:0002953a  shr 0x6,r11
ram:0002953c  mov r11,r17
ram:0002953e  zxb r17
ram:00029540  andi 0x1,r17,r16
ram:00029544  cmp r0,r16
ram:00029546  setfe r10
ram:0002954a  mov r9,r15
ram:0002954c  movea 0xfe,r0,r18
ram:00029550  and r18,r15
ram:00029552  andi 0x1,r10,r14
ram:00029556  or r14,r15
ram:00029558  mov r15,r9
ram:0002955a  zxb r9
ram:0002955c  movhi 0x10d,r0,r13
ram:00029560  ld.bu 0x4b54[r13],r13
ram:00029564  mov r13,r12
ram:00029566  shl 0x18,r12
ram:00029568  shr 0x1f,r12
ram:0002956a  mov r12,r13
ram:0002956c  st.b r13,0x0[r7]
ram:00029570  st.b r9,0x0[r6]
ram:00029574  mov r6,r11
ram:00029576  mov r11,r10
ram:00029578  jmp [lp]
*/

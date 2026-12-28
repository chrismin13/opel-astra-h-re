// sig_ls_425_b0_4 @ ram:000290c0  (168 bytes)

/* Reads LS 425 b0.4-5; status 0 = good */

byte * sig_ls_425_b0_4(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  
  bVar2 = DAT_ram_010d4c2f & 2;
  bVar3 = vn_rx_active & 0x32;
  bVar1 = DAT_ram_010d4bd6 >> 1;
  *param_2 = (byte)(((uint)DAT_ram_010d41c4 << 0x1a) >> 0x1e);
  *param_1 = (bVar2 != 0) << 1 | (bVar3 == 0) << 5 | (bVar1 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:000290c0  mov 0x0,r9
ram:000290c2  mov 0x10d4c23,r16
ram:000290c8  addi 0xc,r16,r17
ram:000290cc  ld.bu 0x0[r17],r14
ram:000290d0  andi 0x2,r14,r15
ram:000290d4  cmp r0,r15
ram:000290d6  be 0x000290dc
ram:000290d8  mov 0x1,r10
ram:000290da  br 0x000290de
ram:000290dc  LAB_ram_000290dc: mov 0x0,r10
ram:000290de  LAB_ram_000290de: mov r9,r13
ram:000290e0  movea 0xfd,r0,r18
ram:000290e4  and r18,r13
ram:000290e6  andi 0x1,r10,r12
ram:000290ea  shl 0x1,r12
ram:000290ec  or r12,r13
ram:000290ee  mov r13,r9
ram:000290f0  zxb r9
ram:000290f2  movhi 0x10d,r0,r10
ram:000290f6  ld.bu 0x4c1c[r10],r10
ram:000290fa  andi 0x32,r10,r11
ram:000290fe  cmp r0,r11
ram:00029100  setfe r10
ram:00029104  mov r9,r17
ram:00029106  movea 0xdf,r0,r18
ram:0002910a  and r18,r17
ram:0002910c  andi 0x1,r10,r16
ram:00029110  shl 0x5,r16
ram:00029112  or r16,r17
ram:00029114  mov r17,r9
ram:00029116  zxb r9
ram:00029118  mov 0x10d4bca,r14
ram:0002911e  addi 0xc,r14,r15
ram:00029122  ld.bu 0x0[r15],r12
ram:00029126  mov r12,r13
ram:00029128  shr 0x1,r13
ram:0002912a  mov r13,r11
ram:0002912c  zxb r11
ram:0002912e  andi 0x1,r11,r10
ram:00029132  cmp r0,r10
ram:00029134  setfe r10
ram:00029138  mov r9,r17
ram:0002913a  movea 0xfe,r0,r18
ram:0002913e  and r18,r17
ram:00029140  andi 0x1,r10,r16
ram:00029144  or r16,r17
ram:00029146  mov r17,r9
ram:00029148  zxb r9
ram:0002914a  movhi 0x10d,r0,r15
ram:0002914e  ld.bu 0x41c4[r15],r15
ram:00029152  mov r15,r14
ram:00029154  shl 0x1a,r14
ram:00029156  shr 0x1e,r14
ram:00029158  mov r14,r15
ram:0002915a  st.b r15,0x0[r7]
ram:0002915e  st.b r9,0x0[r6]
ram:00029162  mov r6,r11
ram:00029164  mov r11,r10
ram:00029166  jmp [lp]
*/

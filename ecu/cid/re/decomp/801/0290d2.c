// sig_ls_425_b0_4 @ ram:000290d2  (168 bytes)

/* Reads LS 425 b0.4-5; status 0 = good */

byte * sig_ls_425_b0_4(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  
  bVar2 = DAT_ram_010d5557 & 2;
  bVar3 = vn_rx_active & 0x32;
  bVar1 = DAT_ram_010d54fe >> 1;
  *param_2 = (byte)(((uint)DAT_ram_010d4aec << 0x1a) >> 0x1e);
  *param_1 = (bVar2 != 0) << 1 | (bVar3 == 0) << 5 | (bVar1 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:000290d2  mov 0x0,r9
ram:000290d4  mov 0x10d554b,r16
ram:000290da  addi 0xc,r16,r17
ram:000290de  ld.bu 0x0[r17],r14
ram:000290e2  andi 0x2,r14,r15
ram:000290e6  cmp r0,r15
ram:000290e8  be 0x000290ee
ram:000290ea  mov 0x1,r10
ram:000290ec  br 0x000290f0
ram:000290ee  LAB_ram_000290ee: mov 0x0,r10
ram:000290f0  LAB_ram_000290f0: mov r9,r13
ram:000290f2  movea 0xfd,r0,r18
ram:000290f6  and r18,r13
ram:000290f8  andi 0x1,r10,r12
ram:000290fc  shl 0x1,r12
ram:000290fe  or r12,r13
ram:00029100  mov r13,r9
ram:00029102  zxb r9
ram:00029104  movhi 0x10d,r0,r10
ram:00029108  ld.bu 0x5544[r10],r10
ram:0002910c  andi 0x32,r10,r11
ram:00029110  cmp r0,r11
ram:00029112  setfe r10
ram:00029116  mov r9,r17
ram:00029118  movea 0xdf,r0,r18
ram:0002911c  and r18,r17
ram:0002911e  andi 0x1,r10,r16
ram:00029122  shl 0x5,r16
ram:00029124  or r16,r17
ram:00029126  mov r17,r9
ram:00029128  zxb r9
ram:0002912a  mov 0x10d54f2,r14
ram:00029130  addi 0xc,r14,r15
ram:00029134  ld.bu 0x0[r15],r12
ram:00029138  mov r12,r13
ram:0002913a  shr 0x1,r13
ram:0002913c  mov r13,r11
ram:0002913e  zxb r11
ram:00029140  andi 0x1,r11,r10
ram:00029144  cmp r0,r10
ram:00029146  setfe r10
ram:0002914a  mov r9,r17
ram:0002914c  movea 0xfe,r0,r18
ram:00029150  and r18,r17
ram:00029152  andi 0x1,r10,r16
ram:00029156  or r16,r17
ram:00029158  mov r17,r9
ram:0002915a  zxb r9
ram:0002915c  movhi 0x10d,r0,r15
ram:00029160  ld.bu 0x4aec[r15],r15
ram:00029164  mov r15,r14
ram:00029166  shl 0x1a,r14
ram:00029168  shr 0x1e,r14
ram:0002916a  mov r14,r15
ram:0002916c  st.b r15,0x0[r7]
ram:00029170  st.b r9,0x0[r6]
ram:00029174  mov r6,r11
ram:00029176  mov r11,r10
ram:00029178  jmp [lp]
*/

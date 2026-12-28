// sig_ls_305_b2_0 @ ram:00028210  (224 bytes)

/* Reads LS 305 b2.0; status 0 = good */

byte * sig_ls_305_b2_0(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  
  bVar2 = DAT_ram_010d4b00 & 1;
  if ((DAT_ram_010d4b00 & 1) == 0) {
    DAT_ram_010d4b02 = DAT_ram_010d4b02 & 0xfe;
  }
  bVar3 = DAT_ram_010d555b & 0x40;
  bVar4 = vn_rx_active & 0x28;
  bVar1 = DAT_ram_010d5502 >> 6;
  *param_2 = DAT_ram_010d4b02 & 1;
  *param_1 = (bVar2 == 0) << 3 | (bVar3 != 0) << 1 | (bVar4 == 0) << 5 | (bVar1 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:00028210  mov 0x0,r9
ram:00028212  movhi 0x10d,r0,r17
ram:00028216  ld.bu 0x4b00[r17],r17
ram:0002821a  andi 0x1,r17,r17
ram:0002821e  mov r17,r10
ram:00028220  mov r10,r16
ram:00028222  cmp r0,r16
ram:00028224  bne 0x0002822e
ram:00028226  movhi 0x10d,r0,r1
ram:0002822a  clr1 0x0,0x4b02[r1]
ram:0002822e  LAB_ram_0002822e: mov r10,r15
ram:00028230  cmp r0,r15
ram:00028232  be 0x00028238
ram:00028234  mov 0x0,r10
ram:00028236  br 0x0002823a
ram:00028238  LAB_ram_00028238: mov 0x1,r10
ram:0002823a  LAB_ram_0002823a: mov r9,r14
ram:0002823c  movea 0xf7,r0,r18
ram:00028240  and r18,r14
ram:00028242  andi 0x1,r10,r13
ram:00028246  shl 0x3,r13
ram:00028248  or r13,r14
ram:0002824a  mov r14,r9
ram:0002824c  zxb r9
ram:0002824e  mov 0x10d554b,r11
ram:00028254  addi 0x10,r11,r12
ram:00028258  ld.bu 0x0[r12],r17
ram:0002825c  andi 0x40,r17,r10
ram:00028260  cmp r0,r10
ram:00028262  be 0x00028268
ram:00028264  mov 0x1,r10
ram:00028266  br 0x0002826a
ram:00028268  LAB_ram_00028268: mov 0x0,r10
ram:0002826a  LAB_ram_0002826a: mov r9,r16
ram:0002826c  movea 0xfd,r0,r18
ram:00028270  and r18,r16
ram:00028272  andi 0x1,r10,r15
ram:00028276  shl 0x1,r15
ram:00028278  or r15,r16
ram:0002827a  mov r16,r9
ram:0002827c  zxb r9
ram:0002827e  movhi 0x10d,r0,r13
ram:00028282  ld.bu 0x5544[r13],r13
ram:00028286  andi 0x28,r13,r14
ram:0002828a  cmp r0,r14
ram:0002828c  setfe r10
ram:00028290  mov r9,r12
ram:00028292  movea 0xdf,r0,r18
ram:00028296  and r18,r12
ram:00028298  andi 0x1,r10,r11
ram:0002829c  shl 0x5,r11
ram:0002829e  or r11,r12
ram:000282a0  mov r12,r9
ram:000282a2  zxb r9
ram:000282a4  mov 0x10d54f2,r17
ram:000282aa  addi 0x10,r17,r10
ram:000282ae  ld.bu 0x0[r10],r15
ram:000282b2  mov r15,r16
ram:000282b4  shr 0x6,r16
ram:000282b6  mov r16,r14
ram:000282b8  zxb r14
ram:000282ba  andi 0x1,r14,r13
ram:000282be  cmp r0,r13
ram:000282c0  setfe r10
ram:000282c4  mov r9,r12
ram:000282c6  movea 0xfe,r0,r18
ram:000282ca  and r18,r12
ram:000282cc  andi 0x1,r10,r11
ram:000282d0  or r11,r12
ram:000282d2  mov r12,r9
ram:000282d4  zxb r9
ram:000282d6  movhi 0x10d,r0,r10
ram:000282da  ld.bu 0x4b02[r10],r10
ram:000282de  andi 0x1,r10,r10
ram:000282e2  st.b r10,0x0[r7]
ram:000282e6  st.b r9,0x0[r6]
ram:000282ea  mov r6,r11
ram:000282ec  mov r11,r10
ram:000282ee  jmp [lp]
*/

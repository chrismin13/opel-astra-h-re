// sig_ls_305_b2_0 @ ram:000281fe  (224 bytes)

/* Reads LS 305 b2.0; status 0 = good */

byte * sig_ls_305_b2_0(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  
  bVar2 = DAT_ram_010d41d8 & 1;
  if ((DAT_ram_010d41d8 & 1) == 0) {
    DAT_ram_010d41da = DAT_ram_010d41da & 0xfe;
  }
  bVar3 = DAT_ram_010d4c33 & 0x40;
  bVar4 = vn_rx_active & 0x28;
  bVar1 = DAT_ram_010d4bda >> 6;
  *param_2 = DAT_ram_010d41da & 1;
  *param_1 = (bVar2 == 0) << 3 | (bVar3 != 0) << 1 | (bVar4 == 0) << 5 | (bVar1 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:000281fe  mov 0x0,r9
ram:00028200  movhi 0x10d,r0,r17
ram:00028204  ld.bu 0x41d8[r17],r17
ram:00028208  andi 0x1,r17,r17
ram:0002820c  mov r17,r10
ram:0002820e  mov r10,r16
ram:00028210  cmp r0,r16
ram:00028212  bne 0x0002821c
ram:00028214  movhi 0x10d,r0,r1
ram:00028218  clr1 0x0,0x41da[r1]
ram:0002821c  LAB_ram_0002821c: mov r10,r15
ram:0002821e  cmp r0,r15
ram:00028220  be 0x00028226
ram:00028222  mov 0x0,r10
ram:00028224  br 0x00028228
ram:00028226  LAB_ram_00028226: mov 0x1,r10
ram:00028228  LAB_ram_00028228: mov r9,r14
ram:0002822a  movea 0xf7,r0,r18
ram:0002822e  and r18,r14
ram:00028230  andi 0x1,r10,r13
ram:00028234  shl 0x3,r13
ram:00028236  or r13,r14
ram:00028238  mov r14,r9
ram:0002823a  zxb r9
ram:0002823c  mov 0x10d4c23,r11
ram:00028242  addi 0x10,r11,r12
ram:00028246  ld.bu 0x0[r12],r17
ram:0002824a  andi 0x40,r17,r10
ram:0002824e  cmp r0,r10
ram:00028250  be 0x00028256
ram:00028252  mov 0x1,r10
ram:00028254  br 0x00028258
ram:00028256  LAB_ram_00028256: mov 0x0,r10
ram:00028258  LAB_ram_00028258: mov r9,r16
ram:0002825a  movea 0xfd,r0,r18
ram:0002825e  and r18,r16
ram:00028260  andi 0x1,r10,r15
ram:00028264  shl 0x1,r15
ram:00028266  or r15,r16
ram:00028268  mov r16,r9
ram:0002826a  zxb r9
ram:0002826c  movhi 0x10d,r0,r13
ram:00028270  ld.bu 0x4c1c[r13],r13
ram:00028274  andi 0x28,r13,r14
ram:00028278  cmp r0,r14
ram:0002827a  setfe r10
ram:0002827e  mov r9,r12
ram:00028280  movea 0xdf,r0,r18
ram:00028284  and r18,r12
ram:00028286  andi 0x1,r10,r11
ram:0002828a  shl 0x5,r11
ram:0002828c  or r11,r12
ram:0002828e  mov r12,r9
ram:00028290  zxb r9
ram:00028292  mov 0x10d4bca,r17
ram:00028298  addi 0x10,r17,r10
ram:0002829c  ld.bu 0x0[r10],r15
ram:000282a0  mov r15,r16
ram:000282a2  shr 0x6,r16
ram:000282a4  mov r16,r14
ram:000282a6  zxb r14
ram:000282a8  andi 0x1,r14,r13
ram:000282ac  cmp r0,r13
ram:000282ae  setfe r10
ram:000282b2  mov r9,r12
ram:000282b4  movea 0xfe,r0,r18
ram:000282b8  and r18,r12
ram:000282ba  andi 0x1,r10,r11
ram:000282be  or r11,r12
ram:000282c0  mov r12,r9
ram:000282c2  zxb r9
ram:000282c4  movhi 0x10d,r0,r10
ram:000282c8  ld.bu 0x41da[r10],r10
ram:000282cc  andi 0x1,r10,r10
ram:000282d0  st.b r10,0x0[r7]
ram:000282d4  st.b r9,0x0[r6]
ram:000282d8  mov r6,r11
ram:000282da  mov r11,r10
ram:000282dc  jmp [lp]
*/

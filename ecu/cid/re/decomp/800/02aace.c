// sig_ls_175_b0_2 @ ram:0002aace  (280 bytes)

/* Reads LS 175 b0.2; status 0 = good */

byte * sig_ls_175_b0_2(byte *param_1,byte *param_2)

{
  bool bVar1;
  char cVar2;
  byte bVar3;
  byte bStack_12;
  undefined1 uStack_11;
  
  sig_power_mode(&bStack_12,&uStack_11);
  cVar2 = '\x01';
  if (((DAT_ram_010d4c35 & 8) == 0) && ((bStack_12 & 2) == 0)) {
    cVar2 = '\0';
  }
  bVar1 = true;
  if (((vn_rx_active & 0x20) == 0) && ((DAT_ram_010d4c1d & 8) == 0)) {
    bVar1 = false;
  }
  bVar3 = 1;
  if (((DAT_ram_010d4bdc & 8) != 0) && ((bStack_12 & 1) == 0)) {
    bVar3 = 0;
  }
  bVar3 = cVar2 << 1 | !bVar1 << 5 | bVar3;
  if (bVar3 != 0) {
    DAT_ram_010d41f0 = DAT_ram_010d41f0 & 0xfb;
  }
  *param_2 = (byte)(((uint)DAT_ram_010d41f0 << 0x1d) >> 0x1f);
  *param_1 = bVar3;
  return param_1;
}


/* ---- disassembly ----
ram:0002aace  addi -0x14,sp,sp
ram:0002aad2  st.w lp,0x10[sp]
ram:0002aad6  st.w r27,0xc[sp]
ram:0002aada  st.w r28,0x8[sp]
ram:0002aade  st.w r29,0x4[sp]
ram:0002aae2  mov r6,r28
ram:0002aae4  mov r7,r27
ram:0002aae6  mov 0x0,r29
ram:0002aae8  movea 0x2,sp,r6
ram:0002aaec  movea 0x3,sp,r7
ram:0002aaf0  jarl 0x000270b6,lp
ram:0002aaf4  mov 0x1,r11
ram:0002aaf6  mov 0x10d4c23,r16
ram:0002aafc  addi 0x12,r16,r17
ram:0002ab00  ld.bu 0x0[r17],r14
ram:0002ab04  andi 0x8,r14,r15
ram:0002ab08  cmp r0,r15
ram:0002ab0a  bne 0x0002ab14
ram:0002ab0c  tst1 0x1,0x2[sp]
ram:0002ab10  bne 0x0002ab14
ram:0002ab12  mov 0x0,r11
ram:0002ab14  LAB_ram_0002ab14: mov r11,r13
ram:0002ab16  zxb r13
ram:0002ab18  mov r29,r12
ram:0002ab1a  movea 0xfd,r0,r18
ram:0002ab1e  and r18,r12
ram:0002ab20  andi 0x1,r13,r11
ram:0002ab24  shl 0x1,r11
ram:0002ab26  or r11,r12
ram:0002ab28  mov r12,r29
ram:0002ab2a  zxb r29
ram:0002ab2c  mov 0x1,r11
ram:0002ab2e  movhi 0x10d,r0,r17
ram:0002ab32  ld.bu 0x4c1c[r17],r17
ram:0002ab36  andi 0x20,r17,r10
ram:0002ab3a  cmp r0,r10
ram:0002ab3c  bne 0x0002ab56
ram:0002ab3e  mov 0x10d4c1c,r15
ram:0002ab44  addi 0x1,r15,r16
ram:0002ab48  ld.bu 0x0[r16],r13
ram:0002ab4c  andi 0x8,r13,r14
ram:0002ab50  cmp r0,r14
ram:0002ab52  bne 0x0002ab56
ram:0002ab54  mov 0x0,r11
ram:0002ab56  LAB_ram_0002ab56: cmp r0,r11
ram:0002ab58  setfe r11
ram:0002ab5c  mov r29,r12
ram:0002ab5e  movea 0xdf,r0,r18
ram:0002ab62  and r18,r12
ram:0002ab64  andi 0x1,r11,r11
ram:0002ab68  shl 0x5,r11
ram:0002ab6a  or r11,r12
ram:0002ab6c  mov r12,r29
ram:0002ab6e  zxb r29
ram:0002ab70  mov 0x1,r11
ram:0002ab72  mov 0x10d4bca,r17
ram:0002ab78  addi 0x12,r17,r10
ram:0002ab7c  ld.bu 0x0[r10],r15
ram:0002ab80  andi 0x8,r15,r16
ram:0002ab84  cmp r0,r16
ram:0002ab86  be 0x0002ab90
ram:0002ab88  tst1 0x0,0x2[sp]
ram:0002ab8c  bne 0x0002ab90
ram:0002ab8e  mov 0x0,r11
ram:0002ab90  LAB_ram_0002ab90: mov r11,r14
ram:0002ab92  zxb r14
ram:0002ab94  mov r29,r13
ram:0002ab96  movea 0xfe,r0,r18
ram:0002ab9a  and r18,r13
ram:0002ab9c  andi 0x1,r14,r12
ram:0002aba0  or r12,r13
ram:0002aba2  mov r13,r29
ram:0002aba4  zxb r29
ram:0002aba6  mov r29,r11
ram:0002aba8  cmp r0,r11
ram:0002abaa  be 0x0002abb4
ram:0002abac  movhi 0x10d,r0,r1
ram:0002abb0  clr1 0x2,0x41f0[r1]
ram:0002abb4  LAB_ram_0002abb4: movhi 0x10d,r0,r10
ram:0002abb8  ld.bu 0x41f0[r10],r10
ram:0002abbc  mov r10,r17
ram:0002abbe  shl 0x1d,r17
ram:0002abc0  shr 0x1f,r17
ram:0002abc2  mov r17,r10
ram:0002abc4  st.b r10,0x0[r27]
ram:0002abc8  st.b r29,0x0[r28]
ram:0002abcc  mov r28,r11
ram:0002abce  mov r11,r10
ram:0002abd0  ld.w 0x10[sp],lp
ram:0002abd4  ld.w 0x4[sp],r29
ram:0002abd8  ld.w 0x8[sp],r28
ram:0002abdc  ld.w 0xc[sp],r27
ram:0002abe0  addi 0x14,sp,sp
ram:0002abe4  jmp [lp]
*/

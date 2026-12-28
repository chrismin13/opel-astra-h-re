// sig_ls_175_b0_2 @ ram:0002aae0  (280 bytes)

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
  if (((DAT_ram_010d555d & 8) == 0) && ((bStack_12 & 2) == 0)) {
    cVar2 = '\0';
  }
  bVar1 = true;
  if (((vn_rx_active & 0x20) == 0) && ((DAT_ram_010d5545 & 8) == 0)) {
    bVar1 = false;
  }
  bVar3 = 1;
  if (((DAT_ram_010d5504 & 8) != 0) && ((bStack_12 & 1) == 0)) {
    bVar3 = 0;
  }
  bVar3 = cVar2 << 1 | !bVar1 << 5 | bVar3;
  if (bVar3 != 0) {
    DAT_ram_010d4b18 = DAT_ram_010d4b18 & 0xfb;
  }
  *param_2 = (byte)(((uint)DAT_ram_010d4b18 << 0x1d) >> 0x1f);
  *param_1 = bVar3;
  return param_1;
}


/* ---- disassembly ----
ram:0002aae0  addi -0x14,sp,sp
ram:0002aae4  st.w lp,0x10[sp]
ram:0002aae8  st.w r27,0xc[sp]
ram:0002aaec  st.w r28,0x8[sp]
ram:0002aaf0  st.w r29,0x4[sp]
ram:0002aaf4  mov r6,r28
ram:0002aaf6  mov r7,r27
ram:0002aaf8  mov 0x0,r29
ram:0002aafa  movea 0x2,sp,r6
ram:0002aafe  movea 0x3,sp,r7
ram:0002ab02  jarl 0x000270c8,lp
ram:0002ab06  mov 0x1,r11
ram:0002ab08  mov 0x10d554b,r16
ram:0002ab0e  addi 0x12,r16,r17
ram:0002ab12  ld.bu 0x0[r17],r14
ram:0002ab16  andi 0x8,r14,r15
ram:0002ab1a  cmp r0,r15
ram:0002ab1c  bne 0x0002ab26
ram:0002ab1e  tst1 0x1,0x2[sp]
ram:0002ab22  bne 0x0002ab26
ram:0002ab24  mov 0x0,r11
ram:0002ab26  LAB_ram_0002ab26: mov r11,r13
ram:0002ab28  zxb r13
ram:0002ab2a  mov r29,r12
ram:0002ab2c  movea 0xfd,r0,r18
ram:0002ab30  and r18,r12
ram:0002ab32  andi 0x1,r13,r11
ram:0002ab36  shl 0x1,r11
ram:0002ab38  or r11,r12
ram:0002ab3a  mov r12,r29
ram:0002ab3c  zxb r29
ram:0002ab3e  mov 0x1,r11
ram:0002ab40  movhi 0x10d,r0,r17
ram:0002ab44  ld.bu 0x5544[r17],r17
ram:0002ab48  andi 0x20,r17,r10
ram:0002ab4c  cmp r0,r10
ram:0002ab4e  bne 0x0002ab68
ram:0002ab50  mov 0x10d5544,r15
ram:0002ab56  addi 0x1,r15,r16
ram:0002ab5a  ld.bu 0x0[r16],r13
ram:0002ab5e  andi 0x8,r13,r14
ram:0002ab62  cmp r0,r14
ram:0002ab64  bne 0x0002ab68
ram:0002ab66  mov 0x0,r11
ram:0002ab68  LAB_ram_0002ab68: cmp r0,r11
ram:0002ab6a  setfe r11
ram:0002ab6e  mov r29,r12
ram:0002ab70  movea 0xdf,r0,r18
ram:0002ab74  and r18,r12
ram:0002ab76  andi 0x1,r11,r11
ram:0002ab7a  shl 0x5,r11
ram:0002ab7c  or r11,r12
ram:0002ab7e  mov r12,r29
ram:0002ab80  zxb r29
ram:0002ab82  mov 0x1,r11
ram:0002ab84  mov 0x10d54f2,r17
ram:0002ab8a  addi 0x12,r17,r10
ram:0002ab8e  ld.bu 0x0[r10],r15
ram:0002ab92  andi 0x8,r15,r16
ram:0002ab96  cmp r0,r16
ram:0002ab98  be 0x0002aba2
ram:0002ab9a  tst1 0x0,0x2[sp]
ram:0002ab9e  bne 0x0002aba2
ram:0002aba0  mov 0x0,r11
ram:0002aba2  LAB_ram_0002aba2: mov r11,r14
ram:0002aba4  zxb r14
ram:0002aba6  mov r29,r13
ram:0002aba8  movea 0xfe,r0,r18
ram:0002abac  and r18,r13
ram:0002abae  andi 0x1,r14,r12
ram:0002abb2  or r12,r13
ram:0002abb4  mov r13,r29
ram:0002abb6  zxb r29
ram:0002abb8  mov r29,r11
ram:0002abba  cmp r0,r11
ram:0002abbc  be 0x0002abc6
ram:0002abbe  movhi 0x10d,r0,r1
ram:0002abc2  clr1 0x2,0x4b18[r1]
ram:0002abc6  LAB_ram_0002abc6: movhi 0x10d,r0,r10
ram:0002abca  ld.bu 0x4b18[r10],r10
ram:0002abce  mov r10,r17
ram:0002abd0  shl 0x1d,r17
ram:0002abd2  shr 0x1f,r17
ram:0002abd4  mov r17,r10
ram:0002abd6  st.b r10,0x0[r27]
ram:0002abda  st.b r29,0x0[r28]
ram:0002abde  mov r28,r11
ram:0002abe0  mov r11,r10
ram:0002abe2  ld.w 0x10[sp],lp
ram:0002abe6  ld.w 0x4[sp],r29
ram:0002abea  ld.w 0x8[sp],r28
ram:0002abee  ld.w 0xc[sp],r27
ram:0002abf2  addi 0x14,sp,sp
ram:0002abf6  jmp [lp]
*/

// sig_ls_340_b0_0 @ ram:0002bb8c  (194 bytes)

/* Reads LS 340 b0.0; status 0 = good */

byte * sig_ls_340_b0_0(byte *param_1,byte *param_2)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  
  bVar3 = DAT_ram_010d555a & 8;
  bVar1 = true;
  if (((vn_rx_active & 0x20) == 0) && ((DAT_ram_010d5545 & 0x20) == 0)) {
    bVar1 = false;
  }
  bVar2 = DAT_ram_010d5501 >> 3;
  *param_2 = DAT_ram_010d4afc & 1;
  *param_1 = (bVar3 != 0) << 1 | !bVar1 << 5 | (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002bb8c  mov 0x0,r12
ram:0002bb8e  mov 0x10d554b,r16
ram:0002bb94  addi 0xf,r16,r17
ram:0002bb98  ld.bu 0x0[r17],r14
ram:0002bb9c  andi 0x8,r14,r15
ram:0002bba0  cmp r0,r15
ram:0002bba2  be 0x0002bba8
ram:0002bba4  mov 0x1,r10
ram:0002bba6  br 0x0002bbaa
ram:0002bba8  LAB_ram_0002bba8: mov 0x0,r10
ram:0002bbaa  LAB_ram_0002bbaa: mov r12,r13
ram:0002bbac  movea 0xfd,r0,r18
ram:0002bbb0  and r18,r13
ram:0002bbb2  andi 0x1,r10,r12
ram:0002bbb6  shl 0x1,r12
ram:0002bbb8  or r12,r13
ram:0002bbba  mov r13,r12
ram:0002bbbc  zxb r12
ram:0002bbbe  mov 0x1,r13
ram:0002bbc0  movhi 0x10d,r0,r10
ram:0002bbc4  ld.bu 0x5544[r10],r10
ram:0002bbc8  andi 0x20,r10,r11
ram:0002bbcc  cmp r0,r11
ram:0002bbce  bne 0x0002bbe8
ram:0002bbd0  mov 0x10d5544,r16
ram:0002bbd6  addi 0x1,r16,r17
ram:0002bbda  ld.bu 0x0[r17],r14
ram:0002bbde  andi 0x20,r14,r15
ram:0002bbe2  cmp r0,r15
ram:0002bbe4  bne 0x0002bbe8
ram:0002bbe6  mov 0x0,r13
ram:0002bbe8  LAB_ram_0002bbe8: cmp r0,r13
ram:0002bbea  setfe r10
ram:0002bbee  mov r12,r13
ram:0002bbf0  movea 0xdf,r0,r18
ram:0002bbf4  and r18,r13
ram:0002bbf6  andi 0x1,r10,r12
ram:0002bbfa  shl 0x5,r12
ram:0002bbfc  or r12,r13
ram:0002bbfe  mov r13,r12
ram:0002bc00  zxb r12
ram:0002bc02  mov 0x10d54f2,r10
ram:0002bc08  addi 0xf,r10,r11
ram:0002bc0c  ld.bu 0x0[r11],r16
ram:0002bc10  mov r16,r17
ram:0002bc12  shr 0x3,r17
ram:0002bc14  mov r17,r15
ram:0002bc16  zxb r15
ram:0002bc18  andi 0x1,r15,r14
ram:0002bc1c  cmp r0,r14
ram:0002bc1e  setfe r10
ram:0002bc22  mov r12,r13
ram:0002bc24  movea 0xfe,r0,r18
ram:0002bc28  and r18,r13
ram:0002bc2a  andi 0x1,r10,r12
ram:0002bc2e  or r12,r13
ram:0002bc30  mov r13,r12
ram:0002bc32  zxb r12
ram:0002bc34  movhi 0x10d,r0,r11
ram:0002bc38  ld.bu 0x4afc[r11],r11
ram:0002bc3c  andi 0x1,r11,r11
ram:0002bc40  st.b r11,0x0[r7]
ram:0002bc44  st.b r12,0x0[r6]
ram:0002bc48  mov r6,r11
ram:0002bc4a  mov r11,r10
ram:0002bc4c  jmp [lp]
*/

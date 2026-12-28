// DMA_IntEnable @ ram:00067bbe  (154 bytes)

void DMA_IntEnable(byte param_1)

{
  if (param_1 == 0) {
    DAT_ram_fffff178 = DAT_ram_fffff178 & 0xbf | 3;
  }
  else if (param_1 == 1) {
    DAT_ram_fffff17a = DAT_ram_fffff17a & 0xbf | 3;
  }
  else if (param_1 < 3) {
    DAT_ram_fffff17c = DAT_ram_fffff17c & 0xbf | 3;
  }
  else if (param_1 == 3) {
    DAT_ram_fffff17e = DAT_ram_fffff17e & 0xbf | 3;
  }
  return;
}


/* ---- disassembly ----
ram:00067bbe  zxb r6
ram:00067bc0  mov r6,r10
ram:00067bc2  cmp 0x1,r10
ram:00067bc4  bc 0x00067bd0
ram:00067bc6  be 0x00067bf2
ram:00067bc8  cmp 0x3,r10
ram:00067bca  bc 0x00067c14
ram:00067bcc  be 0x00067c36
ram:00067bce  br 0x00067c56
ram:00067bd0  LAB_ram_00067bd0: movea -0xe88,r0,r17
ram:00067bd4  ld.bu 0x0[r17],r16
ram:00067bd8  ori 0x3,r16,r16
ram:00067bdc  st.b r16,0x0[r17]
ram:00067be0  movea -0xe88,r0,r15
ram:00067be4  ld.bu 0x0[r15],r14
ram:00067be8  andi 0xbf,r14,r14
ram:00067bec  st.b r14,0x0[r15]
ram:00067bf0  br 0x00067c56
ram:00067bf2  LAB_ram_00067bf2: movea -0xe86,r0,r13
ram:00067bf6  ld.bu 0x0[r13],r12
ram:00067bfa  ori 0x3,r12,r12
ram:00067bfe  st.b r12,0x0[r13]
ram:00067c02  movea -0xe86,r0,r11
ram:00067c06  ld.bu 0x0[r11],r10
ram:00067c0a  andi 0xbf,r10,r10
ram:00067c0e  st.b r10,0x0[r11]
ram:00067c12  br 0x00067c56
ram:00067c14  LAB_ram_00067c14: movea -0xe84,r0,r17
ram:00067c18  ld.bu 0x0[r17],r16
ram:00067c1c  ori 0x3,r16,r16
ram:00067c20  st.b r16,0x0[r17]
ram:00067c24  movea -0xe84,r0,r15
ram:00067c28  ld.bu 0x0[r15],r14
ram:00067c2c  andi 0xbf,r14,r14
ram:00067c30  st.b r14,0x0[r15]
ram:00067c34  br 0x00067c56
ram:00067c36  LAB_ram_00067c36: movea -0xe82,r0,r13
ram:00067c3a  ld.bu 0x0[r13],r12
ram:00067c3e  ori 0x3,r12,r12
ram:00067c42  st.b r12,0x0[r13]
ram:00067c46  movea -0xe82,r0,r11
ram:00067c4a  ld.bu 0x0[r11],r10
ram:00067c4e  andi 0xbf,r10,r10
ram:00067c52  st.b r10,0x0[r11]
ram:00067c56  LAB_ram_00067c56: jmp [lp]
*/

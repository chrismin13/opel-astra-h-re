// DMA_IntEnable @ ram:00067a9c  (154 bytes)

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
ram:00067a9c  zxb r6
ram:00067a9e  mov r6,r10
ram:00067aa0  cmp 0x1,r10
ram:00067aa2  bc 0x00067aae
ram:00067aa4  be 0x00067ad0
ram:00067aa6  cmp 0x3,r10
ram:00067aa8  bc 0x00067af2
ram:00067aaa  be 0x00067b14
ram:00067aac  br 0x00067b34
ram:00067aae  LAB_ram_00067aae: movea -0xe88,r0,r17
ram:00067ab2  ld.bu 0x0[r17],r16
ram:00067ab6  ori 0x3,r16,r16
ram:00067aba  st.b r16,0x0[r17]
ram:00067abe  movea -0xe88,r0,r15
ram:00067ac2  ld.bu 0x0[r15],r14
ram:00067ac6  andi 0xbf,r14,r14
ram:00067aca  st.b r14,0x0[r15]
ram:00067ace  br 0x00067b34
ram:00067ad0  LAB_ram_00067ad0: movea -0xe86,r0,r13
ram:00067ad4  ld.bu 0x0[r13],r12
ram:00067ad8  ori 0x3,r12,r12
ram:00067adc  st.b r12,0x0[r13]
ram:00067ae0  movea -0xe86,r0,r11
ram:00067ae4  ld.bu 0x0[r11],r10
ram:00067ae8  andi 0xbf,r10,r10
ram:00067aec  st.b r10,0x0[r11]
ram:00067af0  br 0x00067b34
ram:00067af2  LAB_ram_00067af2: movea -0xe84,r0,r17
ram:00067af6  ld.bu 0x0[r17],r16
ram:00067afa  ori 0x3,r16,r16
ram:00067afe  st.b r16,0x0[r17]
ram:00067b02  movea -0xe84,r0,r15
ram:00067b06  ld.bu 0x0[r15],r14
ram:00067b0a  andi 0xbf,r14,r14
ram:00067b0e  st.b r14,0x0[r15]
ram:00067b12  br 0x00067b34
ram:00067b14  LAB_ram_00067b14: movea -0xe82,r0,r13
ram:00067b18  ld.bu 0x0[r13],r12
ram:00067b1c  ori 0x3,r12,r12
ram:00067b20  st.b r12,0x0[r13]
ram:00067b24  movea -0xe82,r0,r11
ram:00067b28  ld.bu 0x0[r11],r10
ram:00067b2c  andi 0xbf,r10,r10
ram:00067b30  st.b r10,0x0[r11]
ram:00067b34  LAB_ram_00067b34: jmp [lp]
*/

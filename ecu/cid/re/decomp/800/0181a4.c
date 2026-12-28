// rx_ls_360_ind @ ram:000181a4  (186 bytes)

/* LS-CAN 360 received: signals valid, tells the application */

void rx_ls_360_ind(void)

{
  DAT_ram_010d4bbf = DAT_ram_010d4bbf | 0xf8;
  DAT_ram_010d4bc0 = 0xff;
  DAT_ram_010d4bc1 = DAT_ram_010d4bc1 | 0xf;
  DAT_ram_010d4bd6 = DAT_ram_010d4bd6 | 0xf8;
  DAT_ram_010d4bd7 = 0xff;
  DAT_ram_010d4bd8 = DAT_ram_010d4bd8 | 0xf;
  DAT_ram_010d4c2f = DAT_ram_010d4c2f & 7;
  DAT_ram_010d4c30 = 0;
  DAT_ram_010d4c31 = DAT_ram_010d4c31 & 0xf0;
  return;
}


/* ---- disassembly ----
ram:000181a4  zxh r6
ram:000181a6  mov 0x10d4bb3,r16
ram:000181ac  addi 0xc,r16,r17
ram:000181b0  ld.bu 0x0[r17],r15
ram:000181b4  ori 0xf8,r15,r15
ram:000181b8  st.b r15,0x0[r17]
ram:000181bc  mov 0x10d4bb3,r13
ram:000181c2  addi 0xd,r13,r14
ram:000181c6  movea 0xff,r0,r12
ram:000181ca  st.b r12,0x0[r14]
ram:000181ce  mov 0x10d4bb3,r10
ram:000181d4  addi 0xe,r10,r11
ram:000181d8  ld.bu 0x0[r11],r17
ram:000181dc  ori 0xf,r17,r17
ram:000181e0  st.b r17,0x0[r11]
ram:000181e4  mov 0x10d4bca,r15
ram:000181ea  addi 0xc,r15,r16
ram:000181ee  ld.bu 0x0[r16],r14
ram:000181f2  ori 0xf8,r14,r14
ram:000181f6  st.b r14,0x0[r16]
ram:000181fa  mov 0x10d4bca,r12
ram:00018200  addi 0xd,r12,r13
ram:00018204  movea 0xff,r0,r11
ram:00018208  st.b r11,0x0[r13]
ram:0001820c  mov 0x10d4bca,r17
ram:00018212  addi 0xe,r17,r10
ram:00018216  ld.bu 0x0[r10],r16
ram:0001821a  ori 0xf,r16,r16
ram:0001821e  st.b r16,0x0[r10]
ram:00018222  mov 0x10d4c23,r14
ram:00018228  addi 0xc,r14,r15
ram:0001822c  ld.bu 0x0[r15],r13
ram:00018230  andi 0x7,r13,r13
ram:00018234  st.b r13,0x0[r15]
ram:00018238  mov 0x10d4c23,r11
ram:0001823e  addi 0xd,r11,r12
ram:00018242  st.b r0,0x0[r12]
ram:00018246  mov 0x10d4c23,r17
ram:0001824c  addi 0xe,r17,r10
ram:00018250  ld.bu 0x0[r10],r16
ram:00018254  andi 0xf0,r16,r16
ram:00018258  st.b r16,0x0[r10]
ram:0001825c  jmp [lp]
*/

// FUN_ram_000691be @ ram:000691be  (154 bytes)

void FUN_ram_000691be(byte param_1)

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
ram:000691be  zxb r6
ram:000691c0  mov r6,r10
ram:000691c2  cmp 0x1,r10
ram:000691c4  bc 0x000691d0
ram:000691c6  be 0x000691f2
ram:000691c8  cmp 0x3,r10
ram:000691ca  bc 0x00069214
ram:000691cc  be 0x00069236
ram:000691ce  br 0x00069256
ram:000691d0  LAB_ram_000691d0: movea -0xe88,r0,r17
ram:000691d4  ld.bu 0x0[r17],r16
ram:000691d8  ori 0x3,r16,r16
ram:000691dc  st.b r16,0x0[r17]
ram:000691e0  movea -0xe88,r0,r15
ram:000691e4  ld.bu 0x0[r15],r14
ram:000691e8  andi 0xbf,r14,r14
ram:000691ec  st.b r14,0x0[r15]
ram:000691f0  br 0x00069256
ram:000691f2  LAB_ram_000691f2: movea -0xe86,r0,r13
ram:000691f6  ld.bu 0x0[r13],r12
ram:000691fa  ori 0x3,r12,r12
ram:000691fe  st.b r12,0x0[r13]
ram:00069202  movea -0xe86,r0,r11
ram:00069206  ld.bu 0x0[r11],r10
ram:0006920a  andi 0xbf,r10,r10
ram:0006920e  st.b r10,0x0[r11]
ram:00069212  br 0x00069256
ram:00069214  LAB_ram_00069214: movea -0xe84,r0,r17
ram:00069218  ld.bu 0x0[r17],r16
ram:0006921c  ori 0x3,r16,r16
ram:00069220  st.b r16,0x0[r17]
ram:00069224  movea -0xe84,r0,r15
ram:00069228  ld.bu 0x0[r15],r14
ram:0006922c  andi 0xbf,r14,r14
ram:00069230  st.b r14,0x0[r15]
ram:00069234  br 0x00069256
ram:00069236  LAB_ram_00069236: movea -0xe82,r0,r13
ram:0006923a  ld.bu 0x0[r13],r12
ram:0006923e  ori 0x3,r12,r12
ram:00069242  st.b r12,0x0[r13]
ram:00069246  movea -0xe82,r0,r11
ram:0006924a  ld.bu 0x0[r11],r10
ram:0006924e  andi 0xbf,r10,r10
ram:00069252  st.b r10,0x0[r11]
ram:00069256  LAB_ram_00069256: jmp [lp]
*/

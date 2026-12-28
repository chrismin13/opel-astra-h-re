// FUN_ram_00069184 @ ram:00069184  (154 bytes)

void FUN_ram_00069184(byte param_1)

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
ram:00069184  zxb r6
ram:00069186  mov r6,r10
ram:00069188  cmp 0x1,r10
ram:0006918a  bc 0x00069196
ram:0006918c  be 0x000691b8
ram:0006918e  cmp 0x3,r10
ram:00069190  bc 0x000691da
ram:00069192  be 0x000691fc
ram:00069194  br 0x0006921c
ram:00069196  LAB_ram_00069196: movea -0xe88,r0,r17
ram:0006919a  ld.bu 0x0[r17],r16
ram:0006919e  ori 0x3,r16,r16
ram:000691a2  st.b r16,0x0[r17]
ram:000691a6  movea -0xe88,r0,r15
ram:000691aa  ld.bu 0x0[r15],r14
ram:000691ae  andi 0xbf,r14,r14
ram:000691b2  st.b r14,0x0[r15]
ram:000691b6  br 0x0006921c
ram:000691b8  LAB_ram_000691b8: movea -0xe86,r0,r13
ram:000691bc  ld.bu 0x0[r13],r12
ram:000691c0  ori 0x3,r12,r12
ram:000691c4  st.b r12,0x0[r13]
ram:000691c8  movea -0xe86,r0,r11
ram:000691cc  ld.bu 0x0[r11],r10
ram:000691d0  andi 0xbf,r10,r10
ram:000691d4  st.b r10,0x0[r11]
ram:000691d8  br 0x0006921c
ram:000691da  LAB_ram_000691da: movea -0xe84,r0,r17
ram:000691de  ld.bu 0x0[r17],r16
ram:000691e2  ori 0x3,r16,r16
ram:000691e6  st.b r16,0x0[r17]
ram:000691ea  movea -0xe84,r0,r15
ram:000691ee  ld.bu 0x0[r15],r14
ram:000691f2  andi 0xbf,r14,r14
ram:000691f6  st.b r14,0x0[r15]
ram:000691fa  br 0x0006921c
ram:000691fc  LAB_ram_000691fc: movea -0xe82,r0,r13
ram:00069200  ld.bu 0x0[r13],r12
ram:00069204  ori 0x3,r12,r12
ram:00069208  st.b r12,0x0[r13]
ram:0006920c  movea -0xe82,r0,r11
ram:00069210  ld.bu 0x0[r11],r10
ram:00069214  andi 0xbf,r10,r10
ram:00069218  st.b r10,0x0[r11]
ram:0006921c  LAB_ram_0006921c: jmp [lp]
*/

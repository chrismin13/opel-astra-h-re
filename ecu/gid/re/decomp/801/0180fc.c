// FUN_ram_000180fc @ ram:000180fc  (186 bytes)

void FUN_ram_000180fc(void)

{
  DAT_ram_010462d7 = DAT_ram_010462d7 | 0xf8;
  DAT_ram_010462d8 = 0xff;
  DAT_ram_010462d9 = DAT_ram_010462d9 | 0xf;
  DAT_ram_010462ee = DAT_ram_010462ee | 0xf8;
  DAT_ram_010462ef = 0xff;
  DAT_ram_010462f0 = DAT_ram_010462f0 | 0xf;
  DAT_ram_01046347 = DAT_ram_01046347 & 7;
  DAT_ram_01046348 = 0;
  DAT_ram_01046349 = DAT_ram_01046349 & 0xf0;
  return;
}


/* ---- disassembly ----
ram:000180fc  zxh r6
ram:000180fe  mov 0x10462cb,r16
ram:00018104  addi 0xc,r16,r17
ram:00018108  ld.bu 0x0[r17],r15
ram:0001810c  ori 0xf8,r15,r15
ram:00018110  st.b r15,0x0[r17]
ram:00018114  mov 0x10462cb,r13
ram:0001811a  addi 0xd,r13,r14
ram:0001811e  movea 0xff,r0,r12
ram:00018122  st.b r12,0x0[r14]
ram:00018126  mov 0x10462cb,r10
ram:0001812c  addi 0xe,r10,r11
ram:00018130  ld.bu 0x0[r11],r17
ram:00018134  ori 0xf,r17,r17
ram:00018138  st.b r17,0x0[r11]
ram:0001813c  mov 0x10462e2,r15
ram:00018142  addi 0xc,r15,r16
ram:00018146  ld.bu 0x0[r16],r14
ram:0001814a  ori 0xf8,r14,r14
ram:0001814e  st.b r14,0x0[r16]
ram:00018152  mov 0x10462e2,r12
ram:00018158  addi 0xd,r12,r13
ram:0001815c  movea 0xff,r0,r11
ram:00018160  st.b r11,0x0[r13]
ram:00018164  mov 0x10462e2,r17
ram:0001816a  addi 0xe,r17,r10
ram:0001816e  ld.bu 0x0[r10],r16
ram:00018172  ori 0xf,r16,r16
ram:00018176  st.b r16,0x0[r10]
ram:0001817a  mov 0x104633b,r14
ram:00018180  addi 0xc,r14,r15
ram:00018184  ld.bu 0x0[r15],r13
ram:00018188  andi 0x7,r13,r13
ram:0001818c  st.b r13,0x0[r15]
ram:00018190  mov 0x104633b,r11
ram:00018196  addi 0xd,r11,r12
ram:0001819a  st.b r0,0x0[r12]
ram:0001819e  mov 0x104633b,r17
ram:000181a4  addi 0xe,r17,r10
ram:000181a8  ld.bu 0x0[r10],r16
ram:000181ac  andi 0xf0,r16,r16
ram:000181b0  st.b r16,0x0[r10]
ram:000181b4  jmp [lp]
*/

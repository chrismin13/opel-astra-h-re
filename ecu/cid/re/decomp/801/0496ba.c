// Txt_JoinLines @ ram:000496ba  (102 bytes)

/* ESC[k: all lines become one */

void Txt_JoinLines(void)

{
  uint uVar1;
  
  for (uVar1 = 0; uVar1 < DAT_ram_01089705; uVar1 = uVar1 + 1 & 0xffff) {
    if (DAT_ram_01089708 < (&DAT_ram_01089708)[uVar1]) {
      DAT_ram_01089714 = (&DAT_ram_01089714)[uVar1];
      DAT_ram_01089708 = (&DAT_ram_01089708)[uVar1];
    }
    if (DAT_ram_01089714 < (&DAT_ram_01089714)[uVar1]) {
      DAT_ram_01089714 = (&DAT_ram_01089714)[uVar1];
    }
  }
  DAT_ram_01089705 = 1;
  return;
}


/* ---- disassembly ----
ram:000496ba  mov 0x0,r9
ram:000496bc  br 0x00049708
ram:000496be  LAB_ram_000496be: mov 0x1089708,r10
ram:000496c4  mov r9,r17
ram:000496c6  add r10,r17
ram:000496c8  ld.bu 0x0[r10],r15
ram:000496cc  ld.bu 0x0[r17],r11
ram:000496d0  cmp r15,r11
ram:000496d2  bnh 0x000496ea
ram:000496d4  st.b r11,0x0[r10]
ram:000496d8  mov 0x1089714,r10
ram:000496de  mov r9,r14
ram:000496e0  add r10,r14
ram:000496e2  ld.bu 0x0[r14],r13
ram:000496e6  st.b r13,0x0[r10]
ram:000496ea  LAB_ram_000496ea: mov 0x1089714,r13
ram:000496f0  mov r9,r12
ram:000496f2  add r13,r12
ram:000496f4  ld.bu 0x0[r13],r11
ram:000496f8  ld.bu 0x0[r12],r12
ram:000496fc  cmp r12,r11
ram:000496fe  bnc 0x00049704
ram:00049700  st.b r12,0x0[r13]
ram:00049704  LAB_ram_00049704: add 0x1,r9
ram:00049706  zxh r9
ram:00049708  LAB_ram_00049708: movhi 0x109,r0,r16
ram:0004970c  ld.bu -0x68fb[r16],r16
ram:00049710  cmp r16,r9
ram:00049712  bc 0x000496be
ram:00049714  mov 0x1,r15
ram:00049716  movhi 0x109,r0,r1
ram:0004971a  st.b r15,-0x68fb[r1]
ram:0004971e  jmp [lp]
*/

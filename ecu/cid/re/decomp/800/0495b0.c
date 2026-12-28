// Txt_JoinLines @ ram:000495b0  (102 bytes)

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
ram:000495b0  mov 0x0,r9
ram:000495b2  br 0x000495fe
ram:000495b4  LAB_ram_000495b4: mov 0x1089708,r10
ram:000495ba  mov r9,r17
ram:000495bc  add r10,r17
ram:000495be  ld.bu 0x0[r10],r15
ram:000495c2  ld.bu 0x0[r17],r11
ram:000495c6  cmp r15,r11
ram:000495c8  bnh 0x000495e0
ram:000495ca  st.b r11,0x0[r10]
ram:000495ce  mov 0x1089714,r10
ram:000495d4  mov r9,r14
ram:000495d6  add r10,r14
ram:000495d8  ld.bu 0x0[r14],r13
ram:000495dc  st.b r13,0x0[r10]
ram:000495e0  LAB_ram_000495e0: mov 0x1089714,r13
ram:000495e6  mov r9,r12
ram:000495e8  add r13,r12
ram:000495ea  ld.bu 0x0[r13],r11
ram:000495ee  ld.bu 0x0[r12],r12
ram:000495f2  cmp r12,r11
ram:000495f4  bnc 0x000495fa
ram:000495f6  st.b r12,0x0[r13]
ram:000495fa  LAB_ram_000495fa: add 0x1,r9
ram:000495fc  zxh r9
ram:000495fe  LAB_ram_000495fe: movhi 0x109,r0,r16
ram:00049602  ld.bu -0x68fb[r16],r16
ram:00049606  cmp r16,r9
ram:00049608  bc 0x000495b4
ram:0004960a  mov 0x1,r15
ram:0004960c  movhi 0x109,r0,r1
ram:00049610  st.b r15,-0x68fb[r1]
ram:00049614  jmp [lp]
*/

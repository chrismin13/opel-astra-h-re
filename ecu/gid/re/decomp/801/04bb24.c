// FUN_ram_0004bb24 @ ram:0004bb24  (102 bytes)

void FUN_ram_0004bb24(void)

{
  uint uVar1;
  
  for (uVar1 = 0; uVar1 < DAT_ram_01008f31; uVar1 = uVar1 + 1 & 0xffff) {
    if (DAT_ram_01008f34 < (&DAT_ram_01008f34)[uVar1]) {
      DAT_ram_01008f40 = (&DAT_ram_01008f40)[uVar1];
      DAT_ram_01008f34 = (&DAT_ram_01008f34)[uVar1];
    }
    if (DAT_ram_01008f40 < (&DAT_ram_01008f40)[uVar1]) {
      DAT_ram_01008f40 = (&DAT_ram_01008f40)[uVar1];
    }
  }
  DAT_ram_01008f31 = 1;
  return;
}


/* ---- disassembly ----
ram:0004bb24  mov 0x0,r9
ram:0004bb26  br 0x0004bb72
ram:0004bb28  LAB_ram_0004bb28: mov 0x1008f34,r10
ram:0004bb2e  mov r9,r17
ram:0004bb30  add r10,r17
ram:0004bb32  ld.bu 0x0[r10],r15
ram:0004bb36  ld.bu 0x0[r17],r11
ram:0004bb3a  cmp r15,r11
ram:0004bb3c  bnh 0x0004bb54
ram:0004bb3e  st.b r11,0x0[r10]
ram:0004bb42  mov 0x1008f40,r10
ram:0004bb48  mov r9,r14
ram:0004bb4a  add r10,r14
ram:0004bb4c  ld.bu 0x0[r14],r13
ram:0004bb50  st.b r13,0x0[r10]
ram:0004bb54  LAB_ram_0004bb54: mov 0x1008f40,r13
ram:0004bb5a  mov r9,r12
ram:0004bb5c  add r13,r12
ram:0004bb5e  ld.bu 0x0[r13],r11
ram:0004bb62  ld.bu 0x0[r12],r12
ram:0004bb66  cmp r12,r11
ram:0004bb68  bnc 0x0004bb6e
ram:0004bb6a  st.b r12,0x0[r13]
ram:0004bb6e  LAB_ram_0004bb6e: add 0x1,r9
ram:0004bb70  zxh r9
ram:0004bb72  LAB_ram_0004bb72: movhi 0x101,r0,r16
ram:0004bb76  ld.bu -0x70cf[r16],r16
ram:0004bb7a  cmp r16,r9
ram:0004bb7c  bc 0x0004bb28
ram:0004bb7e  mov 0x1,r15
ram:0004bb80  movhi 0x101,r0,r1
ram:0004bb84  st.b r15,-0x70cf[r1]
ram:0004bb88  jmp [lp]
*/

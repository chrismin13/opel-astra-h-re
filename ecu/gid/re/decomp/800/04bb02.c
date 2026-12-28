// FUN_ram_0004bb02 @ ram:0004bb02  (102 bytes)

void FUN_ram_0004bb02(void)

{
  uint uVar1;
  
  for (uVar1 = 0; uVar1 < DAT_ram_01008f2d; uVar1 = uVar1 + 1 & 0xffff) {
    if (DAT_ram_01008f30 < (&DAT_ram_01008f30)[uVar1]) {
      DAT_ram_01008f3c = (&DAT_ram_01008f3c)[uVar1];
      DAT_ram_01008f30 = (&DAT_ram_01008f30)[uVar1];
    }
    if (DAT_ram_01008f3c < (&DAT_ram_01008f3c)[uVar1]) {
      DAT_ram_01008f3c = (&DAT_ram_01008f3c)[uVar1];
    }
  }
  DAT_ram_01008f2d = 1;
  return;
}


/* ---- disassembly ----
ram:0004bb02  mov 0x0,r9
ram:0004bb04  br 0x0004bb50
ram:0004bb06  LAB_ram_0004bb06: mov 0x1008f30,r10
ram:0004bb0c  mov r9,r17
ram:0004bb0e  add r10,r17
ram:0004bb10  ld.bu 0x0[r10],r15
ram:0004bb14  ld.bu 0x0[r17],r11
ram:0004bb18  cmp r15,r11
ram:0004bb1a  bnh 0x0004bb32
ram:0004bb1c  st.b r11,0x0[r10]
ram:0004bb20  mov 0x1008f3c,r10
ram:0004bb26  mov r9,r14
ram:0004bb28  add r10,r14
ram:0004bb2a  ld.bu 0x0[r14],r13
ram:0004bb2e  st.b r13,0x0[r10]
ram:0004bb32  LAB_ram_0004bb32: mov 0x1008f3c,r13
ram:0004bb38  mov r9,r12
ram:0004bb3a  add r13,r12
ram:0004bb3c  ld.bu 0x0[r13],r11
ram:0004bb40  ld.bu 0x0[r12],r12
ram:0004bb44  cmp r12,r11
ram:0004bb46  bnc 0x0004bb4c
ram:0004bb48  st.b r12,0x0[r13]
ram:0004bb4c  LAB_ram_0004bb4c: add 0x1,r9
ram:0004bb4e  zxh r9
ram:0004bb50  LAB_ram_0004bb50: movhi 0x101,r0,r16
ram:0004bb54  ld.bu -0x70d3[r16],r16
ram:0004bb58  cmp r16,r9
ram:0004bb5a  bc 0x0004bb06
ram:0004bb5c  mov 0x1,r15
ram:0004bb5e  movhi 0x101,r0,r1
ram:0004bb62  st.b r15,-0x70d3[r1]
ram:0004bb66  jmp [lp]
*/

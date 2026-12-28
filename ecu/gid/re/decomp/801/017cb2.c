// FUN_ram_00017cb2 @ ram:00017cb2  (150 bytes)

void FUN_ram_00017cb2(void)

{
  DAT_ram_010462d5 = 0xff;
  DAT_ram_010462d6 = DAT_ram_010462d6 | 0xf;
  DAT_ram_010462ec = 0xff;
  DAT_ram_010462ed = DAT_ram_010462ed | 0xf;
  DAT_ram_01046345 = 0;
  DAT_ram_01046346 = DAT_ram_01046346 & 0xf0;
  FUN_ram_00026714();
  return;
}


/* ---- disassembly ----
ram:00017cb2  add -0x8,sp
ram:00017cb4  st.w lp,0x4[sp]
ram:00017cb8  st.w r29,0x0[sp]
ram:00017cbc  mov r6,r29
ram:00017cbe  zxh r29
ram:00017cc0  mov 0x10462cb,r16
ram:00017cc6  addi 0xa,r16,r17
ram:00017cca  movea 0xff,r0,r15
ram:00017cce  st.b r15,0x0[r17]
ram:00017cd2  mov 0x10462cb,r13
ram:00017cd8  addi 0xb,r13,r14
ram:00017cdc  ld.bu 0x0[r14],r12
ram:00017ce0  ori 0xf,r12,r12
ram:00017ce4  st.b r12,0x0[r14]
ram:00017ce8  mov 0x10462e2,r10
ram:00017cee  addi 0xa,r10,r11
ram:00017cf2  movea 0xff,r0,r17
ram:00017cf6  st.b r17,0x0[r11]
ram:00017cfa  mov 0x10462e2,r15
ram:00017d00  addi 0xb,r15,r16
ram:00017d04  ld.bu 0x0[r16],r14
ram:00017d08  ori 0xf,r14,r14
ram:00017d0c  st.b r14,0x0[r16]
ram:00017d10  mov 0x104633b,r12
ram:00017d16  addi 0xa,r12,r13
ram:00017d1a  st.b r0,0x0[r13]
ram:00017d1e  mov 0x104633b,r10
ram:00017d24  addi 0xb,r10,r11
ram:00017d28  ld.bu 0x0[r11],r17
ram:00017d2c  andi 0xf0,r17,r17
ram:00017d30  st.b r17,0x0[r11]
ram:00017d34  jarl 0x00026714,lp
ram:00017d38  mov r29,r6
ram:00017d3a  mov r6,r29
ram:00017d3c  ld.w 0x4[sp],lp
ram:00017d40  ld.w 0x0[sp],r29
ram:00017d44  add 0x8,sp
ram:00017d46  jmp [lp]
*/

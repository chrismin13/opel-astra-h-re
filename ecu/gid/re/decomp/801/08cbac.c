// FUN_ram_0008cbac @ ram:0008cbac  (140 bytes)

void FUN_ram_0008cbac(int param_1,char param_2)

{
  if ((param_2 == '\0') || ((*(byte *)(param_1 + 0x12) & 1) != 0)) {
    if ((*(byte *)(param_1 + 0x12) & 1) != 0) {
      *(byte *)(param_1 + 0x12) = *(byte *)(param_1 + 0x12) & 0xfe;
      *(undefined1 *)(param_1 + 5) = 4;
      *(undefined1 *)(param_1 + 8) = 1;
    }
  }
  else {
    *(byte *)(param_1 + 0x12) = *(byte *)(param_1 + 0x12) | 1;
    *(undefined1 *)(param_1 + 5) = 4;
    *(undefined1 *)(param_1 + 8) = 1;
  }
  return;
}


/* ---- disassembly ----
ram:0008cbac  zxb r7
ram:0008cbae  mov r7,r17
ram:0008cbb0  cmp r0,r17
ram:0008cbb2  be 0x0008cbf6
ram:0008cbb4  movea 0xc,r6,r15
ram:0008cbb8  addi 0x6,r15,r16
ram:0008cbbc  ld.bu 0x0[r16],r13
ram:0008cbc0  andi 0x1,r13,r14
ram:0008cbc4  cmp r0,r14
ram:0008cbc6  bne 0x0008cbf6
ram:0008cbc8  movea 0xc,r6,r11
ram:0008cbcc  addi 0x6,r11,r12
ram:0008cbd0  movea 0xc,r6,r17
ram:0008cbd4  addi 0x6,r17,r10
ram:0008cbd8  ld.bu 0x0[r10],r16
ram:0008cbdc  ori 0x1,r16,r15
ram:0008cbe0  mov r15,r14
ram:0008cbe2  zxb r14
ram:0008cbe4  st.b r14,0x0[r12]
ram:0008cbe8  mov 0x4,r13
ram:0008cbea  st.b r13,0x5[r6]
ram:0008cbee  mov 0x1,r12
ram:0008cbf0  st.b r12,0x8[r6]
ram:0008cbf4  br 0x0008cc36
ram:0008cbf6  LAB_ram_0008cbf6: movea 0xc,r6,r10
ram:0008cbfa  addi 0x6,r10,r11
ram:0008cbfe  ld.bu 0x0[r11],r16
ram:0008cc02  andi 0x1,r16,r17
ram:0008cc06  cmp r0,r17
ram:0008cc08  be 0x0008cc36
ram:0008cc0a  movea 0xc,r6,r14
ram:0008cc0e  addi 0x6,r14,r15
ram:0008cc12  movea 0xc,r6,r12
ram:0008cc16  addi 0x6,r12,r13
ram:0008cc1a  ld.bu 0x0[r13],r11
ram:0008cc1e  andi 0xfe,r11,r10
ram:0008cc22  mov r10,r17
ram:0008cc24  zxb r17
ram:0008cc26  st.b r17,0x0[r15]
ram:0008cc2a  mov 0x4,r16
ram:0008cc2c  st.b r16,0x5[r6]
ram:0008cc30  mov 0x1,r15
ram:0008cc32  st.b r15,0x8[r6]
ram:0008cc36  LAB_ram_0008cc36: jmp [lp]
*/

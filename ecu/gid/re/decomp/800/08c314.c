// FUN_ram_0008c314 @ ram:0008c314  (140 bytes)

void FUN_ram_0008c314(int param_1,char param_2)

{
  if ((param_2 == '\0') || ((*(byte *)(param_1 + 0x12) & 0x40) != 0)) {
    if ((*(byte *)(param_1 + 0x12) & 0x40) != 0) {
      *(byte *)(param_1 + 0x12) = *(byte *)(param_1 + 0x12) & 0xbf;
      *(undefined1 *)(param_1 + 5) = 4;
      *(undefined1 *)(param_1 + 8) = 1;
    }
  }
  else {
    *(byte *)(param_1 + 0x12) = *(byte *)(param_1 + 0x12) | 0x40;
    *(undefined1 *)(param_1 + 5) = 4;
    *(undefined1 *)(param_1 + 8) = 1;
  }
  return;
}


/* ---- disassembly ----
ram:0008c314  zxb r7
ram:0008c316  mov r7,r17
ram:0008c318  cmp r0,r17
ram:0008c31a  be 0x0008c35e
ram:0008c31c  movea 0xc,r6,r15
ram:0008c320  addi 0x6,r15,r16
ram:0008c324  ld.bu 0x0[r16],r13
ram:0008c328  andi 0x40,r13,r14
ram:0008c32c  cmp r0,r14
ram:0008c32e  bne 0x0008c35e
ram:0008c330  movea 0xc,r6,r11
ram:0008c334  addi 0x6,r11,r12
ram:0008c338  movea 0xc,r6,r17
ram:0008c33c  addi 0x6,r17,r10
ram:0008c340  ld.bu 0x0[r10],r16
ram:0008c344  ori 0x40,r16,r15
ram:0008c348  mov r15,r14
ram:0008c34a  zxb r14
ram:0008c34c  st.b r14,0x0[r12]
ram:0008c350  mov 0x4,r13
ram:0008c352  st.b r13,0x5[r6]
ram:0008c356  mov 0x1,r12
ram:0008c358  st.b r12,0x8[r6]
ram:0008c35c  br 0x0008c39e
ram:0008c35e  LAB_ram_0008c35e: movea 0xc,r6,r10
ram:0008c362  addi 0x6,r10,r11
ram:0008c366  ld.bu 0x0[r11],r16
ram:0008c36a  andi 0x40,r16,r17
ram:0008c36e  cmp r0,r17
ram:0008c370  be 0x0008c39e
ram:0008c372  movea 0xc,r6,r14
ram:0008c376  addi 0x6,r14,r15
ram:0008c37a  movea 0xc,r6,r12
ram:0008c37e  addi 0x6,r12,r13
ram:0008c382  ld.bu 0x0[r13],r11
ram:0008c386  andi 0xbf,r11,r10
ram:0008c38a  mov r10,r17
ram:0008c38c  zxb r17
ram:0008c38e  st.b r17,0x0[r15]
ram:0008c392  mov 0x4,r16
ram:0008c394  st.b r16,0x5[r6]
ram:0008c398  mov 0x1,r15
ram:0008c39a  st.b r15,0x8[r6]
ram:0008c39e  LAB_ram_0008c39e: jmp [lp]
*/

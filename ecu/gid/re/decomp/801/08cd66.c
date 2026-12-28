// FUN_ram_0008cd66 @ ram:0008cd66  (140 bytes)

void FUN_ram_0008cd66(int param_1,char param_2)

{
  if ((param_2 == '\0') || ((*(byte *)(param_1 + 0x12) & 0x80) != 0)) {
    if ((*(byte *)(param_1 + 0x12) & 0x80) != 0) {
      *(byte *)(param_1 + 0x12) = *(byte *)(param_1 + 0x12) & 0x7f;
      *(undefined1 *)(param_1 + 5) = 4;
      *(undefined1 *)(param_1 + 8) = 1;
    }
  }
  else {
    *(byte *)(param_1 + 0x12) = *(byte *)(param_1 + 0x12) | 0x80;
    *(undefined1 *)(param_1 + 5) = 4;
    *(undefined1 *)(param_1 + 8) = 1;
  }
  return;
}


/* ---- disassembly ----
ram:0008cd66  zxb r7
ram:0008cd68  mov r7,r17
ram:0008cd6a  cmp r0,r17
ram:0008cd6c  be 0x0008cdb0
ram:0008cd6e  movea 0xc,r6,r15
ram:0008cd72  addi 0x6,r15,r16
ram:0008cd76  ld.bu 0x0[r16],r13
ram:0008cd7a  andi 0x80,r13,r14
ram:0008cd7e  cmp r0,r14
ram:0008cd80  bne 0x0008cdb0
ram:0008cd82  movea 0xc,r6,r11
ram:0008cd86  addi 0x6,r11,r12
ram:0008cd8a  movea 0xc,r6,r17
ram:0008cd8e  addi 0x6,r17,r10
ram:0008cd92  ld.bu 0x0[r10],r16
ram:0008cd96  ori 0x80,r16,r15
ram:0008cd9a  mov r15,r14
ram:0008cd9c  zxb r14
ram:0008cd9e  st.b r14,0x0[r12]
ram:0008cda2  mov 0x4,r13
ram:0008cda4  st.b r13,0x5[r6]
ram:0008cda8  mov 0x1,r12
ram:0008cdaa  st.b r12,0x8[r6]
ram:0008cdae  br 0x0008cdf0
ram:0008cdb0  LAB_ram_0008cdb0: movea 0xc,r6,r10
ram:0008cdb4  addi 0x6,r10,r11
ram:0008cdb8  ld.bu 0x0[r11],r16
ram:0008cdbc  andi 0x80,r16,r17
ram:0008cdc0  cmp r0,r17
ram:0008cdc2  be 0x0008cdf0
ram:0008cdc4  movea 0xc,r6,r14
ram:0008cdc8  addi 0x6,r14,r15
ram:0008cdcc  movea 0xc,r6,r12
ram:0008cdd0  addi 0x6,r12,r13
ram:0008cdd4  ld.bu 0x0[r13],r11
ram:0008cdd8  andi 0x7f,r11,r10
ram:0008cddc  mov r10,r17
ram:0008cdde  zxb r17
ram:0008cde0  st.b r17,0x0[r15]
ram:0008cde4  mov 0x4,r16
ram:0008cde6  st.b r16,0x5[r6]
ram:0008cdea  mov 0x1,r15
ram:0008cdec  st.b r15,0x8[r6]
ram:0008cdf0  LAB_ram_0008cdf0: jmp [lp]
*/

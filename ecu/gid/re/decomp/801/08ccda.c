// FUN_ram_0008ccda @ ram:0008ccda  (140 bytes)

void FUN_ram_0008ccda(int param_1,char param_2)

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
ram:0008ccda  zxb r7
ram:0008ccdc  mov r7,r17
ram:0008ccde  cmp r0,r17
ram:0008cce0  be 0x0008cd24
ram:0008cce2  movea 0xc,r6,r15
ram:0008cce6  addi 0x6,r15,r16
ram:0008ccea  ld.bu 0x0[r16],r13
ram:0008ccee  andi 0x40,r13,r14
ram:0008ccf2  cmp r0,r14
ram:0008ccf4  bne 0x0008cd24
ram:0008ccf6  movea 0xc,r6,r11
ram:0008ccfa  addi 0x6,r11,r12
ram:0008ccfe  movea 0xc,r6,r17
ram:0008cd02  addi 0x6,r17,r10
ram:0008cd06  ld.bu 0x0[r10],r16
ram:0008cd0a  ori 0x40,r16,r15
ram:0008cd0e  mov r15,r14
ram:0008cd10  zxb r14
ram:0008cd12  st.b r14,0x0[r12]
ram:0008cd16  mov 0x4,r13
ram:0008cd18  st.b r13,0x5[r6]
ram:0008cd1c  mov 0x1,r12
ram:0008cd1e  st.b r12,0x8[r6]
ram:0008cd22  br 0x0008cd64
ram:0008cd24  LAB_ram_0008cd24: movea 0xc,r6,r10
ram:0008cd28  addi 0x6,r10,r11
ram:0008cd2c  ld.bu 0x0[r11],r16
ram:0008cd30  andi 0x40,r16,r17
ram:0008cd34  cmp r0,r17
ram:0008cd36  be 0x0008cd64
ram:0008cd38  movea 0xc,r6,r14
ram:0008cd3c  addi 0x6,r14,r15
ram:0008cd40  movea 0xc,r6,r12
ram:0008cd44  addi 0x6,r12,r13
ram:0008cd48  ld.bu 0x0[r13],r11
ram:0008cd4c  andi 0xbf,r11,r10
ram:0008cd50  mov r10,r17
ram:0008cd52  zxb r17
ram:0008cd54  st.b r17,0x0[r15]
ram:0008cd58  mov 0x4,r16
ram:0008cd5a  st.b r16,0x5[r6]
ram:0008cd5e  mov 0x1,r15
ram:0008cd60  st.b r15,0x8[r6]
ram:0008cd64  LAB_ram_0008cd64: jmp [lp]
*/

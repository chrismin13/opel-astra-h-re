// FUN_ram_0008c11c @ ram:0008c11c  (202 bytes)

undefined4 FUN_ram_0008c11c(int param_1,int param_2,undefined1 *param_3)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_2 == 7) {
    *param_3 = 0x50;
    param_3[1] = 0;
    if ((*(byte *)(param_1 + 0xc) & 0x80) == 0) {
      param_3[2] = 4;
      param_3[3] = *(undefined1 *)(param_1 + 0x11);
      param_3[4] = *(undefined1 *)(param_1 + 0xc);
      param_3[5] = (char)(1 << (*(byte *)(param_1 + 0xd) & 0x1f));
      param_3[6] = *(char *)(param_1 + 0x10) << (*(byte *)(param_1 + 0xd) & 0x1f);
      uVar1 = 7;
    }
    else {
      param_3[2] = 3;
      param_3[3] = *(undefined1 *)(param_1 + 0x11);
      param_3[4] = *(undefined1 *)(param_1 + 0xc);
      param_3[5] = *(undefined1 *)(param_1 + 0x10);
      uVar1 = 6;
    }
  }
  *(undefined1 *)(param_1 + 8) = 0;
  return uVar1;
}


/* ---- disassembly ----
ram:0008c11c  mov 0x0,r10
ram:0008c11e  mov r7,r11
ram:0008c120  cmp 0x7,r11
ram:0008c122  bne 0x0008c1d8
ram:0008c124  movea 0x50,r0,r17
ram:0008c128  st.b r17,0x0[r8]
ram:0008c12c  addi 0x1,r8,r16
ram:0008c130  st.b r0,0x0[r16]
ram:0008c134  ld.bu 0xc[r6],r14
ram:0008c138  andi 0x80,r14,r15
ram:0008c13c  cmp r0,r15
ram:0008c13e  be 0x0008c172
ram:0008c140  addi 0x2,r8,r13
ram:0008c144  mov 0x3,r12
ram:0008c146  st.b r12,0x0[r13]
ram:0008c14a  addi 0x3,r8,r11
ram:0008c14e  ld.bu 0x11[r6],r10
ram:0008c152  st.b r10,0x0[r11]
ram:0008c156  addi 0x4,r8,r17
ram:0008c15a  ld.bu 0xc[r6],r16
ram:0008c15e  st.b r16,0x0[r17]
ram:0008c162  addi 0x5,r8,r15
ram:0008c166  ld.bu 0x10[r6],r14
ram:0008c16a  st.b r14,0x0[r15]
ram:0008c16e  mov 0x6,r10
ram:0008c170  br 0x0008c1d8
ram:0008c172  LAB_ram_0008c172: addi 0x2,r8,r13
ram:0008c176  mov 0x4,r12
ram:0008c178  st.b r12,0x0[r13]
ram:0008c17c  addi 0x3,r8,r11
ram:0008c180  ld.bu 0x11[r6],r10
ram:0008c184  st.b r10,0x0[r11]
ram:0008c188  addi 0x4,r8,r17
ram:0008c18c  ld.bu 0xc[r6],r16
ram:0008c190  st.b r16,0x0[r17]
ram:0008c194  addi 0x5,r8,r15
ram:0008c198  movea 0xc,r6,r13
ram:0008c19c  addi 0x1,r13,r14
ram:0008c1a0  ld.bu 0x0[r14],r12
ram:0008c1a4  mov 0x1,r10
ram:0008c1a6  mov r10,r11
ram:0008c1a8  shl r12,r11
ram:0008c1ac  mov r11,r17
ram:0008c1ae  zxb r17
ram:0008c1b0  st.b r17,0x0[r15]
ram:0008c1b4  addi 0x6,r8,r16
ram:0008c1b8  ld.bu 0x10[r6],r15
ram:0008c1bc  movea 0xc,r6,r13
ram:0008c1c0  addi 0x1,r13,r14
ram:0008c1c4  ld.bu 0x0[r14],r12
ram:0008c1c8  mov r15,r11
ram:0008c1ca  shl r12,r11
ram:0008c1ce  mov r11,r10
ram:0008c1d0  zxb r10
ram:0008c1d2  st.b r10,0x0[r16]
ram:0008c1d6  mov 0x7,r10
ram:0008c1d8  LAB_ram_0008c1d8: st.b r0,0x8[r6]
ram:0008c1dc  mov r10,r17
ram:0008c1de  mov r17,r11
ram:0008c1e0  zxh r11
ram:0008c1e2  mov r11,r10
ram:0008c1e4  jmp [lp]
*/

// CWodToneItem_Build @ ram:0008a828  (202 bytes)

/* Element 0x50: icon or tone data; inferred: read in the code, not tried in the emulator */

undefined4 CWodToneItem_Build(int param_1,int param_2,undefined1 *param_3)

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
ram:0008a828  mov 0x0,r10
ram:0008a82a  mov r7,r11
ram:0008a82c  cmp 0x7,r11
ram:0008a82e  bne 0x0008a8e4
ram:0008a830  movea 0x50,r0,r17
ram:0008a834  st.b r17,0x0[r8]
ram:0008a838  addi 0x1,r8,r16
ram:0008a83c  st.b r0,0x0[r16]
ram:0008a840  ld.bu 0xc[r6],r14
ram:0008a844  andi 0x80,r14,r15
ram:0008a848  cmp r0,r15
ram:0008a84a  be 0x0008a87e
ram:0008a84c  addi 0x2,r8,r13
ram:0008a850  mov 0x3,r12
ram:0008a852  st.b r12,0x0[r13]
ram:0008a856  addi 0x3,r8,r11
ram:0008a85a  ld.bu 0x11[r6],r10
ram:0008a85e  st.b r10,0x0[r11]
ram:0008a862  addi 0x4,r8,r17
ram:0008a866  ld.bu 0xc[r6],r16
ram:0008a86a  st.b r16,0x0[r17]
ram:0008a86e  addi 0x5,r8,r15
ram:0008a872  ld.bu 0x10[r6],r14
ram:0008a876  st.b r14,0x0[r15]
ram:0008a87a  mov 0x6,r10
ram:0008a87c  br 0x0008a8e4
ram:0008a87e  LAB_ram_0008a87e: addi 0x2,r8,r13
ram:0008a882  mov 0x4,r12
ram:0008a884  st.b r12,0x0[r13]
ram:0008a888  addi 0x3,r8,r11
ram:0008a88c  ld.bu 0x11[r6],r10
ram:0008a890  st.b r10,0x0[r11]
ram:0008a894  addi 0x4,r8,r17
ram:0008a898  ld.bu 0xc[r6],r16
ram:0008a89c  st.b r16,0x0[r17]
ram:0008a8a0  addi 0x5,r8,r15
ram:0008a8a4  movea 0xc,r6,r13
ram:0008a8a8  addi 0x1,r13,r14
ram:0008a8ac  ld.bu 0x0[r14],r12
ram:0008a8b0  mov 0x1,r10
ram:0008a8b2  mov r10,r11
ram:0008a8b4  shl r12,r11
ram:0008a8b8  mov r11,r17
ram:0008a8ba  zxb r17
ram:0008a8bc  st.b r17,0x0[r15]
ram:0008a8c0  addi 0x6,r8,r16
ram:0008a8c4  ld.bu 0x10[r6],r15
ram:0008a8c8  movea 0xc,r6,r13
ram:0008a8cc  addi 0x1,r13,r14
ram:0008a8d0  ld.bu 0x0[r14],r12
ram:0008a8d4  mov r15,r11
ram:0008a8d6  shl r12,r11
ram:0008a8da  mov r11,r10
ram:0008a8dc  zxb r10
ram:0008a8de  st.b r10,0x0[r16]
ram:0008a8e2  mov 0x7,r10
ram:0008a8e4  LAB_ram_0008a8e4: st.b r0,0x8[r6]
ram:0008a8e8  mov r10,r17
ram:0008a8ea  mov r17,r11
ram:0008a8ec  zxh r11
ram:0008a8ee  mov r11,r10
ram:0008a8f0  jmp [lp]
*/

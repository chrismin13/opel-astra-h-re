// CWodSlider_Build @ ram:0008acde  (520 bytes)

/* Number, attribute, value, minimum, maximum, flags, step; inferred: read in the code, not tried in
   the emulator */

int CWodSlider_Build(int param_1,uint param_2,undefined4 param_3,undefined1 *param_4)

{
  int iVar1;
  
  iVar1 = 0;
  if (param_2 < 2) {
    *param_4 = *(undefined1 *)(param_1 + 4);
    param_4[1] = (char)((ushort)*(undefined2 *)(param_1 + 6) >> 8);
    param_4[2] = (char)*(undefined2 *)(param_1 + 6);
    param_4[3] = *(undefined1 *)(param_1 + 5);
    param_4[4] = *(undefined1 *)(param_1 + 0xc);
    param_4[5] = *(undefined1 *)(param_1 + 0xd);
    param_4[6] = *(undefined1 *)(param_1 + 0xe);
    param_4[7] = *(undefined1 *)(param_1 + 0xf);
    param_4[8] = *(undefined1 *)(param_1 + 0x10);
    param_4[9] = *(undefined1 *)(param_1 + 0x11);
    param_4[10] = *(undefined1 *)(param_1 + 0x12);
    param_4[0xb] = *(undefined1 *)(param_1 + 0x13);
    iVar1 = (uint)*(byte *)(param_1 + 5) * 2 + 4;
  }
  else if ((param_2 < 4) && (*(char *)(param_1 + 8) != '\0')) {
    *param_4 = *(undefined1 *)(param_1 + 4);
    param_4[1] = (char)((ushort)*(undefined2 *)(param_1 + 6) >> 8);
    param_4[2] = (char)*(undefined2 *)(param_1 + 6);
    param_4[3] = *(undefined1 *)(param_1 + 5);
    param_4[4] = *(undefined1 *)(param_1 + 0xc);
    param_4[5] = *(undefined1 *)(param_1 + 0xd);
    param_4[6] = *(undefined1 *)(param_1 + 0xe);
    param_4[7] = *(undefined1 *)(param_1 + 0xf);
    param_4[8] = *(undefined1 *)(param_1 + 0x10);
    param_4[9] = *(undefined1 *)(param_1 + 0x11);
    param_4[10] = *(undefined1 *)(param_1 + 0x12);
    param_4[0xb] = *(undefined1 *)(param_1 + 0x13);
    iVar1 = (uint)*(byte *)(param_1 + 5) * 2 + 4;
  }
  *(undefined1 *)(param_1 + 8) = 0;
  *(ushort *)(param_1 + 6) = *(ushort *)(param_1 + 6) & 0xff7f;
  return iVar1;
}


/* ---- disassembly ----
ram:0008acde  mov 0x0,r11
ram:0008ace0  mov r7,r10
ram:0008ace2  cmp 0x1,r10
ram:0008ace4  bnh 0x0008acee
ram:0008ace6  cmp 0x3,r10
ram:0008ace8  bnh 0x0008adda
ram:0008acea  jr 0x0008aecc
ram:0008acee  LAB_ram_0008acee: ld.bu 0x4[r6],r17
ram:0008acf2  st.b r17,0x0[r9]
ram:0008acf6  addi 0x1,r9,r16
ram:0008acfa  ld.hu 0x6[r6],r15
ram:0008acfe  mov r15,r14
ram:0008ad00  sar 0x8,r14
ram:0008ad02  andi 0xff,r14,r13
ram:0008ad06  mov r13,r12
ram:0008ad08  zxb r12
ram:0008ad0a  st.b r12,0x0[r16]
ram:0008ad0e  addi 0x2,r9,r11
ram:0008ad12  ld.hu 0x6[r6],r10
ram:0008ad16  andi 0xff,r10,r17
ram:0008ad1a  mov r17,r16
ram:0008ad1c  zxb r16
ram:0008ad1e  st.b r16,0x0[r11]
ram:0008ad22  addi 0x3,r9,r15
ram:0008ad26  ld.bu 0x5[r6],r14
ram:0008ad2a  st.b r14,0x0[r15]
ram:0008ad2e  addi 0x4,r9,r13
ram:0008ad32  ld.bu 0xc[r6],r12
ram:0008ad36  st.b r12,0x0[r13]
ram:0008ad3a  addi 0x5,r9,r11
ram:0008ad3e  movea 0xc,r6,r17
ram:0008ad42  addi 0x1,r17,r10
ram:0008ad46  ld.bu 0x0[r10],r16
ram:0008ad4a  st.b r16,0x0[r11]
ram:0008ad4e  addi 0x6,r9,r15
ram:0008ad52  movea 0xc,r6,r13
ram:0008ad56  addi 0x2,r13,r14
ram:0008ad5a  ld.bu 0x0[r14],r12
ram:0008ad5e  st.b r12,0x0[r15]
ram:0008ad62  addi 0x7,r9,r11
ram:0008ad66  movea 0xc,r6,r17
ram:0008ad6a  addi 0x3,r17,r10
ram:0008ad6e  ld.bu 0x0[r10],r16
ram:0008ad72  st.b r16,0x0[r11]
ram:0008ad76  addi 0x8,r9,r15
ram:0008ad7a  movea 0xc,r6,r13
ram:0008ad7e  addi 0x4,r13,r14
ram:0008ad82  ld.bu 0x0[r14],r12
ram:0008ad86  st.b r12,0x0[r15]
ram:0008ad8a  addi 0x9,r9,r11
ram:0008ad8e  movea 0xc,r6,r17
ram:0008ad92  addi 0x5,r17,r10
ram:0008ad96  ld.bu 0x0[r10],r16
ram:0008ad9a  st.b r16,0x0[r11]
ram:0008ad9e  addi 0xa,r9,r15
ram:0008ada2  movea 0xc,r6,r13
ram:0008ada6  addi 0x6,r13,r14
ram:0008adaa  ld.bu 0x0[r14],r12
ram:0008adae  st.b r12,0x0[r15]
ram:0008adb2  addi 0xb,r9,r11
ram:0008adb6  movea 0xc,r6,r17
ram:0008adba  addi 0x7,r17,r10
ram:0008adbe  ld.bu 0x0[r10],r16
ram:0008adc2  st.b r16,0x0[r11]
ram:0008adc6  ld.bu 0x5[r6],r13
ram:0008adca  mov r13,r14
ram:0008adcc  shl 0x1,r14
ram:0008adce  mov r14,r15
ram:0008add0  addi 0x4,r15,r12
ram:0008add4  mov r12,r11
ram:0008add6  zxh r11
ram:0008add8  br 0x0008aecc
ram:0008adda  LAB_ram_0008adda: ld.bu 0x8[r6],r10
ram:0008adde  cmp r0,r10
ram:0008ade0  be 0x0008aecc
ram:0008ade2  ld.bu 0x4[r6],r17
ram:0008ade6  st.b r17,0x0[r9]
ram:0008adea  addi 0x1,r9,r16
ram:0008adee  ld.hu 0x6[r6],r15
ram:0008adf2  mov r15,r14
ram:0008adf4  sar 0x8,r14
ram:0008adf6  andi 0xff,r14,r13
ram:0008adfa  mov r13,r12
ram:0008adfc  zxb r12
ram:0008adfe  st.b r12,0x0[r16]
ram:0008ae02  addi 0x2,r9,r11
ram:0008ae06  ld.hu 0x6[r6],r10
ram:0008ae0a  andi 0xff,r10,r17
ram:0008ae0e  mov r17,r16
ram:0008ae10  zxb r16
ram:0008ae12  st.b r16,0x0[r11]
ram:0008ae16  addi 0x3,r9,r15
ram:0008ae1a  ld.bu 0x5[r6],r14
ram:0008ae1e  st.b r14,0x0[r15]
ram:0008ae22  addi 0x4,r9,r13
ram:0008ae26  ld.bu 0xc[r6],r12
ram:0008ae2a  st.b r12,0x0[r13]
ram:0008ae2e  addi 0x5,r9,r11
ram:0008ae32  movea 0xc,r6,r17
ram:0008ae36  addi 0x1,r17,r10
ram:0008ae3a  ld.bu 0x0[r10],r16
ram:0008ae3e  st.b r16,0x0[r11]
ram:0008ae42  addi 0x6,r9,r15
ram:0008ae46  movea 0xc,r6,r13
ram:0008ae4a  addi 0x2,r13,r14
ram:0008ae4e  ld.bu 0x0[r14],r12
ram:0008ae52  st.b r12,0x0[r15]
ram:0008ae56  addi 0x7,r9,r11
ram:0008ae5a  movea 0xc,r6,r17
ram:0008ae5e  addi 0x3,r17,r10
ram:0008ae62  ld.bu 0x0[r10],r16
ram:0008ae66  st.b r16,0x0[r11]
ram:0008ae6a  addi 0x8,r9,r15
ram:0008ae6e  movea 0xc,r6,r13
ram:0008ae72  addi 0x4,r13,r14
ram:0008ae76  ld.bu 0x0[r14],r12
ram:0008ae7a  st.b r12,0x0[r15]
ram:0008ae7e  addi 0x9,r9,r11
ram:0008ae82  movea 0xc,r6,r17
ram:0008ae86  addi 0x5,r17,r10
ram:0008ae8a  ld.bu 0x0[r10],r16
ram:0008ae8e  st.b r16,0x0[r11]
ram:0008ae92  addi 0xa,r9,r15
ram:0008ae96  movea 0xc,r6,r13
ram:0008ae9a  addi 0x6,r13,r14
ram:0008ae9e  ld.bu 0x0[r14],r12
ram:0008aea2  st.b r12,0x0[r15]
ram:0008aea6  addi 0xb,r9,r11
ram:0008aeaa  movea 0xc,r6,r17
ram:0008aeae  addi 0x7,r17,r10
ram:0008aeb2  ld.bu 0x0[r10],r16
ram:0008aeb6  st.b r16,0x0[r11]
ram:0008aeba  ld.bu 0x5[r6],r13
ram:0008aebe  mov r13,r14
ram:0008aec0  shl 0x1,r14
ram:0008aec2  mov r14,r15
ram:0008aec4  addi 0x4,r15,r12
ram:0008aec8  mov r12,r11
ram:0008aeca  zxh r11
ram:0008aecc  LAB_ram_0008aecc: st.b r0,0x8[r6]
ram:0008aed0  ld.hu 0x6[r6],r10
ram:0008aed4  andi 0xff7f,r10,r10
ram:0008aed8  st.h r10,0x6[r6]
ram:0008aedc  mov r11,r17
ram:0008aede  mov r17,r11
ram:0008aee0  zxh r11
ram:0008aee2  mov r11,r10
ram:0008aee4  jmp [lp]
*/

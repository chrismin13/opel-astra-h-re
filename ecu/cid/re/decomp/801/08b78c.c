// CWodSlider_Build @ ram:0008b78c  (520 bytes)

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
ram:0008b78c  mov 0x0,r11
ram:0008b78e  mov r7,r10
ram:0008b790  cmp 0x1,r10
ram:0008b792  bnh 0x0008b79c
ram:0008b794  cmp 0x3,r10
ram:0008b796  bnh 0x0008b888
ram:0008b798  jr 0x0008b97a
ram:0008b79c  LAB_ram_0008b79c: ld.bu 0x4[r6],r17
ram:0008b7a0  st.b r17,0x0[r9]
ram:0008b7a4  addi 0x1,r9,r16
ram:0008b7a8  ld.hu 0x6[r6],r15
ram:0008b7ac  mov r15,r14
ram:0008b7ae  sar 0x8,r14
ram:0008b7b0  andi 0xff,r14,r13
ram:0008b7b4  mov r13,r12
ram:0008b7b6  zxb r12
ram:0008b7b8  st.b r12,0x0[r16]
ram:0008b7bc  addi 0x2,r9,r11
ram:0008b7c0  ld.hu 0x6[r6],r10
ram:0008b7c4  andi 0xff,r10,r17
ram:0008b7c8  mov r17,r16
ram:0008b7ca  zxb r16
ram:0008b7cc  st.b r16,0x0[r11]
ram:0008b7d0  addi 0x3,r9,r15
ram:0008b7d4  ld.bu 0x5[r6],r14
ram:0008b7d8  st.b r14,0x0[r15]
ram:0008b7dc  addi 0x4,r9,r13
ram:0008b7e0  ld.bu 0xc[r6],r12
ram:0008b7e4  st.b r12,0x0[r13]
ram:0008b7e8  addi 0x5,r9,r11
ram:0008b7ec  movea 0xc,r6,r17
ram:0008b7f0  addi 0x1,r17,r10
ram:0008b7f4  ld.bu 0x0[r10],r16
ram:0008b7f8  st.b r16,0x0[r11]
ram:0008b7fc  addi 0x6,r9,r15
ram:0008b800  movea 0xc,r6,r13
ram:0008b804  addi 0x2,r13,r14
ram:0008b808  ld.bu 0x0[r14],r12
ram:0008b80c  st.b r12,0x0[r15]
ram:0008b810  addi 0x7,r9,r11
ram:0008b814  movea 0xc,r6,r17
ram:0008b818  addi 0x3,r17,r10
ram:0008b81c  ld.bu 0x0[r10],r16
ram:0008b820  st.b r16,0x0[r11]
ram:0008b824  addi 0x8,r9,r15
ram:0008b828  movea 0xc,r6,r13
ram:0008b82c  addi 0x4,r13,r14
ram:0008b830  ld.bu 0x0[r14],r12
ram:0008b834  st.b r12,0x0[r15]
ram:0008b838  addi 0x9,r9,r11
ram:0008b83c  movea 0xc,r6,r17
ram:0008b840  addi 0x5,r17,r10
ram:0008b844  ld.bu 0x0[r10],r16
ram:0008b848  st.b r16,0x0[r11]
ram:0008b84c  addi 0xa,r9,r15
ram:0008b850  movea 0xc,r6,r13
ram:0008b854  addi 0x6,r13,r14
ram:0008b858  ld.bu 0x0[r14],r12
ram:0008b85c  st.b r12,0x0[r15]
ram:0008b860  addi 0xb,r9,r11
ram:0008b864  movea 0xc,r6,r17
ram:0008b868  addi 0x7,r17,r10
ram:0008b86c  ld.bu 0x0[r10],r16
ram:0008b870  st.b r16,0x0[r11]
ram:0008b874  ld.bu 0x5[r6],r13
ram:0008b878  mov r13,r14
ram:0008b87a  shl 0x1,r14
ram:0008b87c  mov r14,r15
ram:0008b87e  addi 0x4,r15,r12
ram:0008b882  mov r12,r11
ram:0008b884  zxh r11
ram:0008b886  br 0x0008b97a
ram:0008b888  LAB_ram_0008b888: ld.bu 0x8[r6],r10
ram:0008b88c  cmp r0,r10
ram:0008b88e  be 0x0008b97a
ram:0008b890  ld.bu 0x4[r6],r17
ram:0008b894  st.b r17,0x0[r9]
ram:0008b898  addi 0x1,r9,r16
ram:0008b89c  ld.hu 0x6[r6],r15
ram:0008b8a0  mov r15,r14
ram:0008b8a2  sar 0x8,r14
ram:0008b8a4  andi 0xff,r14,r13
ram:0008b8a8  mov r13,r12
ram:0008b8aa  zxb r12
ram:0008b8ac  st.b r12,0x0[r16]
ram:0008b8b0  addi 0x2,r9,r11
ram:0008b8b4  ld.hu 0x6[r6],r10
ram:0008b8b8  andi 0xff,r10,r17
ram:0008b8bc  mov r17,r16
ram:0008b8be  zxb r16
ram:0008b8c0  st.b r16,0x0[r11]
ram:0008b8c4  addi 0x3,r9,r15
ram:0008b8c8  ld.bu 0x5[r6],r14
ram:0008b8cc  st.b r14,0x0[r15]
ram:0008b8d0  addi 0x4,r9,r13
ram:0008b8d4  ld.bu 0xc[r6],r12
ram:0008b8d8  st.b r12,0x0[r13]
ram:0008b8dc  addi 0x5,r9,r11
ram:0008b8e0  movea 0xc,r6,r17
ram:0008b8e4  addi 0x1,r17,r10
ram:0008b8e8  ld.bu 0x0[r10],r16
ram:0008b8ec  st.b r16,0x0[r11]
ram:0008b8f0  addi 0x6,r9,r15
ram:0008b8f4  movea 0xc,r6,r13
ram:0008b8f8  addi 0x2,r13,r14
ram:0008b8fc  ld.bu 0x0[r14],r12
ram:0008b900  st.b r12,0x0[r15]
ram:0008b904  addi 0x7,r9,r11
ram:0008b908  movea 0xc,r6,r17
ram:0008b90c  addi 0x3,r17,r10
ram:0008b910  ld.bu 0x0[r10],r16
ram:0008b914  st.b r16,0x0[r11]
ram:0008b918  addi 0x8,r9,r15
ram:0008b91c  movea 0xc,r6,r13
ram:0008b920  addi 0x4,r13,r14
ram:0008b924  ld.bu 0x0[r14],r12
ram:0008b928  st.b r12,0x0[r15]
ram:0008b92c  addi 0x9,r9,r11
ram:0008b930  movea 0xc,r6,r17
ram:0008b934  addi 0x5,r17,r10
ram:0008b938  ld.bu 0x0[r10],r16
ram:0008b93c  st.b r16,0x0[r11]
ram:0008b940  addi 0xa,r9,r15
ram:0008b944  movea 0xc,r6,r13
ram:0008b948  addi 0x6,r13,r14
ram:0008b94c  ld.bu 0x0[r14],r12
ram:0008b950  st.b r12,0x0[r15]
ram:0008b954  addi 0xb,r9,r11
ram:0008b958  movea 0xc,r6,r17
ram:0008b95c  addi 0x7,r17,r10
ram:0008b960  ld.bu 0x0[r10],r16
ram:0008b964  st.b r16,0x0[r11]
ram:0008b968  ld.bu 0x5[r6],r13
ram:0008b96c  mov r13,r14
ram:0008b96e  shl 0x1,r14
ram:0008b970  mov r14,r15
ram:0008b972  addi 0x4,r15,r12
ram:0008b976  mov r12,r11
ram:0008b978  zxh r11
ram:0008b97a  LAB_ram_0008b97a: st.b r0,0x8[r6]
ram:0008b97e  ld.hu 0x6[r6],r10
ram:0008b982  andi 0xff7f,r10,r10
ram:0008b986  st.h r10,0x6[r6]
ram:0008b98a  mov r11,r17
ram:0008b98c  mov r17,r11
ram:0008b98e  zxh r11
ram:0008b990  mov r11,r10
ram:0008b992  jmp [lp]
*/

// FUN_ram_0008cf98 @ ram:0008cf98  (520 bytes)

int FUN_ram_0008cf98(int param_1,uint param_2,undefined4 param_3,undefined1 *param_4)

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
ram:0008cf98  mov 0x0,r11
ram:0008cf9a  mov r7,r10
ram:0008cf9c  cmp 0x1,r10
ram:0008cf9e  bnh 0x0008cfa8
ram:0008cfa0  cmp 0x3,r10
ram:0008cfa2  bnh 0x0008d094
ram:0008cfa4  jr 0x0008d186
ram:0008cfa8  LAB_ram_0008cfa8: ld.bu 0x4[r6],r17
ram:0008cfac  st.b r17,0x0[r9]
ram:0008cfb0  addi 0x1,r9,r16
ram:0008cfb4  ld.hu 0x6[r6],r15
ram:0008cfb8  mov r15,r14
ram:0008cfba  sar 0x8,r14
ram:0008cfbc  andi 0xff,r14,r13
ram:0008cfc0  mov r13,r12
ram:0008cfc2  zxb r12
ram:0008cfc4  st.b r12,0x0[r16]
ram:0008cfc8  addi 0x2,r9,r11
ram:0008cfcc  ld.hu 0x6[r6],r10
ram:0008cfd0  andi 0xff,r10,r17
ram:0008cfd4  mov r17,r16
ram:0008cfd6  zxb r16
ram:0008cfd8  st.b r16,0x0[r11]
ram:0008cfdc  addi 0x3,r9,r15
ram:0008cfe0  ld.bu 0x5[r6],r14
ram:0008cfe4  st.b r14,0x0[r15]
ram:0008cfe8  addi 0x4,r9,r13
ram:0008cfec  ld.bu 0xc[r6],r12
ram:0008cff0  st.b r12,0x0[r13]
ram:0008cff4  addi 0x5,r9,r11
ram:0008cff8  movea 0xc,r6,r17
ram:0008cffc  addi 0x1,r17,r10
ram:0008d000  ld.bu 0x0[r10],r16
ram:0008d004  st.b r16,0x0[r11]
ram:0008d008  addi 0x6,r9,r15
ram:0008d00c  movea 0xc,r6,r13
ram:0008d010  addi 0x2,r13,r14
ram:0008d014  ld.bu 0x0[r14],r12
ram:0008d018  st.b r12,0x0[r15]
ram:0008d01c  addi 0x7,r9,r11
ram:0008d020  movea 0xc,r6,r17
ram:0008d024  addi 0x3,r17,r10
ram:0008d028  ld.bu 0x0[r10],r16
ram:0008d02c  st.b r16,0x0[r11]
ram:0008d030  addi 0x8,r9,r15
ram:0008d034  movea 0xc,r6,r13
ram:0008d038  addi 0x4,r13,r14
ram:0008d03c  ld.bu 0x0[r14],r12
ram:0008d040  st.b r12,0x0[r15]
ram:0008d044  addi 0x9,r9,r11
ram:0008d048  movea 0xc,r6,r17
ram:0008d04c  addi 0x5,r17,r10
ram:0008d050  ld.bu 0x0[r10],r16
ram:0008d054  st.b r16,0x0[r11]
ram:0008d058  addi 0xa,r9,r15
ram:0008d05c  movea 0xc,r6,r13
ram:0008d060  addi 0x6,r13,r14
ram:0008d064  ld.bu 0x0[r14],r12
ram:0008d068  st.b r12,0x0[r15]
ram:0008d06c  addi 0xb,r9,r11
ram:0008d070  movea 0xc,r6,r17
ram:0008d074  addi 0x7,r17,r10
ram:0008d078  ld.bu 0x0[r10],r16
ram:0008d07c  st.b r16,0x0[r11]
ram:0008d080  ld.bu 0x5[r6],r13
ram:0008d084  mov r13,r14
ram:0008d086  shl 0x1,r14
ram:0008d088  mov r14,r15
ram:0008d08a  addi 0x4,r15,r12
ram:0008d08e  mov r12,r11
ram:0008d090  zxh r11
ram:0008d092  br 0x0008d186
ram:0008d094  LAB_ram_0008d094: ld.bu 0x8[r6],r10
ram:0008d098  cmp r0,r10
ram:0008d09a  be 0x0008d186
ram:0008d09c  ld.bu 0x4[r6],r17
ram:0008d0a0  st.b r17,0x0[r9]
ram:0008d0a4  addi 0x1,r9,r16
ram:0008d0a8  ld.hu 0x6[r6],r15
ram:0008d0ac  mov r15,r14
ram:0008d0ae  sar 0x8,r14
ram:0008d0b0  andi 0xff,r14,r13
ram:0008d0b4  mov r13,r12
ram:0008d0b6  zxb r12
ram:0008d0b8  st.b r12,0x0[r16]
ram:0008d0bc  addi 0x2,r9,r11
ram:0008d0c0  ld.hu 0x6[r6],r10
ram:0008d0c4  andi 0xff,r10,r17
ram:0008d0c8  mov r17,r16
ram:0008d0ca  zxb r16
ram:0008d0cc  st.b r16,0x0[r11]
ram:0008d0d0  addi 0x3,r9,r15
ram:0008d0d4  ld.bu 0x5[r6],r14
ram:0008d0d8  st.b r14,0x0[r15]
ram:0008d0dc  addi 0x4,r9,r13
ram:0008d0e0  ld.bu 0xc[r6],r12
ram:0008d0e4  st.b r12,0x0[r13]
ram:0008d0e8  addi 0x5,r9,r11
ram:0008d0ec  movea 0xc,r6,r17
ram:0008d0f0  addi 0x1,r17,r10
ram:0008d0f4  ld.bu 0x0[r10],r16
ram:0008d0f8  st.b r16,0x0[r11]
ram:0008d0fc  addi 0x6,r9,r15
ram:0008d100  movea 0xc,r6,r13
ram:0008d104  addi 0x2,r13,r14
ram:0008d108  ld.bu 0x0[r14],r12
ram:0008d10c  st.b r12,0x0[r15]
ram:0008d110  addi 0x7,r9,r11
ram:0008d114  movea 0xc,r6,r17
ram:0008d118  addi 0x3,r17,r10
ram:0008d11c  ld.bu 0x0[r10],r16
ram:0008d120  st.b r16,0x0[r11]
ram:0008d124  addi 0x8,r9,r15
ram:0008d128  movea 0xc,r6,r13
ram:0008d12c  addi 0x4,r13,r14
ram:0008d130  ld.bu 0x0[r14],r12
ram:0008d134  st.b r12,0x0[r15]
ram:0008d138  addi 0x9,r9,r11
ram:0008d13c  movea 0xc,r6,r17
ram:0008d140  addi 0x5,r17,r10
ram:0008d144  ld.bu 0x0[r10],r16
ram:0008d148  st.b r16,0x0[r11]
ram:0008d14c  addi 0xa,r9,r15
ram:0008d150  movea 0xc,r6,r13
ram:0008d154  addi 0x6,r13,r14
ram:0008d158  ld.bu 0x0[r14],r12
ram:0008d15c  st.b r12,0x0[r15]
ram:0008d160  addi 0xb,r9,r11
ram:0008d164  movea 0xc,r6,r17
ram:0008d168  addi 0x7,r17,r10
ram:0008d16c  ld.bu 0x0[r10],r16
ram:0008d170  st.b r16,0x0[r11]
ram:0008d174  ld.bu 0x5[r6],r13
ram:0008d178  mov r13,r14
ram:0008d17a  shl 0x1,r14
ram:0008d17c  mov r14,r15
ram:0008d17e  addi 0x4,r15,r12
ram:0008d182  mov r12,r11
ram:0008d184  zxh r11
ram:0008d186  LAB_ram_0008d186: st.b r0,0x8[r6]
ram:0008d18a  ld.hu 0x6[r6],r10
ram:0008d18e  andi 0xff7f,r10,r10
ram:0008d192  st.h r10,0x6[r6]
ram:0008d196  mov r11,r17
ram:0008d198  mov r17,r11
ram:0008d19a  zxh r11
ram:0008d19c  mov r11,r10
ram:0008d19e  jmp [lp]
*/

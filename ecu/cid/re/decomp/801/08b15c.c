// CWodTitleItem_Build @ ram:0008b15c  (378 bytes)

/* Element 0x40 (update) or 0xC0 (new): function unit, line, text */

int CWodTitleItem_Build(int param_1,int param_2,undefined1 *param_3)

{
  int iVar1;
  
  iVar1 = 0;
  if (param_2 == 4) {
    if (*(char *)(param_1 + 8) != '\0') {
      iVar1 = (uint)*(byte *)(param_1 + 5) * 2 + 3;
      *param_3 = 0x40;
      param_3[1] = (char)((uint)iVar1 >> 8);
      param_3[2] = (char)iVar1;
      param_3[3] = *(undefined1 *)(param_1 + 0xc);
      param_3[4] = *(undefined1 *)(param_1 + 0xd);
      param_3[5] = *(undefined1 *)(param_1 + 5);
      swap_bytes16(param_3 + 6,param_1 + 0x10,*(undefined1 *)(param_1 + 5));
      iVar1 = (uint)*(byte *)(param_1 + 5) * 2 + 6;
    }
  }
  else if (param_2 == 5) {
    iVar1 = (uint)*(byte *)(param_1 + 5) * 2 + 3;
    *param_3 = 0xc0;
    param_3[1] = (char)((uint)iVar1 >> 8);
    param_3[2] = (char)iVar1;
    param_3[3] = *(undefined1 *)(param_1 + 0xc);
    param_3[4] = *(undefined1 *)(param_1 + 0xd);
    param_3[5] = *(undefined1 *)(param_1 + 5);
    swap_bytes16(param_3 + 6,param_1 + 0x10,*(undefined1 *)(param_1 + 5));
    iVar1 = (uint)*(byte *)(param_1 + 5) * 2 + 6;
  }
  *(undefined1 *)(param_1 + 8) = 0;
  return iVar1;
}


/* ---- disassembly ----
ram:0008b15c  add -0x8,sp
ram:0008b15e  st.w lp,0x4[sp]
ram:0008b162  st.w r29,0x0[sp]
ram:0008b166  mov r6,r29
ram:0008b168  mov r8,r9
ram:0008b16a  mov 0x0,r12
ram:0008b16c  mov 0x0,r11
ram:0008b16e  mov r7,r10
ram:0008b170  cmp 0x4,r10
ram:0008b172  be 0x0008b17c
ram:0008b174  cmp 0x5,r10
ram:0008b176  be 0x0008b224
ram:0008b178  jr 0x0008b2be
ram:0008b17c  LAB_ram_0008b17c: ld.bu 0x8[r29],r17
ram:0008b180  cmp r0,r17
ram:0008b182  bne 0x0008b188
ram:0008b184  jr 0x0008b2be
ram:0008b188  LAB_ram_0008b188: ld.bu 0x5[r29],r16
ram:0008b18c  mov r16,r14
ram:0008b18e  shl 0x1,r14
ram:0008b190  mov r14,r15
ram:0008b192  addi 0x2,r15,r13
ram:0008b196  addi 0x1,r13,r12
ram:0008b19a  mov r12,r11
ram:0008b19c  zxh r11
ram:0008b19e  movea 0x40,r0,r10
ram:0008b1a2  st.b r10,0x0[r9]
ram:0008b1a6  addi 0x1,r9,r17
ram:0008b1aa  mov r11,r16
ram:0008b1ac  andi 0xff00,r16,r15
ram:0008b1b0  mov r15,r14
ram:0008b1b2  sar 0x8,r14
ram:0008b1b4  mov r14,r13
ram:0008b1b6  zxb r13
ram:0008b1b8  st.b r13,0x0[r17]
ram:0008b1bc  addi 0x2,r9,r12
ram:0008b1c0  andi 0xff,r11,r10
ram:0008b1c4  mov r10,r17
ram:0008b1c6  zxb r17
ram:0008b1c8  st.b r17,0x0[r12]
ram:0008b1cc  addi 0x3,r9,r16
ram:0008b1d0  ld.bu 0xc[r29],r15
ram:0008b1d4  st.b r15,0x0[r16]
ram:0008b1d8  addi 0x4,r9,r14
ram:0008b1dc  movea 0xc,r29,r12
ram:0008b1e0  addi 0x1,r12,r13
ram:0008b1e4  ld.bu 0x0[r13],r11
ram:0008b1e8  st.b r11,0x0[r14]
ram:0008b1ec  addi 0x5,r9,r10
ram:0008b1f0  ld.bu 0x5[r29],r17
ram:0008b1f4  st.b r17,0x0[r10]
ram:0008b1f8  addi 0x6,r9,r16
ram:0008b1fc  mov r16,r6
ram:0008b1fe  movea 0x10,r29,r7
ram:0008b202  ld.bu 0x5[r29],r15
ram:0008b206  mov r15,r14
ram:0008b208  mov r14,r8
ram:0008b20a  jarl 0x000383ee,lp
ram:0008b20e  ld.bu 0x5[r29],r11
ram:0008b212  mov r11,r12
ram:0008b214  shl 0x1,r12
ram:0008b216  mov r12,r13
ram:0008b218  addi 0x6,r13,r10
ram:0008b21c  mov r10,r17
ram:0008b21e  zxh r17
ram:0008b220  mov r17,r12
ram:0008b222  br 0x0008b2be
ram:0008b224  LAB_ram_0008b224: ld.bu 0x5[r29],r16
ram:0008b228  mov r16,r14
ram:0008b22a  shl 0x1,r14
ram:0008b22c  mov r14,r15
ram:0008b22e  addi 0x2,r15,r13
ram:0008b232  addi 0x1,r13,r12
ram:0008b236  mov r12,r11
ram:0008b238  zxh r11
ram:0008b23a  movea 0xc0,r0,r10
ram:0008b23e  st.b r10,0x0[r9]
ram:0008b242  addi 0x1,r9,r17
ram:0008b246  mov r11,r16
ram:0008b248  andi 0xff00,r16,r15
ram:0008b24c  mov r15,r14
ram:0008b24e  sar 0x8,r14
ram:0008b250  mov r14,r13
ram:0008b252  zxb r13
ram:0008b254  st.b r13,0x0[r17]
ram:0008b258  addi 0x2,r9,r12
ram:0008b25c  andi 0xff,r11,r10
ram:0008b260  mov r10,r17
ram:0008b262  zxb r17
ram:0008b264  st.b r17,0x0[r12]
ram:0008b268  addi 0x3,r9,r16
ram:0008b26c  ld.bu 0xc[r29],r15
ram:0008b270  st.b r15,0x0[r16]
ram:0008b274  addi 0x4,r9,r14
ram:0008b278  movea 0xc,r29,r12
ram:0008b27c  addi 0x1,r12,r13
ram:0008b280  ld.bu 0x0[r13],r11
ram:0008b284  st.b r11,0x0[r14]
ram:0008b288  addi 0x5,r9,r10
ram:0008b28c  ld.bu 0x5[r29],r17
ram:0008b290  st.b r17,0x0[r10]
ram:0008b294  addi 0x6,r9,r16
ram:0008b298  mov r16,r6
ram:0008b29a  movea 0x10,r29,r7
ram:0008b29e  ld.bu 0x5[r29],r15
ram:0008b2a2  mov r15,r14
ram:0008b2a4  mov r14,r8
ram:0008b2a6  jarl 0x000383ee,lp
ram:0008b2aa  ld.bu 0x5[r29],r11
ram:0008b2ae  mov r11,r12
ram:0008b2b0  shl 0x1,r12
ram:0008b2b2  mov r12,r13
ram:0008b2b4  addi 0x6,r13,r10
ram:0008b2b8  mov r10,r17
ram:0008b2ba  zxh r17
ram:0008b2bc  mov r17,r12
ram:0008b2be  LAB_ram_0008b2be: st.b r0,0x8[r29]
ram:0008b2c2  mov r12,r16
ram:0008b2c4  mov r16,r11
ram:0008b2c6  zxh r11
ram:0008b2c8  mov r11,r10
ram:0008b2ca  ld.w 0x4[sp],lp
ram:0008b2ce  ld.w 0x0[sp],r29
ram:0008b2d2  add 0x8,sp
ram:0008b2d4  jmp [lp]
*/

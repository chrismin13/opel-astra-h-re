// CWodSpeller_Build @ ram:0008b0cc  (574 bytes)

/* Value, limits, flags and both texts; updates send only the value */

int CWodSpeller_Build(int param_1,uint param_2,undefined4 param_3,undefined1 *param_4)

{
  int iVar1;
  
  iVar1 = 0;
  if (param_2 < 2) {
    *param_4 = *(undefined1 *)(param_1 + 4);
    param_4[1] = (char)((ushort)*(undefined2 *)(param_1 + 6) >> 8);
    param_4[2] = (char)*(undefined2 *)(param_1 + 6);
    param_4[3] = *(char *)(param_1 + 0xd5) + *(char *)(param_1 + 0xd4) + '\x05';
    param_4[4] = (char)((ushort)*(undefined2 *)(param_1 + 0xdc) >> 8);
    param_4[5] = (char)*(undefined2 *)(param_1 + 0xdc);
    param_4[6] = (char)((ushort)*(undefined2 *)(param_1 + 0xda) >> 8);
    param_4[7] = (char)*(undefined2 *)(param_1 + 0xda);
    param_4[8] = (char)((ushort)*(undefined2 *)(param_1 + 0xd8) >> 8);
    param_4[9] = (char)*(undefined2 *)(param_1 + 0xd8);
    param_4[10] = (char)((ushort)*(undefined2 *)(param_1 + 0xd6) >> 8);
    param_4[0xb] = (char)*(undefined2 *)(param_1 + 0xd6);
    param_4[0xc] = *(undefined1 *)(param_1 + 0xd4);
    swap_bytes16(param_4 + 0xd,param_1 + 0xc,*(undefined1 *)(param_1 + 0xd4));
    param_4[(uint)*(byte *)(param_1 + 0xd4) * 2 + 0xd] = *(undefined1 *)(param_1 + 0xd5);
    swap_bytes16(param_4 + (uint)*(byte *)(param_1 + 0xd4) * 2 + 0xe,param_1 + 0x70,
                 *(undefined1 *)(param_1 + 0xd5));
    iVar1 = (uint)(byte)param_4[3] * 2 + 4;
  }
  else if ((param_2 < 4) && (*(char *)(param_1 + 8) != '\0')) {
    *param_4 = *(undefined1 *)(param_1 + 4);
    param_4[1] = (char)((ushort)*(undefined2 *)(param_1 + 6) >> 8);
    param_4[2] = (byte)*(undefined2 *)(param_1 + 6) | 0x80;
    param_4[3] = 1;
    param_4[4] = (char)((ushort)*(undefined2 *)(param_1 + 0xdc) >> 8);
    param_4[5] = (char)*(undefined2 *)(param_1 + 0xdc);
    iVar1 = 6;
  }
  *(undefined1 *)(param_1 + 8) = 0;
  return iVar1;
}


/* ---- disassembly ----
ram:0008b0cc  add -0xc,sp
ram:0008b0ce  st.w lp,0x8[sp]
ram:0008b0d2  st.w r28,0x4[sp]
ram:0008b0d6  st.w r29,0x0[sp]
ram:0008b0da  mov r6,r28
ram:0008b0dc  mov r9,r29
ram:0008b0de  mov 0x0,r11
ram:0008b0e0  mov r7,r10
ram:0008b0e2  cmp 0x1,r10
ram:0008b0e4  bnh 0x0008b0f2
ram:0008b0e6  cmp 0x3,r10
ram:0008b0e8  bh 0x0008b0ee
ram:0008b0ea  jr 0x0008b270
ram:0008b0ee  LAB_ram_0008b0ee: jr 0x0008b2ee
ram:0008b0f2  LAB_ram_0008b0f2: ld.bu 0x4[r28],r17
ram:0008b0f6  st.b r17,0x0[r29]
ram:0008b0fa  addi 0x1,r29,r16
ram:0008b0fe  ld.hu 0x6[r28],r15
ram:0008b102  mov r15,r14
ram:0008b104  sar 0x8,r14
ram:0008b106  andi 0xff,r14,r13
ram:0008b10a  mov r13,r12
ram:0008b10c  zxb r12
ram:0008b10e  st.b r12,0x0[r16]
ram:0008b112  addi 0x2,r29,r11
ram:0008b116  ld.hu 0x6[r28],r10
ram:0008b11a  andi 0xff,r10,r17
ram:0008b11e  mov r17,r16
ram:0008b120  zxb r16
ram:0008b122  st.b r16,0x0[r11]
ram:0008b126  addi 0x3,r29,r15
ram:0008b12a  ld.bu 0xd4[r28],r14
ram:0008b12e  ld.bu 0xd5[r28],r13
ram:0008b132  mov r13,r12
ram:0008b134  add r14,r12
ram:0008b136  addi 0x5,r12,r11
ram:0008b13a  mov r11,r10
ram:0008b13c  zxb r10
ram:0008b13e  st.b r10,0x0[r15]
ram:0008b142  addi 0x4,r29,r17
ram:0008b146  ld.hu 0xdc[r28],r16
ram:0008b14a  mov r16,r15
ram:0008b14c  mov r15,r14
ram:0008b14e  sar 0x8,r14
ram:0008b150  andi 0xff,r14,r13
ram:0008b154  mov r13,r12
ram:0008b156  zxb r12
ram:0008b158  st.b r12,0x0[r17]
ram:0008b15c  addi 0x5,r29,r11
ram:0008b160  ld.h 0xdc[r28],r10
ram:0008b164  andi 0xff,r10,r17
ram:0008b168  mov r17,r16
ram:0008b16a  zxb r16
ram:0008b16c  st.b r16,0x0[r11]
ram:0008b170  addi 0x6,r29,r15
ram:0008b174  ld.hu 0xda[r28],r14
ram:0008b178  mov r14,r13
ram:0008b17a  mov r13,r12
ram:0008b17c  sar 0x8,r12
ram:0008b17e  andi 0xff,r12,r11
ram:0008b182  mov r11,r10
ram:0008b184  zxb r10
ram:0008b186  st.b r10,0x0[r15]
ram:0008b18a  addi 0x7,r29,r17
ram:0008b18e  ld.h 0xda[r28],r16
ram:0008b192  andi 0xff,r16,r15
ram:0008b196  mov r15,r14
ram:0008b198  zxb r14
ram:0008b19a  st.b r14,0x0[r17]
ram:0008b19e  addi 0x8,r29,r13
ram:0008b1a2  ld.hu 0xd8[r28],r12
ram:0008b1a6  mov r12,r11
ram:0008b1a8  mov r11,r10
ram:0008b1aa  sar 0x8,r10
ram:0008b1ac  andi 0xff,r10,r17
ram:0008b1b0  mov r17,r16
ram:0008b1b2  zxb r16
ram:0008b1b4  st.b r16,0x0[r13]
ram:0008b1b8  addi 0x9,r29,r15
ram:0008b1bc  ld.h 0xd8[r28],r14
ram:0008b1c0  andi 0xff,r14,r13
ram:0008b1c4  mov r13,r12
ram:0008b1c6  zxb r12
ram:0008b1c8  st.b r12,0x0[r15]
ram:0008b1cc  addi 0xa,r29,r11
ram:0008b1d0  ld.hu 0xd6[r28],r10
ram:0008b1d4  mov r10,r17
ram:0008b1d6  sar 0x8,r17
ram:0008b1d8  andi 0xff,r17,r16
ram:0008b1dc  mov r16,r15
ram:0008b1de  zxb r15
ram:0008b1e0  st.b r15,0x0[r11]
ram:0008b1e4  addi 0xb,r29,r14
ram:0008b1e8  ld.hu 0xd6[r28],r13
ram:0008b1ec  andi 0xff,r13,r12
ram:0008b1f0  mov r12,r11
ram:0008b1f2  zxb r11
ram:0008b1f4  st.b r11,0x0[r14]
ram:0008b1f8  addi 0xc,r29,r10
ram:0008b1fc  ld.bu 0xd4[r28],r17
ram:0008b200  st.b r17,0x0[r10]
ram:0008b204  addi 0xd,r29,r16
ram:0008b208  mov r16,r6
ram:0008b20a  movea 0xc,r28,r7
ram:0008b20e  ld.bu 0xd4[r28],r15
ram:0008b212  mov r15,r14
ram:0008b214  mov r14,r8
ram:0008b216  jarl 0x000383dc,lp
ram:0008b21a  ld.bu 0xd4[r28],r11
ram:0008b21e  mov r11,r12
ram:0008b220  shl 0x1,r12
ram:0008b222  mov r12,r13
ram:0008b224  addi 0xd,r13,r10
ram:0008b228  mov r10,r17
ram:0008b22a  add r29,r17
ram:0008b22c  ld.bu 0xd5[r28],r16
ram:0008b230  st.b r16,0x0[r17]
ram:0008b234  ld.bu 0xd4[r28],r13
ram:0008b238  mov r13,r14
ram:0008b23a  shl 0x1,r14
ram:0008b23c  mov r14,r15
ram:0008b23e  addi 0xe,r15,r12
ram:0008b242  mov r12,r11
ram:0008b244  add r29,r11
ram:0008b246  mov r11,r6
ram:0008b248  movea 0x70,r28,r7
ram:0008b24c  ld.bu 0xd5[r28],r10
ram:0008b250  mov r10,r17
ram:0008b252  mov r17,r8
ram:0008b254  jarl 0x000383dc,lp
ram:0008b258  addi 0x3,r29,r16
ram:0008b25c  ld.bu 0x0[r16],r13
ram:0008b260  mov r13,r14
ram:0008b262  shl 0x1,r14
ram:0008b264  mov r14,r15
ram:0008b266  addi 0x4,r15,r12
ram:0008b26a  mov r12,r11
ram:0008b26c  zxh r11
ram:0008b26e  br 0x0008b2ee
ram:0008b270  LAB_ram_0008b270: ld.bu 0x8[r28],r10
ram:0008b274  cmp r0,r10
ram:0008b276  be 0x0008b2ee
ram:0008b278  ld.bu 0x4[r28],r17
ram:0008b27c  st.b r17,0x0[r29]
ram:0008b280  addi 0x1,r29,r16
ram:0008b284  ld.hu 0x6[r28],r15
ram:0008b288  ori 0x80,r15,r14
ram:0008b28c  mov r14,r13
ram:0008b28e  sar 0x8,r13
ram:0008b290  andi 0xff,r13,r12
ram:0008b294  mov r12,r11
ram:0008b296  zxb r11
ram:0008b298  st.b r11,0x0[r16]
ram:0008b29c  addi 0x2,r29,r10
ram:0008b2a0  ld.hu 0x6[r28],r17
ram:0008b2a4  ori 0x80,r17,r16
ram:0008b2a8  andi 0xff,r16,r15
ram:0008b2ac  mov r15,r14
ram:0008b2ae  zxb r14
ram:0008b2b0  st.b r14,0x0[r10]
ram:0008b2b4  addi 0x3,r29,r13
ram:0008b2b8  mov 0x1,r12
ram:0008b2ba  st.b r12,0x0[r13]
ram:0008b2be  addi 0x4,r29,r11
ram:0008b2c2  ld.hu 0xdc[r28],r10
ram:0008b2c6  mov r10,r17
ram:0008b2c8  mov r17,r16
ram:0008b2ca  sar 0x8,r16
ram:0008b2cc  andi 0xff,r16,r15
ram:0008b2d0  mov r15,r14
ram:0008b2d2  zxb r14
ram:0008b2d4  st.b r14,0x0[r11]
ram:0008b2d8  addi 0x5,r29,r13
ram:0008b2dc  ld.h 0xdc[r28],r12
ram:0008b2e0  andi 0xff,r12,r11
ram:0008b2e4  mov r11,r10
ram:0008b2e6  zxb r10
ram:0008b2e8  st.b r10,0x0[r13]
ram:0008b2ec  mov 0x6,r11
ram:0008b2ee  LAB_ram_0008b2ee: st.b r0,0x8[r28]
ram:0008b2f2  mov r11,r17
ram:0008b2f4  mov r17,r11
ram:0008b2f6  zxh r11
ram:0008b2f8  mov r11,r10
ram:0008b2fa  ld.w 0x8[sp],lp
ram:0008b2fe  ld.w 0x0[sp],r29
ram:0008b302  ld.w 0x4[sp],r28
ram:0008b306  add 0xc,sp
ram:0008b308  jmp [lp]
*/

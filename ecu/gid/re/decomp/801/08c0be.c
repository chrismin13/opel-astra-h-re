// FUN_ram_0008c0be @ ram:0008c0be  (438 bytes)

int FUN_ram_0008c0be(int param_1,int param_2,undefined4 param_3,undefined1 *param_4)

{
  int iVar1;
  
  iVar1 = 0;
  if (param_2 == 1) {
LAB_ram_0008c0e6:
    *param_4 = *(undefined1 *)(param_1 + 4);
    param_4[1] = (char)((ushort)*(undefined2 *)(param_1 + 6) >> 8);
    param_4[2] = (char)*(undefined2 *)(param_1 + 6);
    param_4[3] = *(undefined1 *)(param_1 + 5);
    if (((byte)*(undefined2 *)(param_1 + 6) & 0x30) == 0x20) {
      param_4[3] = *(char *)(param_1 + 5) + '\x01';
      param_4[4] = *(undefined1 *)(param_1 + 0x10c);
      param_4[5] = *(undefined1 *)(param_1 + 5);
      iVar1 = 2;
    }
    FUN_ram_00038b90(param_4 + iVar1 + 4,param_1 + 0xc,*(undefined1 *)(param_1 + 5));
    iVar1 = iVar1 + (uint)*(byte *)(param_1 + 5) * 2 + 4;
  }
  else {
    if (param_2 != 3) {
      if (param_2 == 8) goto LAB_ram_0008c0e6;
      if (param_2 != 9) goto LAB_ram_0008c258;
    }
    if (*(char *)(param_1 + 8) != '\0') {
      *param_4 = *(undefined1 *)(param_1 + 4);
      param_4[1] = (char)((ushort)*(undefined2 *)(param_1 + 6) >> 8);
      param_4[2] = (char)*(undefined2 *)(param_1 + 6);
      param_4[3] = *(undefined1 *)(param_1 + 5);
      if (((byte)*(undefined2 *)(param_1 + 6) & 0x30) == 0x20) {
        param_4[3] = *(char *)(param_1 + 5) + '\x01';
        param_4[4] = *(undefined1 *)(param_1 + 0x10c);
        param_4[5] = *(undefined1 *)(param_1 + 5);
        iVar1 = 2;
      }
      FUN_ram_00038b90(param_4 + iVar1 + 4,param_1 + 0xc,*(undefined1 *)(param_1 + 5));
      iVar1 = iVar1 + (uint)*(byte *)(param_1 + 5) * 2 + 4;
    }
  }
LAB_ram_0008c258:
  *(undefined1 *)(param_1 + 8) = 0;
  return iVar1;
}


/* ---- disassembly ----
ram:0008c0be  add -0xc,sp
ram:0008c0c0  st.w lp,0x8[sp]
ram:0008c0c4  st.w r28,0x4[sp]
ram:0008c0c8  st.w r29,0x0[sp]
ram:0008c0cc  mov r6,r29
ram:0008c0ce  mov 0x0,r28
ram:0008c0d0  mov r7,r10
ram:0008c0d2  cmp 0x1,r10
ram:0008c0d4  be 0x0008c0e6
ram:0008c0d6  cmp 0x3,r10
ram:0008c0d8  be 0x0008c19c
ram:0008c0da  cmp 0x8,r10
ram:0008c0dc  be 0x0008c0e6
ram:0008c0de  cmp 0x9,r10
ram:0008c0e0  be 0x0008c19c
ram:0008c0e2  jr 0x0008c258
ram:0008c0e6  LAB_ram_0008c0e6: ld.bu 0x4[r29],r17
ram:0008c0ea  st.b r17,0x0[r9]
ram:0008c0ee  addi 0x1,r9,r16
ram:0008c0f2  ld.hu 0x6[r29],r15
ram:0008c0f6  mov r15,r14
ram:0008c0f8  sar 0x8,r14
ram:0008c0fa  andi 0xff,r14,r13
ram:0008c0fe  mov r13,r12
ram:0008c100  zxb r12
ram:0008c102  st.b r12,0x0[r16]
ram:0008c106  addi 0x2,r9,r11
ram:0008c10a  ld.hu 0x6[r29],r10
ram:0008c10e  andi 0xff,r10,r17
ram:0008c112  mov r17,r16
ram:0008c114  zxb r16
ram:0008c116  st.b r16,0x0[r11]
ram:0008c11a  addi 0x3,r9,r15
ram:0008c11e  ld.bu 0x5[r29],r14
ram:0008c122  st.b r14,0x0[r15]
ram:0008c126  ld.hu 0x6[r29],r13
ram:0008c12a  andi 0xff,r13,r12
ram:0008c12e  mov r12,r11
ram:0008c130  zxb r11
ram:0008c132  mov r11,r10
ram:0008c134  andi 0x30,r10,r17
ram:0008c138  addi -0x20,r17,r0
ram:0008c13c  bne 0x0008c16c
ram:0008c13e  addi 0x3,r9,r16
ram:0008c142  ld.bu 0x5[r29],r15
ram:0008c146  addi 0x1,r15,r14
ram:0008c14a  mov r14,r13
ram:0008c14c  zxb r13
ram:0008c14e  st.b r13,0x0[r16]
ram:0008c152  addi 0x4,r9,r12
ram:0008c156  ld.bu 0x10c[r29],r11
ram:0008c15a  st.b r11,0x0[r12]
ram:0008c15e  addi 0x5,r9,r10
ram:0008c162  ld.bu 0x5[r29],r17
ram:0008c166  st.b r17,0x0[r10]
ram:0008c16a  mov 0x2,r28
ram:0008c16c  LAB_ram_0008c16c: mov r28,r16
ram:0008c16e  addi 0x4,r16,r15
ram:0008c172  mov r15,r14
ram:0008c174  add r9,r14
ram:0008c176  mov r14,r6
ram:0008c178  movea 0xc,r29,r7
ram:0008c17c  ld.bu 0x5[r29],r13
ram:0008c180  mov r13,r12
ram:0008c182  mov r12,r8
ram:0008c184  jarl 0x00038b90,lp
ram:0008c188  ld.bu 0x5[r29],r17
ram:0008c18c  mov r17,r10
ram:0008c18e  shl 0x1,r10
ram:0008c190  mov r10,r11
ram:0008c192  addi 0x4,r11,r16
ram:0008c196  add r16,r28
ram:0008c198  zxh r28
ram:0008c19a  br 0x0008c258
ram:0008c19c  LAB_ram_0008c19c: ld.bu 0x8[r29],r15
ram:0008c1a0  cmp r0,r15
ram:0008c1a2  be 0x0008c258
ram:0008c1a4  ld.bu 0x4[r29],r14
ram:0008c1a8  st.b r14,0x0[r9]
ram:0008c1ac  addi 0x1,r9,r13
ram:0008c1b0  ld.hu 0x6[r29],r12
ram:0008c1b4  mov r12,r11
ram:0008c1b6  sar 0x8,r11
ram:0008c1b8  andi 0xff,r11,r10
ram:0008c1bc  mov r10,r17
ram:0008c1be  zxb r17
ram:0008c1c0  st.b r17,0x0[r13]
ram:0008c1c4  addi 0x2,r9,r16
ram:0008c1c8  ld.hu 0x6[r29],r15
ram:0008c1cc  andi 0xff,r15,r14
ram:0008c1d0  mov r14,r13
ram:0008c1d2  zxb r13
ram:0008c1d4  st.b r13,0x0[r16]
ram:0008c1d8  addi 0x3,r9,r12
ram:0008c1dc  ld.bu 0x5[r29],r11
ram:0008c1e0  st.b r11,0x0[r12]
ram:0008c1e4  ld.hu 0x6[r29],r10
ram:0008c1e8  andi 0xff,r10,r17
ram:0008c1ec  mov r17,r16
ram:0008c1ee  zxb r16
ram:0008c1f0  mov r16,r15
ram:0008c1f2  andi 0x30,r15,r14
ram:0008c1f6  addi -0x20,r14,r0
ram:0008c1fa  bne 0x0008c22a
ram:0008c1fc  addi 0x3,r9,r13
ram:0008c200  ld.bu 0x5[r29],r12
ram:0008c204  addi 0x1,r12,r11
ram:0008c208  mov r11,r10
ram:0008c20a  zxb r10
ram:0008c20c  st.b r10,0x0[r13]
ram:0008c210  addi 0x4,r9,r17
ram:0008c214  ld.bu 0x10c[r29],r16
ram:0008c218  st.b r16,0x0[r17]
ram:0008c21c  addi 0x5,r9,r15
ram:0008c220  ld.bu 0x5[r29],r14
ram:0008c224  st.b r14,0x0[r15]
ram:0008c228  mov 0x2,r28
ram:0008c22a  LAB_ram_0008c22a: mov r28,r13
ram:0008c22c  addi 0x4,r13,r12
ram:0008c230  mov r12,r11
ram:0008c232  add r9,r11
ram:0008c234  mov r11,r6
ram:0008c236  movea 0xc,r29,r7
ram:0008c23a  ld.bu 0x5[r29],r10
ram:0008c23e  mov r10,r17
ram:0008c240  mov r17,r8
ram:0008c242  jarl 0x00038b90,lp
ram:0008c246  ld.bu 0x5[r29],r14
ram:0008c24a  mov r14,r15
ram:0008c24c  shl 0x1,r15
ram:0008c24e  mov r15,r16
ram:0008c250  addi 0x4,r16,r13
ram:0008c254  add r13,r28
ram:0008c256  zxh r28
ram:0008c258  LAB_ram_0008c258: st.b r0,0x8[r29]
ram:0008c25c  mov r28,r12
ram:0008c25e  mov r12,r11
ram:0008c260  zxh r11
ram:0008c262  mov r11,r10
ram:0008c264  ld.w 0x8[sp],lp
ram:0008c268  ld.w 0x0[sp],r29
ram:0008c26c  ld.w 0x4[sp],r28
ram:0008c270  add 0xc,sp
ram:0008c272  jmp [lp]
*/

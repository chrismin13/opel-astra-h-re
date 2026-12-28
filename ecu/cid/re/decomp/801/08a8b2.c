// CWodTextItem_Build @ ram:0008a8b2  (438 bytes)

/* As the raw item; attribute 0x20 puts the number byte in front */

int CWodTextItem_Build(int param_1,int param_2,undefined4 param_3,undefined1 *param_4)

{
  int iVar1;
  
  iVar1 = 0;
  if (param_2 == 1) {
LAB_ram_0008a8da:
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
    swap_bytes16(param_4 + iVar1 + 4,param_1 + 0xc,*(undefined1 *)(param_1 + 5));
    iVar1 = iVar1 + (uint)*(byte *)(param_1 + 5) * 2 + 4;
  }
  else {
    if (param_2 != 3) {
      if (param_2 == 8) goto LAB_ram_0008a8da;
      if (param_2 != 9) goto LAB_ram_0008aa4c;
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
      swap_bytes16(param_4 + iVar1 + 4,param_1 + 0xc,*(undefined1 *)(param_1 + 5));
      iVar1 = iVar1 + (uint)*(byte *)(param_1 + 5) * 2 + 4;
    }
  }
LAB_ram_0008aa4c:
  *(undefined1 *)(param_1 + 8) = 0;
  return iVar1;
}


/* ---- disassembly ----
ram:0008a8b2  add -0xc,sp
ram:0008a8b4  st.w lp,0x8[sp]
ram:0008a8b8  st.w r28,0x4[sp]
ram:0008a8bc  st.w r29,0x0[sp]
ram:0008a8c0  mov r6,r29
ram:0008a8c2  mov 0x0,r28
ram:0008a8c4  mov r7,r10
ram:0008a8c6  cmp 0x1,r10
ram:0008a8c8  be 0x0008a8da
ram:0008a8ca  cmp 0x3,r10
ram:0008a8cc  be 0x0008a990
ram:0008a8ce  cmp 0x8,r10
ram:0008a8d0  be 0x0008a8da
ram:0008a8d2  cmp 0x9,r10
ram:0008a8d4  be 0x0008a990
ram:0008a8d6  jr 0x0008aa4c
ram:0008a8da  LAB_ram_0008a8da: ld.bu 0x4[r29],r17
ram:0008a8de  st.b r17,0x0[r9]
ram:0008a8e2  addi 0x1,r9,r16
ram:0008a8e6  ld.hu 0x6[r29],r15
ram:0008a8ea  mov r15,r14
ram:0008a8ec  sar 0x8,r14
ram:0008a8ee  andi 0xff,r14,r13
ram:0008a8f2  mov r13,r12
ram:0008a8f4  zxb r12
ram:0008a8f6  st.b r12,0x0[r16]
ram:0008a8fa  addi 0x2,r9,r11
ram:0008a8fe  ld.hu 0x6[r29],r10
ram:0008a902  andi 0xff,r10,r17
ram:0008a906  mov r17,r16
ram:0008a908  zxb r16
ram:0008a90a  st.b r16,0x0[r11]
ram:0008a90e  addi 0x3,r9,r15
ram:0008a912  ld.bu 0x5[r29],r14
ram:0008a916  st.b r14,0x0[r15]
ram:0008a91a  ld.hu 0x6[r29],r13
ram:0008a91e  andi 0xff,r13,r12
ram:0008a922  mov r12,r11
ram:0008a924  zxb r11
ram:0008a926  mov r11,r10
ram:0008a928  andi 0x30,r10,r17
ram:0008a92c  addi -0x20,r17,r0
ram:0008a930  bne 0x0008a960
ram:0008a932  addi 0x3,r9,r16
ram:0008a936  ld.bu 0x5[r29],r15
ram:0008a93a  addi 0x1,r15,r14
ram:0008a93e  mov r14,r13
ram:0008a940  zxb r13
ram:0008a942  st.b r13,0x0[r16]
ram:0008a946  addi 0x4,r9,r12
ram:0008a94a  ld.bu 0x10c[r29],r11
ram:0008a94e  st.b r11,0x0[r12]
ram:0008a952  addi 0x5,r9,r10
ram:0008a956  ld.bu 0x5[r29],r17
ram:0008a95a  st.b r17,0x0[r10]
ram:0008a95e  mov 0x2,r28
ram:0008a960  LAB_ram_0008a960: mov r28,r16
ram:0008a962  addi 0x4,r16,r15
ram:0008a966  mov r15,r14
ram:0008a968  add r9,r14
ram:0008a96a  mov r14,r6
ram:0008a96c  movea 0xc,r29,r7
ram:0008a970  ld.bu 0x5[r29],r13
ram:0008a974  mov r13,r12
ram:0008a976  mov r12,r8
ram:0008a978  jarl 0x000383ee,lp
ram:0008a97c  ld.bu 0x5[r29],r17
ram:0008a980  mov r17,r10
ram:0008a982  shl 0x1,r10
ram:0008a984  mov r10,r11
ram:0008a986  addi 0x4,r11,r16
ram:0008a98a  add r16,r28
ram:0008a98c  zxh r28
ram:0008a98e  br 0x0008aa4c
ram:0008a990  LAB_ram_0008a990: ld.bu 0x8[r29],r15
ram:0008a994  cmp r0,r15
ram:0008a996  be 0x0008aa4c
ram:0008a998  ld.bu 0x4[r29],r14
ram:0008a99c  st.b r14,0x0[r9]
ram:0008a9a0  addi 0x1,r9,r13
ram:0008a9a4  ld.hu 0x6[r29],r12
ram:0008a9a8  mov r12,r11
ram:0008a9aa  sar 0x8,r11
ram:0008a9ac  andi 0xff,r11,r10
ram:0008a9b0  mov r10,r17
ram:0008a9b2  zxb r17
ram:0008a9b4  st.b r17,0x0[r13]
ram:0008a9b8  addi 0x2,r9,r16
ram:0008a9bc  ld.hu 0x6[r29],r15
ram:0008a9c0  andi 0xff,r15,r14
ram:0008a9c4  mov r14,r13
ram:0008a9c6  zxb r13
ram:0008a9c8  st.b r13,0x0[r16]
ram:0008a9cc  addi 0x3,r9,r12
ram:0008a9d0  ld.bu 0x5[r29],r11
ram:0008a9d4  st.b r11,0x0[r12]
ram:0008a9d8  ld.hu 0x6[r29],r10
ram:0008a9dc  andi 0xff,r10,r17
ram:0008a9e0  mov r17,r16
ram:0008a9e2  zxb r16
ram:0008a9e4  mov r16,r15
ram:0008a9e6  andi 0x30,r15,r14
ram:0008a9ea  addi -0x20,r14,r0
ram:0008a9ee  bne 0x0008aa1e
ram:0008a9f0  addi 0x3,r9,r13
ram:0008a9f4  ld.bu 0x5[r29],r12
ram:0008a9f8  addi 0x1,r12,r11
ram:0008a9fc  mov r11,r10
ram:0008a9fe  zxb r10
ram:0008aa00  st.b r10,0x0[r13]
ram:0008aa04  addi 0x4,r9,r17
ram:0008aa08  ld.bu 0x10c[r29],r16
ram:0008aa0c  st.b r16,0x0[r17]
ram:0008aa10  addi 0x5,r9,r15
ram:0008aa14  ld.bu 0x5[r29],r14
ram:0008aa18  st.b r14,0x0[r15]
ram:0008aa1c  mov 0x2,r28
ram:0008aa1e  LAB_ram_0008aa1e: mov r28,r13
ram:0008aa20  addi 0x4,r13,r12
ram:0008aa24  mov r12,r11
ram:0008aa26  add r9,r11
ram:0008aa28  mov r11,r6
ram:0008aa2a  movea 0xc,r29,r7
ram:0008aa2e  ld.bu 0x5[r29],r10
ram:0008aa32  mov r10,r17
ram:0008aa34  mov r17,r8
ram:0008aa36  jarl 0x000383ee,lp
ram:0008aa3a  ld.bu 0x5[r29],r14
ram:0008aa3e  mov r14,r15
ram:0008aa40  shl 0x1,r15
ram:0008aa42  mov r15,r16
ram:0008aa44  addi 0x4,r16,r13
ram:0008aa48  add r13,r28
ram:0008aa4a  zxh r28
ram:0008aa4c  LAB_ram_0008aa4c: st.b r0,0x8[r29]
ram:0008aa50  mov r28,r12
ram:0008aa52  mov r12,r11
ram:0008aa54  zxh r11
ram:0008aa56  mov r11,r10
ram:0008aa58  ld.w 0x8[sp],lp
ram:0008aa5c  ld.w 0x0[sp],r29
ram:0008aa60  ld.w 0x4[sp],r28
ram:0008aa64  add 0xc,sp
ram:0008aa66  jmp [lp]
*/

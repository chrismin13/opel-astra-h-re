// FUN_ram_0008b416 @ ram:0008b416  (288 bytes)

int FUN_ram_0008b416(int param_1,int param_2,undefined4 param_3,undefined1 *param_4)

{
  int iVar1;
  
  iVar1 = 0;
  if (param_2 == 1) {
LAB_ram_0008b438:
    *param_4 = *(undefined1 *)(param_1 + 4);
    param_4[1] = (char)((ushort)*(undefined2 *)(param_1 + 6) >> 8);
    param_4[2] = (char)*(undefined2 *)(param_1 + 6);
    param_4[3] = *(undefined1 *)(param_1 + 5);
    FUN_ram_000abd0e(param_4 + 4,param_1 + 0xc,(uint)*(byte *)(param_1 + 5) << 1);
    iVar1 = (uint)*(byte *)(param_1 + 5) * 2 + 4;
  }
  else {
    if (param_2 != 3) {
      if (param_2 == 8) goto LAB_ram_0008b438;
      if (param_2 != 9) goto LAB_ram_0008b51e;
    }
    if (*(char *)(param_1 + 8) != '\0') {
      *param_4 = *(undefined1 *)(param_1 + 4);
      param_4[1] = (char)((ushort)*(undefined2 *)(param_1 + 6) >> 8);
      param_4[2] = (char)*(undefined2 *)(param_1 + 6);
      param_4[3] = *(undefined1 *)(param_1 + 5);
      FUN_ram_000abd0e(param_4 + 4,param_1 + 0xc,(uint)*(byte *)(param_1 + 5) << 1);
      iVar1 = (uint)*(byte *)(param_1 + 5) * 2 + 4;
    }
  }
LAB_ram_0008b51e:
  *(undefined1 *)(param_1 + 8) = 0;
  return iVar1;
}


/* ---- disassembly ----
ram:0008b416  add -0x8,sp
ram:0008b418  st.w lp,0x4[sp]
ram:0008b41c  st.w r29,0x0[sp]
ram:0008b420  mov r6,r29
ram:0008b422  mov 0x0,r11
ram:0008b424  mov r7,r10
ram:0008b426  cmp 0x1,r10
ram:0008b428  be 0x0008b438
ram:0008b42a  cmp 0x3,r10
ram:0008b42c  be 0x0008b4a8
ram:0008b42e  cmp 0x8,r10
ram:0008b430  be 0x0008b438
ram:0008b432  cmp 0x9,r10
ram:0008b434  be 0x0008b4a8
ram:0008b436  br 0x0008b51e
ram:0008b438  LAB_ram_0008b438: ld.bu 0x4[r29],r17
ram:0008b43c  st.b r17,0x0[r9]
ram:0008b440  addi 0x1,r9,r16
ram:0008b444  ld.hu 0x6[r29],r15
ram:0008b448  mov r15,r14
ram:0008b44a  sar 0x8,r14
ram:0008b44c  andi 0xff,r14,r13
ram:0008b450  mov r13,r12
ram:0008b452  zxb r12
ram:0008b454  st.b r12,0x0[r16]
ram:0008b458  addi 0x2,r9,r11
ram:0008b45c  ld.hu 0x6[r29],r10
ram:0008b460  andi 0xff,r10,r17
ram:0008b464  mov r17,r16
ram:0008b466  zxb r16
ram:0008b468  st.b r16,0x0[r11]
ram:0008b46c  addi 0x3,r9,r15
ram:0008b470  ld.bu 0x5[r29],r14
ram:0008b474  st.b r14,0x0[r15]
ram:0008b478  addi 0x4,r9,r13
ram:0008b47c  mov r13,r6
ram:0008b47e  movea 0xc,r29,r7
ram:0008b482  ld.bu 0x5[r29],r10
ram:0008b486  mov r10,r11
ram:0008b488  shl 0x1,r11
ram:0008b48a  mov r11,r12
ram:0008b48c  mov r12,r8
ram:0008b48e  jarl 0x000abd0e,lp
ram:0008b492  ld.bu 0x5[r29],r15
ram:0008b496  mov r15,r16
ram:0008b498  shl 0x1,r16
ram:0008b49a  mov r16,r17
ram:0008b49c  addi 0x4,r17,r14
ram:0008b4a0  mov r14,r13
ram:0008b4a2  zxh r13
ram:0008b4a4  mov r13,r11
ram:0008b4a6  br 0x0008b51e
ram:0008b4a8  LAB_ram_0008b4a8: ld.bu 0x8[r29],r12
ram:0008b4ac  cmp r0,r12
ram:0008b4ae  be 0x0008b51e
ram:0008b4b0  ld.bu 0x4[r29],r11
ram:0008b4b4  st.b r11,0x0[r9]
ram:0008b4b8  addi 0x1,r9,r10
ram:0008b4bc  ld.hu 0x6[r29],r17
ram:0008b4c0  mov r17,r16
ram:0008b4c2  sar 0x8,r16
ram:0008b4c4  andi 0xff,r16,r15
ram:0008b4c8  mov r15,r14
ram:0008b4ca  zxb r14
ram:0008b4cc  st.b r14,0x0[r10]
ram:0008b4d0  addi 0x2,r9,r13
ram:0008b4d4  ld.hu 0x6[r29],r12
ram:0008b4d8  andi 0xff,r12,r11
ram:0008b4dc  mov r11,r10
ram:0008b4de  zxb r10
ram:0008b4e0  st.b r10,0x0[r13]
ram:0008b4e4  addi 0x3,r9,r17
ram:0008b4e8  ld.bu 0x5[r29],r16
ram:0008b4ec  st.b r16,0x0[r17]
ram:0008b4f0  addi 0x4,r9,r15
ram:0008b4f4  mov r15,r6
ram:0008b4f6  movea 0xc,r29,r7
ram:0008b4fa  ld.bu 0x5[r29],r12
ram:0008b4fe  mov r12,r13
ram:0008b500  shl 0x1,r13
ram:0008b502  mov r13,r14
ram:0008b504  mov r14,r8
ram:0008b506  jarl 0x000abd0e,lp
ram:0008b50a  ld.bu 0x5[r29],r17
ram:0008b50e  mov r17,r10
ram:0008b510  shl 0x1,r10
ram:0008b512  mov r10,r11
ram:0008b514  addi 0x4,r11,r16
ram:0008b518  mov r16,r15
ram:0008b51a  zxh r15
ram:0008b51c  mov r15,r11
ram:0008b51e  LAB_ram_0008b51e: st.b r0,0x8[r29]
ram:0008b522  mov r11,r14
ram:0008b524  mov r14,r11
ram:0008b526  zxh r11
ram:0008b528  mov r11,r10
ram:0008b52a  ld.w 0x4[sp],lp
ram:0008b52e  ld.w 0x0[sp],r29
ram:0008b532  add 0x8,sp
ram:0008b534  jmp [lp]
*/

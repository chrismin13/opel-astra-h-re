// CWodTitleItem_Build @ ram:0008a6ae  (378 bytes)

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
ram:0008a6ae  add -0x8,sp
ram:0008a6b0  st.w lp,0x4[sp]
ram:0008a6b4  st.w r29,0x0[sp]
ram:0008a6b8  mov r6,r29
ram:0008a6ba  mov r8,r9
ram:0008a6bc  mov 0x0,r12
ram:0008a6be  mov 0x0,r11
ram:0008a6c0  mov r7,r10
ram:0008a6c2  cmp 0x4,r10
ram:0008a6c4  be 0x0008a6ce
ram:0008a6c6  cmp 0x5,r10
ram:0008a6c8  be 0x0008a776
ram:0008a6ca  jr 0x0008a810
ram:0008a6ce  LAB_ram_0008a6ce: ld.bu 0x8[r29],r17
ram:0008a6d2  cmp r0,r17
ram:0008a6d4  bne 0x0008a6da
ram:0008a6d6  jr 0x0008a810
ram:0008a6da  LAB_ram_0008a6da: ld.bu 0x5[r29],r16
ram:0008a6de  mov r16,r14
ram:0008a6e0  shl 0x1,r14
ram:0008a6e2  mov r14,r15
ram:0008a6e4  addi 0x2,r15,r13
ram:0008a6e8  addi 0x1,r13,r12
ram:0008a6ec  mov r12,r11
ram:0008a6ee  zxh r11
ram:0008a6f0  movea 0x40,r0,r10
ram:0008a6f4  st.b r10,0x0[r9]
ram:0008a6f8  addi 0x1,r9,r17
ram:0008a6fc  mov r11,r16
ram:0008a6fe  andi 0xff00,r16,r15
ram:0008a702  mov r15,r14
ram:0008a704  sar 0x8,r14
ram:0008a706  mov r14,r13
ram:0008a708  zxb r13
ram:0008a70a  st.b r13,0x0[r17]
ram:0008a70e  addi 0x2,r9,r12
ram:0008a712  andi 0xff,r11,r10
ram:0008a716  mov r10,r17
ram:0008a718  zxb r17
ram:0008a71a  st.b r17,0x0[r12]
ram:0008a71e  addi 0x3,r9,r16
ram:0008a722  ld.bu 0xc[r29],r15
ram:0008a726  st.b r15,0x0[r16]
ram:0008a72a  addi 0x4,r9,r14
ram:0008a72e  movea 0xc,r29,r12
ram:0008a732  addi 0x1,r12,r13
ram:0008a736  ld.bu 0x0[r13],r11
ram:0008a73a  st.b r11,0x0[r14]
ram:0008a73e  addi 0x5,r9,r10
ram:0008a742  ld.bu 0x5[r29],r17
ram:0008a746  st.b r17,0x0[r10]
ram:0008a74a  addi 0x6,r9,r16
ram:0008a74e  mov r16,r6
ram:0008a750  movea 0x10,r29,r7
ram:0008a754  ld.bu 0x5[r29],r15
ram:0008a758  mov r15,r14
ram:0008a75a  mov r14,r8
ram:0008a75c  jarl 0x000383dc,lp
ram:0008a760  ld.bu 0x5[r29],r11
ram:0008a764  mov r11,r12
ram:0008a766  shl 0x1,r12
ram:0008a768  mov r12,r13
ram:0008a76a  addi 0x6,r13,r10
ram:0008a76e  mov r10,r17
ram:0008a770  zxh r17
ram:0008a772  mov r17,r12
ram:0008a774  br 0x0008a810
ram:0008a776  LAB_ram_0008a776: ld.bu 0x5[r29],r16
ram:0008a77a  mov r16,r14
ram:0008a77c  shl 0x1,r14
ram:0008a77e  mov r14,r15
ram:0008a780  addi 0x2,r15,r13
ram:0008a784  addi 0x1,r13,r12
ram:0008a788  mov r12,r11
ram:0008a78a  zxh r11
ram:0008a78c  movea 0xc0,r0,r10
ram:0008a790  st.b r10,0x0[r9]
ram:0008a794  addi 0x1,r9,r17
ram:0008a798  mov r11,r16
ram:0008a79a  andi 0xff00,r16,r15
ram:0008a79e  mov r15,r14
ram:0008a7a0  sar 0x8,r14
ram:0008a7a2  mov r14,r13
ram:0008a7a4  zxb r13
ram:0008a7a6  st.b r13,0x0[r17]
ram:0008a7aa  addi 0x2,r9,r12
ram:0008a7ae  andi 0xff,r11,r10
ram:0008a7b2  mov r10,r17
ram:0008a7b4  zxb r17
ram:0008a7b6  st.b r17,0x0[r12]
ram:0008a7ba  addi 0x3,r9,r16
ram:0008a7be  ld.bu 0xc[r29],r15
ram:0008a7c2  st.b r15,0x0[r16]
ram:0008a7c6  addi 0x4,r9,r14
ram:0008a7ca  movea 0xc,r29,r12
ram:0008a7ce  addi 0x1,r12,r13
ram:0008a7d2  ld.bu 0x0[r13],r11
ram:0008a7d6  st.b r11,0x0[r14]
ram:0008a7da  addi 0x5,r9,r10
ram:0008a7de  ld.bu 0x5[r29],r17
ram:0008a7e2  st.b r17,0x0[r10]
ram:0008a7e6  addi 0x6,r9,r16
ram:0008a7ea  mov r16,r6
ram:0008a7ec  movea 0x10,r29,r7
ram:0008a7f0  ld.bu 0x5[r29],r15
ram:0008a7f4  mov r15,r14
ram:0008a7f6  mov r14,r8
ram:0008a7f8  jarl 0x000383dc,lp
ram:0008a7fc  ld.bu 0x5[r29],r11
ram:0008a800  mov r11,r12
ram:0008a802  shl 0x1,r12
ram:0008a804  mov r12,r13
ram:0008a806  addi 0x6,r13,r10
ram:0008a80a  mov r10,r17
ram:0008a80c  zxh r17
ram:0008a80e  mov r17,r12
ram:0008a810  LAB_ram_0008a810: st.b r0,0x8[r29]
ram:0008a814  mov r12,r16
ram:0008a816  mov r16,r11
ram:0008a818  zxh r11
ram:0008a81a  mov r11,r10
ram:0008a81c  ld.w 0x4[sp],lp
ram:0008a820  ld.w 0x0[sp],r29
ram:0008a824  add 0x8,sp
ram:0008a826  jmp [lp]
*/

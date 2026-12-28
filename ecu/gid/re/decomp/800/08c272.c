// FUN_ram_0008c272 @ ram:0008c272  (116 bytes)

void FUN_ram_0008c272(int param_1,uint param_2)

{
  uint uVar1;
  
  param_2 = param_2 & 0xffff;
  uVar1 = FUN_ram_0008c2e6(param_1);
  if (param_2 != uVar1) {
    *(char *)(param_1 + 0xc) = (char)(param_2 >> 8);
    *(char *)(param_1 + 0xd) = (char)param_2;
    *(undefined1 *)(param_1 + 5) = 4;
    *(undefined1 *)(param_1 + 8) = 1;
  }
  return;
}


/* ---- disassembly ----
ram:0008c272  add -0x10,sp
ram:0008c274  st.w lp,0xc[sp]
ram:0008c278  st.w r27,0x8[sp]
ram:0008c27c  st.w r28,0x4[sp]
ram:0008c280  st.w r29,0x0[sp]
ram:0008c284  mov r6,r29
ram:0008c286  mov r7,r28
ram:0008c288  zxh r28
ram:0008c28a  mov r28,r27
ram:0008c28c  mov r29,r6
ram:0008c28e  jarl 0x0008c2e6,lp
ram:0008c292  cmp r10,r27
ram:0008c294  be 0x0008c2d0
ram:0008c296  mov r28,r17
ram:0008c298  mov r17,r16
ram:0008c29a  sar 0x8,r16
ram:0008c29c  andi 0xff,r16,r15
ram:0008c2a0  mov r15,r14
ram:0008c2a2  zxb r14
ram:0008c2a4  st.b r14,0xc[r29]
ram:0008c2a8  movea 0xc,r29,r12
ram:0008c2ac  addi 0x1,r12,r13
ram:0008c2b0  mov r28,r11
ram:0008c2b2  andi 0xff,r11,r10
ram:0008c2b6  mov r10,r17
ram:0008c2b8  zxb r17
ram:0008c2ba  st.b r17,0x0[r13]
ram:0008c2be  ld.bu 0x8[r29],r16
ram:0008c2c2  cmp r0,r16
ram:0008c2c4  mov 0x4,r15
ram:0008c2c6  st.b r15,0x5[r29]
ram:0008c2ca  mov 0x1,r14
ram:0008c2cc  st.b r14,0x8[r29]
ram:0008c2d0  LAB_ram_0008c2d0: ld.w 0xc[sp],lp
ram:0008c2d4  ld.w 0x0[sp],r29
ram:0008c2d8  ld.w 0x4[sp],r28
ram:0008c2dc  ld.w 0x8[sp],r27
ram:0008c2e0  addi 0x10,sp,sp
ram:0008c2e4  jmp [lp]
*/

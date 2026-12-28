// FUN_ram_0008fa20 @ ram:0008fa20  (126 bytes)

void FUN_ram_0008fa20(int param_1,char param_2)

{
  uint uVar1;
  undefined1 uStack_14;
  undefined1 uStack_13;
  undefined1 uStack_12;
  char cStack_10;
  
  FUN_ram_000abd58(&uStack_14,0,8);
  uVar1 = 0;
  do {
    if (*(char *)(uVar1 + param_1 + 0x6a) == param_2) {
      *(undefined1 *)(uVar1 + param_1 + 0x6a) = 0;
    }
    uVar1 = uVar1 + 1 & 0xff;
  } while (uVar1 < 4);
  uStack_13 = *(undefined1 *)(param_1 + 0x58);
  uStack_12 = 4;
  cStack_10 = param_2;
  cs_post_message(0x77,&uStack_14,8);
  return;
}


/* ---- disassembly ----
ram:0008fa20  addi -0x14,sp,sp
ram:0008fa24  st.w lp,0x10[sp]
ram:0008fa28  st.w r28,0xc[sp]
ram:0008fa2c  st.w r29,0x8[sp]
ram:0008fa30  mov r6,r28
ram:0008fa32  mov r7,r29
ram:0008fa34  zxb r29
ram:0008fa36  movea 0x0,sp,r6
ram:0008fa3a  mov 0x0,r7
ram:0008fa3c  mov 0x8,r8
ram:0008fa3e  jarl 0x000abd58,lp
ram:0008fa42  mov 0x0,r10
ram:0008fa44  LAB_ram_0008fa44: movea 0x6a,r28,r16
ram:0008fa48  mov r10,r17
ram:0008fa4a  add r16,r17
ram:0008fa4c  ld.bu 0x0[r17],r15
ram:0008fa50  mov r29,r14
ram:0008fa52  cmp r14,r15
ram:0008fa54  bne 0x0008fa62
ram:0008fa56  movea 0x6a,r28,r12
ram:0008fa5a  mov r10,r13
ram:0008fa5c  add r12,r13
ram:0008fa5e  st.b r0,0x0[r13]
ram:0008fa62  LAB_ram_0008fa62: add 0x1,r10
ram:0008fa64  zxb r10
ram:0008fa66  mov r10,r11
ram:0008fa68  cmp 0x4,r11
ram:0008fa6a  bc 0x0008fa44
ram:0008fa6c  ld.bu 0x58[r28],r10
ram:0008fa70  st.b r10,0x1[sp]
ram:0008fa74  st.b r29,0x4[sp]
ram:0008fa78  mov 0x4,r17
ram:0008fa7a  st.b r17,0x2[sp]
ram:0008fa7e  movea 0x0,sp,r7
ram:0008fa82  movea 0x77,r0,r6
ram:0008fa86  mov 0x8,r8
ram:0008fa88  jarl 0x0003a4e6,lp
ram:0008fa8c  ld.w 0x10[sp],lp
ram:0008fa90  ld.w 0x8[sp],r29
ram:0008fa94  ld.w 0xc[sp],r28
ram:0008fa98  addi 0x14,sp,sp
ram:0008fa9c  jmp [lp]
*/

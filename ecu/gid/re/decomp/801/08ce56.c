// FUN_ram_0008ce56 @ ram:0008ce56  (112 bytes)

void FUN_ram_0008ce56(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_ram_0008ce20(param_1);
  if (iVar1 != (short)param_2) {
    *(char *)(param_1 + 0xe) = (char)((uint)param_2 >> 8);
    *(char *)(param_1 + 0xf) = (char)param_2;
    *(undefined1 *)(param_1 + 5) = 4;
    *(undefined1 *)(param_1 + 8) = 1;
  }
  return;
}


/* ---- disassembly ----
ram:0008ce56  add -0xc,sp
ram:0008ce58  st.w lp,0x8[sp]
ram:0008ce5c  st.w r28,0x4[sp]
ram:0008ce60  st.w r29,0x0[sp]
ram:0008ce64  mov r6,r29
ram:0008ce66  mov r7,r28
ram:0008ce68  sxh r28
ram:0008ce6a  mov r29,r6
ram:0008ce6c  jarl 0x0008ce20,lp
ram:0008ce70  mov r28,r11
ram:0008ce72  cmp r11,r10
ram:0008ce74  be 0x0008ceb6
ram:0008ce76  movea 0xc,r29,r16
ram:0008ce7a  addi 0x2,r16,r17
ram:0008ce7e  mov r28,r15
ram:0008ce80  zxh r15
ram:0008ce82  mov r15,r14
ram:0008ce84  mov r14,r13
ram:0008ce86  sar 0x8,r13
ram:0008ce88  andi 0xff,r13,r12
ram:0008ce8c  mov r12,r11
ram:0008ce8e  zxb r11
ram:0008ce90  st.b r11,0x0[r17]
ram:0008ce94  movea 0xc,r29,r17
ram:0008ce98  addi 0x3,r17,r10
ram:0008ce9c  mov r28,r16
ram:0008ce9e  andi 0xff,r16,r15
ram:0008cea2  mov r15,r14
ram:0008cea4  zxb r14
ram:0008cea6  st.b r14,0x0[r10]
ram:0008ceaa  mov 0x4,r13
ram:0008ceac  st.b r13,0x5[r29]
ram:0008ceb0  mov 0x1,r12
ram:0008ceb2  st.b r12,0x8[r29]
ram:0008ceb6  LAB_ram_0008ceb6: ld.w 0x8[sp],lp
ram:0008ceba  ld.w 0x0[sp],r29
ram:0008cebe  ld.w 0x4[sp],r28
ram:0008cec2  add 0xc,sp
ram:0008cec4  jmp [lp]
*/

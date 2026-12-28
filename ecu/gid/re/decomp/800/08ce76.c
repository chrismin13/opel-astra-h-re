// FUN_ram_0008ce76 @ ram:0008ce76  (96 bytes)

void FUN_ram_0008ce76(int param_1,uint param_2,char param_3,undefined2 param_4)

{
  if (param_3 == '\0') {
    FUN_ram_0008b3de((param_2 & 0xff) * 0x110 + param_1 + 0x114,param_4);
    *(undefined1 *)(param_1 + 0x3661) = 1;
  }
  else {
    FUN_ram_0008b3de((param_2 & 0xff) * 0x110 + param_1 + 0x1ba4,param_4);
    *(undefined1 *)(param_1 + 0x3663) = 1;
  }
  return;
}


/* ---- disassembly ----
ram:0008ce76  add -0x8,sp
ram:0008ce78  st.w lp,0x4[sp]
ram:0008ce7c  st.w r29,0x0[sp]
ram:0008ce80  mov r6,r29
ram:0008ce82  mov r7,r10
ram:0008ce84  zxb r10
ram:0008ce86  zxb r8
ram:0008ce88  zxh r9
ram:0008ce8a  mov r8,r17
ram:0008ce8c  cmp r0,r17
ram:0008ce8e  be 0x0008ceae
ram:0008ce90  mulhi 0x110,r10,r16
ram:0008ce94  movea 0x1ba4,r29,r14
ram:0008ce98  mov r16,r15
ram:0008ce9a  add r14,r15
ram:0008ce9c  mov r15,r6
ram:0008ce9e  mov r9,r13
ram:0008cea0  mov r13,r7
ram:0008cea2  jarl 0x0008b3de,lp
ram:0008cea6  mov 0x1,r12
ram:0008cea8  st.b r12,0x3663[r29]
ram:0008ceac  br 0x0008ceca
ram:0008ceae  LAB_ram_0008ceae: mulhi 0x110,r10,r11
ram:0008ceb2  movea 0x114,r29,r17
ram:0008ceb6  mov r11,r10
ram:0008ceb8  add r17,r10
ram:0008ceba  mov r10,r6
ram:0008cebc  mov r9,r16
ram:0008cebe  mov r16,r7
ram:0008cec0  jarl 0x0008b3de,lp
ram:0008cec4  mov 0x1,r15
ram:0008cec6  st.b r15,0x3661[r29]
ram:0008ceca  LAB_ram_0008ceca: ld.w 0x4[sp],lp
ram:0008cece  ld.w 0x0[sp],r29
ram:0008ced2  add 0x8,sp
ram:0008ced4  jmp [lp]
*/

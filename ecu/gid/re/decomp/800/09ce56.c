// FUN_ram_0009ce56 @ ram:0009ce56  (110 bytes)

undefined1 FUN_ram_0009ce56(int param_1,char param_2)

{
  undefined1 uVar1;
  
  if (param_2 == '\0') {
    FUN_ram_0009cf72(param_1);
    FUN_ram_0008ddc2(*(undefined4 *)(param_1 + 4),0x140);
    menu_set_cursor(*(undefined4 *)(param_1 + 4),3);
    FUN_ram_0008e186(*(undefined4 *)(param_1 + 4),0);
    uVar1 = 1;
  }
  else if (param_2 == -2) {
    FUN_ram_0009cf72(param_1);
    uVar1 = 1;
  }
  else {
    uVar1 = FUN_ram_0008ebac(param_1,param_2);
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0009ce56  add -0x8,sp
ram:0009ce58  st.w lp,0x4[sp]
ram:0009ce5c  st.w r29,0x0[sp]
ram:0009ce60  mov r6,r29
ram:0009ce62  mov r7,r10
ram:0009ce64  zxb r10
ram:0009ce66  mov r10,r17
ram:0009ce68  cmp r0,r17
ram:0009ce6a  bne 0x0009ce96
ram:0009ce6c  mov r29,r6
ram:0009ce6e  jarl 0x0009cf72,lp
ram:0009ce72  ld.w 0x4[r29],r6
ram:0009ce76  movea 0x140,r0,r7
ram:0009ce7a  jarl 0x0008ddc2,lp
ram:0009ce7e  ld.w 0x4[r29],r6
ram:0009ce82  mov 0x3,r7
ram:0009ce84  jarl 0x0008ddda,lp
ram:0009ce88  ld.w 0x4[r29],r6
ram:0009ce8c  mov 0x0,r7
ram:0009ce8e  jarl 0x0008e186,lp
ram:0009ce92  mov 0x1,r11
ram:0009ce94  br 0x0009ceb6
ram:0009ce96  LAB_ram_0009ce96: mov r10,r16
ram:0009ce98  addi -0xfe,r16,r0
ram:0009ce9c  bne 0x0009cea8
ram:0009ce9e  mov r29,r6
ram:0009cea0  jarl 0x0009cf72,lp
ram:0009cea4  mov 0x1,r11
ram:0009cea6  br 0x0009ceb6
ram:0009cea8  LAB_ram_0009cea8: mov r29,r6
ram:0009ceaa  mov r10,r15
ram:0009ceac  mov r15,r7
ram:0009ceae  jarl 0x0008ebac,lp
ram:0009ceb2  mov r10,r11
ram:0009ceb4  zxb r11
ram:0009ceb6  LAB_ram_0009ceb6: mov r11,r10
ram:0009ceb8  ld.w 0x4[sp],lp
ram:0009cebc  ld.w 0x0[sp],r29
ram:0009cec0  add 0x8,sp
ram:0009cec2  jmp [lp]
*/

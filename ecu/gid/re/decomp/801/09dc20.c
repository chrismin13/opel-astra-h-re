// FUN_ram_0009dc20 @ ram:0009dc20  (110 bytes)

undefined1 FUN_ram_0009dc20(int param_1,char param_2)

{
  undefined1 uVar1;
  
  if (param_2 == '\0') {
    FUN_ram_0009dd3c(param_1);
    FUN_ram_0008e788(*(undefined4 *)(param_1 + 4),0x140);
    menu_set_cursor(*(undefined4 *)(param_1 + 4),3);
    FUN_ram_0008eb4c(*(undefined4 *)(param_1 + 4),0);
    uVar1 = 1;
  }
  else if (param_2 == -2) {
    FUN_ram_0009dd3c(param_1);
    uVar1 = 1;
  }
  else {
    uVar1 = FUN_ram_0008f572(param_1,param_2);
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0009dc20  add -0x8,sp
ram:0009dc22  st.w lp,0x4[sp]
ram:0009dc26  st.w r29,0x0[sp]
ram:0009dc2a  mov r6,r29
ram:0009dc2c  mov r7,r10
ram:0009dc2e  zxb r10
ram:0009dc30  mov r10,r17
ram:0009dc32  cmp r0,r17
ram:0009dc34  bne 0x0009dc60
ram:0009dc36  mov r29,r6
ram:0009dc38  jarl 0x0009dd3c,lp
ram:0009dc3c  ld.w 0x4[r29],r6
ram:0009dc40  movea 0x140,r0,r7
ram:0009dc44  jarl 0x0008e788,lp
ram:0009dc48  ld.w 0x4[r29],r6
ram:0009dc4c  mov 0x3,r7
ram:0009dc4e  jarl 0x0008e7a0,lp
ram:0009dc52  ld.w 0x4[r29],r6
ram:0009dc56  mov 0x0,r7
ram:0009dc58  jarl 0x0008eb4c,lp
ram:0009dc5c  mov 0x1,r11
ram:0009dc5e  br 0x0009dc80
ram:0009dc60  LAB_ram_0009dc60: mov r10,r16
ram:0009dc62  addi -0xfe,r16,r0
ram:0009dc66  bne 0x0009dc72
ram:0009dc68  mov r29,r6
ram:0009dc6a  jarl 0x0009dd3c,lp
ram:0009dc6e  mov 0x1,r11
ram:0009dc70  br 0x0009dc80
ram:0009dc72  LAB_ram_0009dc72: mov r29,r6
ram:0009dc74  mov r10,r15
ram:0009dc76  mov r15,r7
ram:0009dc78  jarl 0x0008f572,lp
ram:0009dc7c  mov r10,r11
ram:0009dc7e  zxb r11
ram:0009dc80  LAB_ram_0009dc80: mov r11,r10
ram:0009dc82  ld.w 0x4[sp],lp
ram:0009dc86  ld.w 0x0[sp],r29
ram:0009dc8a  add 0x8,sp
ram:0009dc8c  jmp [lp]
*/

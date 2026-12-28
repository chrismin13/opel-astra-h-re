// FUN_ram_0009cdda @ ram:0009cdda  (216 bytes)

undefined1 FUN_ram_0009cdda(int param_1,char param_2,int param_3)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  
  uVar2 = 1;
  if (param_2 == -2) {
    FUN_ram_0009cd9a(param_1);
    uVar2 = 1;
  }
  else if (param_2 == '\x05') {
    if (*(char *)(param_3 + 6) == -1) {
      *(undefined1 *)(param_1 + 0x8c) = *(undefined1 *)(param_3 + 6);
      FUN_ram_0008e788(*(undefined4 *)(param_1 + 4),0x140);
      menu_set_cursor(*(undefined4 *)(param_1 + 4),2);
      FUN_ram_0008eb4c(*(undefined4 *)(param_1 + 4),0);
    }
    else {
      *(undefined1 *)(param_1 + 0x8e) = *(undefined1 *)(param_3 + 5);
      *(undefined1 *)(param_1 + 0x8c) = *(undefined1 *)(param_1 + 0x8e);
      uVar1 = *(undefined1 *)((uint)*(byte *)(param_1 + 0x8e) + param_1 + 0x392c);
      uVar3 = FUN_ram_0009f62e();
      FUN_ram_0009f7b0(uVar3,uVar1);
    }
  }
  else {
    uVar2 = FUN_ram_0008f572(param_1,param_2);
  }
  return uVar2;
}


/* ---- disassembly ----
ram:0009cdda  add -0xc,sp
ram:0009cddc  st.w lp,0x8[sp]
ram:0009cde0  st.w r28,0x4[sp]
ram:0009cde4  st.w r29,0x0[sp]
ram:0009cde8  mov r6,r29
ram:0009cdea  mov r7,r10
ram:0009cdec  zxb r10
ram:0009cdee  mov 0x1,r28
ram:0009cdf0  mov r10,r17
ram:0009cdf2  addi -0xfe,r17,r0
ram:0009cdf6  bne 0x0009ce02
ram:0009cdf8  mov r29,r6
ram:0009cdfa  jarl 0x0009cd9a,lp
ram:0009cdfe  mov 0x1,r11
ram:0009ce00  br 0x0009cea0
ram:0009ce02  LAB_ram_0009ce02: mov r10,r11
ram:0009ce04  cmp 0x5,r11
ram:0009ce06  bne 0x0009ce8c
ram:0009ce08  mov r8,r10
ram:0009ce0a  ld.bu 0x6[r10],r16
ram:0009ce0e  addi -0xff,r16,r0
ram:0009ce12  bne 0x0009ce3e
ram:0009ce14  ld.bu 0x6[r10],r15
ram:0009ce18  st.b r15,0x8c[r29]
ram:0009ce1c  ld.w 0x4[r29],r6
ram:0009ce20  movea 0x140,r0,r7
ram:0009ce24  jarl 0x0008e788,lp
ram:0009ce28  ld.w 0x4[r29],r6
ram:0009ce2c  mov 0x2,r7
ram:0009ce2e  jarl 0x0008e7a0,lp
ram:0009ce32  ld.w 0x4[r29],r6
ram:0009ce36  mov 0x0,r7
ram:0009ce38  jarl 0x0008eb4c,lp
ram:0009ce3c  br 0x0009ce9a
ram:0009ce3e  LAB_ram_0009ce3e: ld.bu 0x4[r10],r14
ram:0009ce42  mov r14,r13
ram:0009ce44  mov r13,r12
ram:0009ce46  shl 0x8,r12
ram:0009ce48  movea 0x4,r10,r10
ram:0009ce4c  addi 0x1,r10,r11
ram:0009ce50  ld.bu 0x0[r11],r17
ram:0009ce54  mov r17,r16
ram:0009ce56  andi 0xff,r16,r15
ram:0009ce5a  mov r15,r14
ram:0009ce5c  or r12,r14
ram:0009ce5e  mov r14,r13
ram:0009ce60  zxb r13
ram:0009ce62  st.b r13,0x8e[r29]
ram:0009ce66  ld.bu 0x8e[r29],r12
ram:0009ce6a  st.b r12,0x8c[r29]
ram:0009ce6e  ld.bu 0x8e[r29],r10
ram:0009ce72  movea 0x392c,r29,r17
ram:0009ce76  mov r10,r11
ram:0009ce78  add r17,r11
ram:0009ce7a  ld.bu 0x0[r11],r29
ram:0009ce7e  jarl 0x0009f62e,lp
ram:0009ce82  mov r10,r6
ram:0009ce84  mov r29,r7
ram:0009ce86  jarl 0x0009f7b0,lp
ram:0009ce8a  br 0x0009ce9a
ram:0009ce8c  LAB_ram_0009ce8c: mov r29,r6
ram:0009ce8e  mov r10,r16
ram:0009ce90  mov r16,r7
ram:0009ce92  jarl 0x0008f572,lp
ram:0009ce96  mov r10,r11
ram:0009ce98  mov r11,r28
ram:0009ce9a  LAB_ram_0009ce9a: mov r28,r15
ram:0009ce9c  mov r15,r11
ram:0009ce9e  zxb r11
ram:0009cea0  LAB_ram_0009cea0: mov r11,r10
ram:0009cea2  ld.w 0x8[sp],lp
ram:0009cea6  ld.w 0x0[sp],r29
ram:0009ceaa  ld.w 0x4[sp],r28
ram:0009ceae  add 0xc,sp
ram:0009ceb0  jmp [lp]
*/

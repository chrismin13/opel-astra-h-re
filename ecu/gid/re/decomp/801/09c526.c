// FUN_ram_0009c526 @ ram:0009c526  (186 bytes)

undefined1 FUN_ram_0009c526(int param_1,byte param_2)

{
  undefined1 uVar1;
  
  if (param_2 == 0) {
    FUN_ram_0009c604(param_1);
    FUN_ram_0008e788(*(undefined4 *)(param_1 + 4),0x140);
    menu_set_cursor(*(undefined4 *)(param_1 + 4),3);
    FUN_ram_0008eb4c(*(undefined4 *)(param_1 + 4),0);
    uVar1 = 1;
  }
  else if (param_2 == 0xfe) {
    FUN_ram_0009c604(param_1);
    uVar1 = 1;
  }
  else {
    if (5 < param_2) {
      if (param_2 == 6) {
        FUN_ram_0009c35e(param_1,0);
        return 1;
      }
      if (param_2 < 8) {
        FUN_ram_0009c35e(param_1,1);
        return 1;
      }
      if (param_2 == 8) {
        FUN_ram_0009c35e(param_1,2);
        return 1;
      }
      if (param_2 == 9) {
        FUN_ram_0009c35e(param_1,3);
        return 1;
      }
    }
    uVar1 = FUN_ram_0008f572(param_1,param_2);
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0009c526  add -0xc,sp
ram:0009c528  st.w lp,0x8[sp]
ram:0009c52c  st.w r28,0x4[sp]
ram:0009c530  st.w r29,0x0[sp]
ram:0009c534  mov r6,r29
ram:0009c536  mov r7,r10
ram:0009c538  zxb r10
ram:0009c53a  mov 0x1,r28
ram:0009c53c  mov r10,r17
ram:0009c53e  cmp r0,r17
ram:0009c540  bne 0x0009c56c
ram:0009c542  mov r29,r6
ram:0009c544  jarl 0x0009c604,lp
ram:0009c548  ld.w 0x4[r29],r6
ram:0009c54c  movea 0x140,r0,r7
ram:0009c550  jarl 0x0008e788,lp
ram:0009c554  ld.w 0x4[r29],r6
ram:0009c558  mov 0x3,r7
ram:0009c55a  jarl 0x0008e7a0,lp
ram:0009c55e  ld.w 0x4[r29],r6
ram:0009c562  mov 0x0,r7
ram:0009c564  jarl 0x0008eb4c,lp
ram:0009c568  mov 0x1,r11
ram:0009c56a  br 0x0009c5ce
ram:0009c56c  LAB_ram_0009c56c: mov r10,r16
ram:0009c56e  addi -0xfe,r16,r0
ram:0009c572  bne 0x0009c57e
ram:0009c574  mov r29,r6
ram:0009c576  jarl 0x0009c604,lp
ram:0009c57a  mov 0x1,r11
ram:0009c57c  br 0x0009c5ce
ram:0009c57e  LAB_ram_0009c57e: mov r10,r11
ram:0009c580  cmp 0x6,r11
ram:0009c582  bc 0x0009c5ba
ram:0009c584  be 0x0009c592
ram:0009c586  cmp 0x8,r11
ram:0009c588  bc 0x0009c59c
ram:0009c58a  be 0x0009c5a6
ram:0009c58c  cmp 0x9,r11
ram:0009c58e  be 0x0009c5b0
ram:0009c590  br 0x0009c5ba
ram:0009c592  LAB_ram_0009c592: mov r29,r6
ram:0009c594  mov 0x0,r7
ram:0009c596  jarl 0x0009c35e,lp
ram:0009c59a  br 0x0009c5c8
ram:0009c59c  LAB_ram_0009c59c: mov r29,r6
ram:0009c59e  mov 0x1,r7
ram:0009c5a0  jarl 0x0009c35e,lp
ram:0009c5a4  br 0x0009c5c8
ram:0009c5a6  LAB_ram_0009c5a6: mov r29,r6
ram:0009c5a8  mov 0x2,r7
ram:0009c5aa  jarl 0x0009c35e,lp
ram:0009c5ae  br 0x0009c5c8
ram:0009c5b0  LAB_ram_0009c5b0: mov r29,r6
ram:0009c5b2  mov 0x3,r7
ram:0009c5b4  jarl 0x0009c35e,lp
ram:0009c5b8  br 0x0009c5c8
ram:0009c5ba  LAB_ram_0009c5ba: mov r29,r6
ram:0009c5bc  mov r10,r15
ram:0009c5be  mov r15,r7
ram:0009c5c0  jarl 0x0008f572,lp
ram:0009c5c4  mov r10,r11
ram:0009c5c6  mov r11,r28
ram:0009c5c8  LAB_ram_0009c5c8: mov r28,r14
ram:0009c5ca  mov r14,r11
ram:0009c5cc  zxb r11
ram:0009c5ce  LAB_ram_0009c5ce: mov r11,r10
ram:0009c5d0  ld.w 0x8[sp],lp
ram:0009c5d4  ld.w 0x0[sp],r29
ram:0009c5d8  ld.w 0x4[sp],r28
ram:0009c5dc  add 0xc,sp
ram:0009c5de  jmp [lp]
*/

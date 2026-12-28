// FUN_ram_0004b832 @ ram:0004b832  (80 bytes)

undefined2 FUN_ram_0004b832(short param_1,undefined1 param_2)

{
  int iVar1;
  uint uVar2;
  undefined2 *puVar3;
  
  iVar1 = FUN_ram_0004b73c(param_2);
  uVar2 = 0;
  do {
    puVar3 = (undefined2 *)(uVar2 * 8 + iVar1);
    if (puVar3[1] == param_1) {
      return *puVar3;
    }
    uVar2 = uVar2 + 1 & 0xffff;
  } while (uVar2 < 5);
  return 0;
}


/* ---- disassembly ----
ram:0004b832  add -0xc,sp
ram:0004b834  st.w lp,0x8[sp]
ram:0004b838  st.w r28,0x4[sp]
ram:0004b83c  st.w r29,0x0[sp]
ram:0004b840  mov r6,r29
ram:0004b842  zxh r29
ram:0004b844  zxb r7
ram:0004b846  mov 0x0,r28
ram:0004b848  mov r7,r6
ram:0004b84a  jarl 0x0004b73c,lp
ram:0004b84e  mov r10,r15
ram:0004b850  mov 0x0,r10
ram:0004b852  LAB_ram_0004b852: mov r10,r11
ram:0004b854  shl 0x3,r11
ram:0004b856  add r15,r11
ram:0004b858  ld.hu 0x2[r11],r14
ram:0004b85c  cmp r29,r14
ram:0004b85e  bne 0x0004b866
ram:0004b860  ld.hu 0x0[r11],r28
ram:0004b864  br 0x0004b86e
ram:0004b866  LAB_ram_0004b866: add 0x1,r10
ram:0004b868  zxh r10
ram:0004b86a  cmp 0x5,r10
ram:0004b86c  bc 0x0004b852
ram:0004b86e  LAB_ram_0004b86e: ld.w 0x0[sp],r29
ram:0004b872  ld.w 0x8[sp],lp
ram:0004b876  mov r28,r10
ram:0004b878  ld.w 0x4[sp],r28
ram:0004b87c  zxh r10
ram:0004b87e  add 0xc,sp
ram:0004b880  jmp [lp]
*/

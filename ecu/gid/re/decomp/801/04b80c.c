// FUN_ram_0004b80c @ ram:0004b80c  (72 bytes)

undefined2 FUN_ram_0004b80c(undefined4 param_1,short param_2,undefined1 param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  iVar1 = FUN_ram_0004b75e(param_3);
  uVar2 = 0;
  do {
    iVar3 = uVar2 * 8 + iVar1;
    if (*(short *)(iVar3 + 2) == param_2) {
      return *(undefined2 *)(iVar3 + 4);
    }
    uVar2 = uVar2 + 1 & 0xffff;
  } while (uVar2 < 5);
  return 0;
}


/* ---- disassembly ----
ram:0004b80c  add -0x8,sp
ram:0004b80e  st.w lp,0x4[sp]
ram:0004b812  st.w r29,0x0[sp]
ram:0004b816  mov r7,r29
ram:0004b818  zxh r29
ram:0004b81a  zxb r8
ram:0004b81c  mov r8,r6
ram:0004b81e  jarl 0x0004b75e,lp
ram:0004b822  mov r10,r12
ram:0004b824  mov 0x0,r10
ram:0004b826  LAB_ram_0004b826: mov r10,r11
ram:0004b828  shl 0x3,r11
ram:0004b82a  add r12,r11
ram:0004b82c  ld.hu 0x2[r11],r14
ram:0004b830  cmp r29,r14
ram:0004b832  bne 0x0004b83e
ram:0004b834  ld.hu 0x4[r11],r12
ram:0004b838  mov r12,r10
ram:0004b83a  zxh r10
ram:0004b83c  br 0x0004b848
ram:0004b83e  LAB_ram_0004b83e: add 0x1,r10
ram:0004b840  zxh r10
ram:0004b842  cmp 0x5,r10
ram:0004b844  bc 0x0004b826
ram:0004b846  mov 0x0,r10
ram:0004b848  LAB_ram_0004b848: ld.w 0x0[sp],r29
ram:0004b84c  ld.w 0x4[sp],lp
ram:0004b850  add 0x8,sp
ram:0004b852  jmp [lp]
*/

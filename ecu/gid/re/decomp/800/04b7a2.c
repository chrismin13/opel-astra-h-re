// FUN_ram_0004b7a2 @ ram:0004b7a2  (72 bytes)

undefined2 FUN_ram_0004b7a2(undefined4 param_1,short param_2,undefined1 param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  iVar1 = FUN_ram_0004b73c(param_3);
  uVar2 = 0;
  do {
    iVar3 = uVar2 * 8 + iVar1;
    if (*(short *)(iVar3 + 2) == param_2) {
      return *(undefined2 *)(iVar3 + 6);
    }
    uVar2 = uVar2 + 1 & 0xffff;
  } while (uVar2 < 5);
  return 0;
}


/* ---- disassembly ----
ram:0004b7a2  add -0x8,sp
ram:0004b7a4  st.w lp,0x4[sp]
ram:0004b7a8  st.w r29,0x0[sp]
ram:0004b7ac  mov r7,r29
ram:0004b7ae  zxh r29
ram:0004b7b0  zxb r8
ram:0004b7b2  mov r8,r6
ram:0004b7b4  jarl 0x0004b73c,lp
ram:0004b7b8  mov r10,r12
ram:0004b7ba  mov 0x0,r10
ram:0004b7bc  LAB_ram_0004b7bc: mov r10,r11
ram:0004b7be  shl 0x3,r11
ram:0004b7c0  add r12,r11
ram:0004b7c2  ld.hu 0x2[r11],r14
ram:0004b7c6  cmp r29,r14
ram:0004b7c8  bne 0x0004b7d4
ram:0004b7ca  ld.hu 0x6[r11],r12
ram:0004b7ce  mov r12,r10
ram:0004b7d0  zxh r10
ram:0004b7d2  br 0x0004b7de
ram:0004b7d4  LAB_ram_0004b7d4: add 0x1,r10
ram:0004b7d6  zxh r10
ram:0004b7d8  cmp 0x5,r10
ram:0004b7da  bc 0x0004b7bc
ram:0004b7dc  mov 0x0,r10
ram:0004b7de  LAB_ram_0004b7de: ld.w 0x0[sp],r29
ram:0004b7e2  ld.w 0x4[sp],lp
ram:0004b7e6  add 0x8,sp
ram:0004b7e8  jmp [lp]
*/

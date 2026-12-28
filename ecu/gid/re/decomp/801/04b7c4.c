// FUN_ram_0004b7c4 @ ram:0004b7c4  (72 bytes)

undefined2 FUN_ram_0004b7c4(undefined4 param_1,short param_2,undefined1 param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  iVar1 = FUN_ram_0004b75e(param_3);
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
ram:0004b7c4  add -0x8,sp
ram:0004b7c6  st.w lp,0x4[sp]
ram:0004b7ca  st.w r29,0x0[sp]
ram:0004b7ce  mov r7,r29
ram:0004b7d0  zxh r29
ram:0004b7d2  zxb r8
ram:0004b7d4  mov r8,r6
ram:0004b7d6  jarl 0x0004b75e,lp
ram:0004b7da  mov r10,r12
ram:0004b7dc  mov 0x0,r10
ram:0004b7de  LAB_ram_0004b7de: mov r10,r11
ram:0004b7e0  shl 0x3,r11
ram:0004b7e2  add r12,r11
ram:0004b7e4  ld.hu 0x2[r11],r14
ram:0004b7e8  cmp r29,r14
ram:0004b7ea  bne 0x0004b7f6
ram:0004b7ec  ld.hu 0x6[r11],r12
ram:0004b7f0  mov r12,r10
ram:0004b7f2  zxh r10
ram:0004b7f4  br 0x0004b800
ram:0004b7f6  LAB_ram_0004b7f6: add 0x1,r10
ram:0004b7f8  zxh r10
ram:0004b7fa  cmp 0x5,r10
ram:0004b7fc  bc 0x0004b7de
ram:0004b7fe  mov 0x0,r10
ram:0004b800  LAB_ram_0004b800: ld.w 0x0[sp],r29
ram:0004b804  ld.w 0x4[sp],lp
ram:0004b808  add 0x8,sp
ram:0004b80a  jmp [lp]
*/

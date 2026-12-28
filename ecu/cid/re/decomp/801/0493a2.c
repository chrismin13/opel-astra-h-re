// Txt_UnderlineOffset @ ram:000493a2  (72 bytes)

/* vertical offset of the underline for a size */

undefined2 Txt_UnderlineOffset(undefined4 param_1,short param_2,undefined1 param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  iVar1 = Txt_SizeTable(param_3);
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
ram:000493a2  add -0x8,sp
ram:000493a4  st.w lp,0x4[sp]
ram:000493a8  st.w r29,0x0[sp]
ram:000493ac  mov r7,r29
ram:000493ae  zxh r29
ram:000493b0  zxb r8
ram:000493b2  mov r8,r6
ram:000493b4  jarl 0x000492f4,lp
ram:000493b8  mov r10,r12
ram:000493ba  mov 0x0,r10
ram:000493bc  LAB_ram_000493bc: mov r10,r11
ram:000493be  shl 0x3,r11
ram:000493c0  add r12,r11
ram:000493c2  ld.hu 0x2[r11],r14
ram:000493c6  cmp r29,r14
ram:000493c8  bne 0x000493d4
ram:000493ca  ld.hu 0x4[r11],r12
ram:000493ce  mov r12,r10
ram:000493d0  zxh r10
ram:000493d2  br 0x000493de
ram:000493d4  LAB_ram_000493d4: add 0x1,r10
ram:000493d6  zxh r10
ram:000493d8  cmp 0x5,r10
ram:000493da  bc 0x000493bc
ram:000493dc  mov 0x0,r10
ram:000493de  LAB_ram_000493de: ld.w 0x0[sp],r29
ram:000493e2  ld.w 0x4[sp],lp
ram:000493e6  add 0x8,sp
ram:000493e8  jmp [lp]
*/

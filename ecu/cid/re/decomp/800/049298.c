// Txt_UnderlineOffset @ ram:00049298  (72 bytes)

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
ram:00049298  add -0x8,sp
ram:0004929a  st.w lp,0x4[sp]
ram:0004929e  st.w r29,0x0[sp]
ram:000492a2  mov r7,r29
ram:000492a4  zxh r29
ram:000492a6  zxb r8
ram:000492a8  mov r8,r6
ram:000492aa  jarl 0x000491ea,lp
ram:000492ae  mov r10,r12
ram:000492b0  mov 0x0,r10
ram:000492b2  LAB_ram_000492b2: mov r10,r11
ram:000492b4  shl 0x3,r11
ram:000492b6  add r12,r11
ram:000492b8  ld.hu 0x2[r11],r14
ram:000492bc  cmp r29,r14
ram:000492be  bne 0x000492ca
ram:000492c0  ld.hu 0x4[r11],r12
ram:000492c4  mov r12,r10
ram:000492c6  zxh r10
ram:000492c8  br 0x000492d4
ram:000492ca  LAB_ram_000492ca: add 0x1,r10
ram:000492cc  zxh r10
ram:000492ce  cmp 0x5,r10
ram:000492d0  bc 0x000492b2
ram:000492d2  mov 0x0,r10
ram:000492d4  LAB_ram_000492d4: ld.w 0x0[sp],r29
ram:000492d8  ld.w 0x4[sp],lp
ram:000492dc  add 0x8,sp
ram:000492de  jmp [lp]
*/

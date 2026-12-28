// FUN_ram_000ba692 @ ram:000ba692  (94 bytes)

undefined4 FUN_ram_000ba692(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = DAT_ram_010419d4;
  uVar2 = 0;
  if (DAT_ram_010419dc != 0) {
    DAT_ram_010419dc = DAT_ram_010419dc + -1;
    FUN_ram_000bbd38(DAT_ram_010419d4,DAT_ram_010419d8);
    if (DAT_ram_010419d8 == 1) {
      FUN_ram_000ba67c(uVar1);
    }
    uVar2 = 1;
  }
  return uVar2;
}


/* ---- disassembly ----
ram:000ba692  add -0xc,sp
ram:000ba694  st.w lp,0x8[sp]
ram:000ba698  st.w r28,0x4[sp]
ram:000ba69c  st.w r29,0x0[sp]
ram:000ba6a0  movhi 0x104,r0,r17
ram:000ba6a4  ld.w 0x19dc[r17],r17
ram:000ba6a8  mov 0x0,r10
ram:000ba6aa  cmp r0,r17
ram:000ba6ac  be 0x000ba6e0
ram:000ba6ae  movhi 0x104,r0,r10
ram:000ba6b2  movhi 0x104,r0,r29
ram:000ba6b6  ld.w 0x19d4[r29],r28
ram:000ba6ba  movea 0x19d4,r29,r29
ram:000ba6be  ld.w 0x4[r29],r7
ram:000ba6c2  addi -0x1,r17,r16
ram:000ba6c6  st.w r16,0x19dc[r10]
ram:000ba6ca  mov r28,r6
ram:000ba6cc  jarl 0x000bbd38,lp
ram:000ba6d0  ld.w 0x4[r29],r15
ram:000ba6d4  cmp 0x1,r15
ram:000ba6d6  bne 0x000ba6de
ram:000ba6d8  mov r28,r6
ram:000ba6da  jarl 0x000ba67c,lp
ram:000ba6de  LAB_ram_000ba6de: mov 0x1,r10
ram:000ba6e0  LAB_ram_000ba6e0: ld.w 0x4[sp],r28
ram:000ba6e4  ld.w 0x0[sp],r29
ram:000ba6e8  ld.w 0x8[sp],lp
ram:000ba6ec  add 0xc,sp
ram:000ba6ee  jmp [lp]
*/

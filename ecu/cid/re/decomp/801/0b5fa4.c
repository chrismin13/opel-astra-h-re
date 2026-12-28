// GUI_PollKeyMsg @ ram:000b5fa4  (94 bytes)

/* Delivers the buffered key */

undefined4 GUI_PollKeyMsg(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = DAT_ram_010c28f4;
  uVar2 = 0;
  if (DAT_ram_010c28fc != 0) {
    DAT_ram_010c28fc = DAT_ram_010c28fc + -1;
    WM_OnKey(DAT_ram_010c28f4,DAT_ram_010c28f8);
    if (DAT_ram_010c28f8 == 1) {
      GUI_StoreKey(uVar1);
    }
    uVar2 = 1;
  }
  return uVar2;
}


/* ---- disassembly ----
ram:000b5fa4  add -0xc,sp
ram:000b5fa6  st.w lp,0x8[sp]
ram:000b5faa  st.w r28,0x4[sp]
ram:000b5fae  st.w r29,0x0[sp]
ram:000b5fb2  movhi 0x10c,r0,r17
ram:000b5fb6  ld.w 0x28fc[r17],r17
ram:000b5fba  mov 0x0,r10
ram:000b5fbc  cmp r0,r17
ram:000b5fbe  be 0x000b5ff2
ram:000b5fc0  movhi 0x10c,r0,r10
ram:000b5fc4  movhi 0x10c,r0,r29
ram:000b5fc8  ld.w 0x28f4[r29],r28
ram:000b5fcc  movea 0x28f4,r29,r29
ram:000b5fd0  ld.w 0x4[r29],r7
ram:000b5fd4  addi -0x1,r17,r16
ram:000b5fd8  st.w r16,0x28fc[r10]
ram:000b5fdc  mov r28,r6
ram:000b5fde  jarl 0x000b766a,lp
ram:000b5fe2  ld.w 0x4[r29],r15
ram:000b5fe6  cmp 0x1,r15
ram:000b5fe8  bne 0x000b5ff0
ram:000b5fea  mov r28,r6
ram:000b5fec  jarl 0x000b5f8e,lp
ram:000b5ff0  LAB_ram_000b5ff0: mov 0x1,r10
ram:000b5ff2  LAB_ram_000b5ff2: ld.w 0x4[sp],r28
ram:000b5ff6  ld.w 0x0[sp],r29
ram:000b5ffa  ld.w 0x8[sp],lp
ram:000b5ffe  add 0xc,sp
ram:000b6000  jmp [lp]
*/

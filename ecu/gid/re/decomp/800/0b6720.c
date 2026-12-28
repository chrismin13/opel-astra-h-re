// FUN_ram_000b6720 @ ram:000b6720  (100 bytes)

void FUN_ram_000b6720(short param_1)

{
  if (param_1 == 10) {
    FUN_ram_000b66ec();
  }
  else if (param_1 != 0xd) {
    (*(code *)*DAT_ram_010454b8)(param_1);
    if (DAT_ram_01045654 != (code *)0x0) {
      (*DAT_ram_01045654)(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:000b6720  add -0xc,sp
ram:000b6722  st.w lp,0x8[sp]
ram:000b6726  st.w r28,0x4[sp]
ram:000b672a  st.w r29,0x0[sp]
ram:000b672e  andi 0xffff,r6,r29
ram:000b6732  cmp 0xa,r29
ram:000b6734  bne 0x000b673c
ram:000b6736  jarl 0x000b66ec,lp
ram:000b673a  br 0x000b6774
ram:000b673c  LAB_ram_000b673c: cmp 0xd,r29
ram:000b673e  be 0x000b6774
ram:000b6740  movhi 0x104,r0,r14
ram:000b6744  ld.w 0x54b8[r14],r14
ram:000b6748  movhi 0xb,r0,lp
ram:000b674c  mov r29,r15
ram:000b674e  ld.w 0x0[r14],r14
ram:000b6752  movea 0x675a,lp,lp
ram:000b6756  mov r15,r6
ram:000b6758  jmp [r14]
ram:000b675a  movhi 0x104,r0,r28
ram:000b675e  ld.w 0x5654[r28],r28
ram:000b6762  cmp r0,r28
ram:000b6764  be 0x000b6774
ram:000b6766  mov r29,r13
ram:000b6768  mov r13,r6
ram:000b676a  movhi 0xb,r0,lp
ram:000b676e  movea 0x6774,lp,lp
ram:000b6772  jmp [r28]
ram:000b6774  LAB_ram_000b6774: ld.w 0x4[sp],r28
ram:000b6778  ld.w 0x0[sp],r29
ram:000b677c  ld.w 0x8[sp],lp
ram:000b6780  add 0xc,sp
ram:000b6782  jmp [lp]
*/

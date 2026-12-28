// FUN_ram_000aa216 @ ram:000aa216  (90 bytes)

/* WARNING: Removing unreachable block (ram,0x000aa242) */
/* WARNING: Removing unreachable block (ram,0x000aa246) */
/* WARNING: Removing unreachable block (ram,0x000aa24c) */

void FUN_ram_000aa216(void)

{
  FUN_ram_000ac3c4();
  do {
  } while( true );
}


/* ---- disassembly ----
ram:000aa216  add -0x8,sp
ram:000aa218  st.w lp,0x4[sp]
ram:000aa21c  st.w r29,0x0[sp]
ram:000aa220  mov r6,r29
ram:000aa222  sxb r29
ram:000aa224  jarl 0x000ac3c4,lp
ram:000aa228  mov r29,r17
ram:000aa22a  zxb r17
ram:000aa22c  st.b r17,-0xdff[r0]
ram:000aa230  clr1 0x7,-0xeb6[r0]
ram:000aa234  movea 0xa4,r0,r16
ram:000aa238  st.b r16,-0xe00[r0]
ram:000aa23c  LAB_ram_000aa23c: tst1 0x7,-0xeb6[r0]
ram:000aa240  be 0x000aa23c
ram:000aa242  clr1 0x7,-0xeb6[r0]
ram:000aa246  LAB_ram_000aa246: tst1 0x7,-0xeb6[r0]
ram:000aa24a  be 0x000aa246
ram:000aa24c  ld.hu -0xdfe[r0],r29
ram:000aa250  movea 0x24,r0,r15
ram:000aa254  st.b r15,-0xe00[r0]
ram:000aa258  jarl 0x000ac3da,lp
ram:000aa25c  mov r29,r14
ram:000aa25e  mov r14,r11
ram:000aa260  zxh r11
ram:000aa262  mov r11,r10
ram:000aa264  ld.w 0x4[sp],lp
ram:000aa268  ld.w 0x0[sp],r29
ram:000aa26c  add 0x8,sp
ram:000aa26e  jmp [lp]
*/

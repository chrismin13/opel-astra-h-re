// FUN_ram_000ab0d4 @ ram:000ab0d4  (90 bytes)

/* WARNING: Removing unreachable block (ram,0x000ab100) */
/* WARNING: Removing unreachable block (ram,0x000ab104) */
/* WARNING: Removing unreachable block (ram,0x000ab10a) */

void FUN_ram_000ab0d4(void)

{
  FUN_ram_000ad284();
  do {
  } while( true );
}


/* ---- disassembly ----
ram:000ab0d4  add -0x8,sp
ram:000ab0d6  st.w lp,0x4[sp]
ram:000ab0da  st.w r29,0x0[sp]
ram:000ab0de  mov r6,r29
ram:000ab0e0  sxb r29
ram:000ab0e2  jarl 0x000ad284,lp
ram:000ab0e6  mov r29,r17
ram:000ab0e8  zxb r17
ram:000ab0ea  st.b r17,-0xdff[r0]
ram:000ab0ee  clr1 0x7,-0xeb6[r0]
ram:000ab0f2  movea 0xa4,r0,r16
ram:000ab0f6  st.b r16,-0xe00[r0]
ram:000ab0fa  LAB_ram_000ab0fa: tst1 0x7,-0xeb6[r0]
ram:000ab0fe  be 0x000ab0fa
ram:000ab100  clr1 0x7,-0xeb6[r0]
ram:000ab104  LAB_ram_000ab104: tst1 0x7,-0xeb6[r0]
ram:000ab108  be 0x000ab104
ram:000ab10a  ld.hu -0xdfe[r0],r29
ram:000ab10e  movea 0x24,r0,r15
ram:000ab112  st.b r15,-0xe00[r0]
ram:000ab116  jarl 0x000ad29a,lp
ram:000ab11a  mov r29,r14
ram:000ab11c  mov r14,r11
ram:000ab11e  zxh r11
ram:000ab120  mov r11,r10
ram:000ab122  ld.w 0x4[sp],lp
ram:000ab126  ld.w 0x0[sp],r29
ram:000ab12a  add 0x8,sp
ram:000ab12c  jmp [lp]
*/

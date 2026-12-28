// FUN_ram_000a5bbe @ ram:000a5bbe  (72 bytes)

/* WARNING: Removing unreachable block (ram,0x000a5bf8) */
/* WARNING: Removing unreachable block (ram,0x000a5c04) */

void FUN_ram_000a5bbe(void)

{
                    /* WARNING: Do nothing block with infinite loop */
  do {
  } while( true );
}


/* ---- disassembly ----
ram:000a5bbe  clr1 0x7,-0xbd2[r0]
ram:000a5bc2  set1 0x7,-0xbf2[r0]
ram:000a5bc6  clr1 0x0,-0xaac[r0]
ram:000a5bca  set1 0x0,-0xaac[r0]
ram:000a5bce  movea -0xaac,r0,r17
ram:000a5bd2  set1 0x6,0x0[r17]
ram:000a5bd6  set1 0x1,-0xaac[r0]
ram:000a5bda  movea 0x9c4,r0,r17
ram:000a5bde  ld.hu -0xab0[r0],r10
ram:000a5be2  LAB_ram_000a5be2: ld.hu -0xab0[r0],r16
ram:000a5be6  mov r10,r15
ram:000a5be8  mov r16,r14
ram:000a5bea  sub r15,r14
ram:000a5bec  mov r14,r13
ram:000a5bee  zxh r13
ram:000a5bf0  mov r13,r12
ram:000a5bf2  mov r17,r11
ram:000a5bf4  cmp r11,r12
ram:000a5bf6  bc 0x000a5be2
ram:000a5bf8  clr1 0x1,-0xbd8[r0]
ram:000a5bfc  clr1 0x1,-0xbb8[r0]
ram:000a5c00  clr1 0x1,-0xbf8[r0]
ram:000a5c04  LAB_ram_000a5c04: br 0x000a5c04
*/

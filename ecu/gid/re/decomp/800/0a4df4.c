// FUN_ram_000a4df4 @ ram:000a4df4  (72 bytes)

/* WARNING: Removing unreachable block (ram,0x000a4e2e) */
/* WARNING: Removing unreachable block (ram,0x000a4e3a) */

void FUN_ram_000a4df4(void)

{
                    /* WARNING: Do nothing block with infinite loop */
  do {
  } while( true );
}


/* ---- disassembly ----
ram:000a4df4  clr1 0x7,-0xbd2[r0]
ram:000a4df8  set1 0x7,-0xbf2[r0]
ram:000a4dfc  clr1 0x0,-0xaac[r0]
ram:000a4e00  set1 0x0,-0xaac[r0]
ram:000a4e04  movea -0xaac,r0,r17
ram:000a4e08  set1 0x6,0x0[r17]
ram:000a4e0c  set1 0x1,-0xaac[r0]
ram:000a4e10  movea 0x9c4,r0,r17
ram:000a4e14  ld.hu -0xab0[r0],r10
ram:000a4e18  LAB_ram_000a4e18: ld.hu -0xab0[r0],r16
ram:000a4e1c  mov r10,r15
ram:000a4e1e  mov r16,r14
ram:000a4e20  sub r15,r14
ram:000a4e22  mov r14,r13
ram:000a4e24  zxh r13
ram:000a4e26  mov r13,r12
ram:000a4e28  mov r17,r11
ram:000a4e2a  cmp r11,r12
ram:000a4e2c  bc 0x000a4e18
ram:000a4e2e  clr1 0x1,-0xbd8[r0]
ram:000a4e32  clr1 0x1,-0xbb8[r0]
ram:000a4e36  clr1 0x1,-0xbf8[r0]
ram:000a4e3a  LAB_ram_000a4e3a: br 0x000a4e3a
*/

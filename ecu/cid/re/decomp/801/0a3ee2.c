// wait_for_power_off @ ram:000a3ee2  (72 bytes)

/* WARNING: Removing unreachable block (ram,0x000a3f1c) */
/* WARNING: Removing unreachable block (ram,0x000a3f28) */
/* Endless loop until the supply is gone */

void wait_for_power_off(void)

{
                    /* WARNING: Do nothing block with infinite loop */
  do {
  } while( true );
}


/* ---- disassembly ----
ram:000a3ee2  clr1 0x7,-0xbd2[r0]
ram:000a3ee6  set1 0x7,-0xbf2[r0]
ram:000a3eea  clr1 0x0,-0xaac[r0]
ram:000a3eee  set1 0x0,-0xaac[r0]
ram:000a3ef2  movea -0xaac,r0,r17
ram:000a3ef6  set1 0x6,0x0[r17]
ram:000a3efa  set1 0x1,-0xaac[r0]
ram:000a3efe  movea 0x9c4,r0,r17
ram:000a3f02  ld.hu -0xab0[r0],r10
ram:000a3f06  LAB_ram_000a3f06: ld.hu -0xab0[r0],r16
ram:000a3f0a  mov r10,r15
ram:000a3f0c  mov r16,r14
ram:000a3f0e  sub r15,r14
ram:000a3f10  mov r14,r13
ram:000a3f12  zxh r13
ram:000a3f14  mov r13,r12
ram:000a3f16  mov r17,r11
ram:000a3f18  cmp r11,r12
ram:000a3f1a  bc 0x000a3f06
ram:000a3f1c  clr1 0x1,-0xbd8[r0]
ram:000a3f20  clr1 0x1,-0xbb8[r0]
ram:000a3f24  clr1 0x1,-0xbf8[r0]
ram:000a3f28  LAB_ram_000a3f28: br 0x000a3f28
*/

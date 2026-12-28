// wait_for_power_off @ ram:000a3030  (72 bytes)

/* WARNING: Removing unreachable block (ram,0x000a306a) */
/* WARNING: Removing unreachable block (ram,0x000a3076) */
/* Endless loop until the supply is gone */

void wait_for_power_off(void)

{
                    /* WARNING: Do nothing block with infinite loop */
  do {
  } while( true );
}


/* ---- disassembly ----
ram:000a3030  clr1 0x7,-0xbd2[r0]
ram:000a3034  set1 0x7,-0xbf2[r0]
ram:000a3038  clr1 0x0,-0xaac[r0]
ram:000a303c  set1 0x0,-0xaac[r0]
ram:000a3040  movea -0xaac,r0,r17
ram:000a3044  set1 0x6,0x0[r17]
ram:000a3048  set1 0x1,-0xaac[r0]
ram:000a304c  movea 0x9c4,r0,r17
ram:000a3050  ld.hu -0xab0[r0],r10
ram:000a3054  LAB_ram_000a3054: ld.hu -0xab0[r0],r16
ram:000a3058  mov r10,r15
ram:000a305a  mov r16,r14
ram:000a305c  sub r15,r14
ram:000a305e  mov r14,r13
ram:000a3060  zxh r13
ram:000a3062  mov r13,r12
ram:000a3064  mov r17,r11
ram:000a3066  cmp r11,r12
ram:000a3068  bc 0x000a3054
ram:000a306a  clr1 0x1,-0xbd8[r0]
ram:000a306e  clr1 0x1,-0xbb8[r0]
ram:000a3072  clr1 0x1,-0xbf8[r0]
ram:000a3076  LAB_ram_000a3076: br 0x000a3076
*/

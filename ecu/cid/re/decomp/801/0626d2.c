// CTypewriter_DefaultFunctionText @ ram:000626d2  (90 bytes)

/* text 98 */

void CTypewriter_DefaultFunctionText(int param_1)

{
  short *psVar1;
  uint uVar2;
  
  uVar2 = 0;
  for (psVar1 = (short *)get_string(&language_now,0x98); *psVar1 != 0; psVar1 = psVar1 + 1) {
    *(short *)(uVar2 * 2 + param_1 + 0x80) = *psVar1;
    uVar2 = uVar2 + 1 & 0xff;
  }
  *(char *)(param_1 + 0x7e) = (char)uVar2;
  *(undefined2 *)(uVar2 * 2 + param_1 + 0x80) = 0;
  return;
}


/* ---- disassembly ----
ram:000626d2  add -0xc,sp
ram:000626d4  st.w lp,0x8[sp]
ram:000626d8  st.w r28,0x4[sp]
ram:000626dc  st.w r29,0x0[sp]
ram:000626e0  mov r6,r28
ram:000626e2  mov 0x0,r29
ram:000626e4  mov 0x10c27c8,r6
ram:000626ea  movea 0x98,r0,r7
ram:000626ee  jarl 0x000a39ac,lp
ram:000626f2  br 0x00062704
ram:000626f4  LAB_ram_000626f4: mov r29,r17
ram:000626f6  shl 0x1,r17
ram:000626f8  add r28,r17
ram:000626fa  st.h r11,0x80[r17]
ram:000626fe  add 0x2,r10
ram:00062700  add 0x1,r29
ram:00062702  zxb r29
ram:00062704  LAB_ram_00062704: ld.hu 0x0[r10],r11
ram:00062708  cmp r0,r11
ram:0006270a  bne 0x000626f4
ram:0006270c  st.b r29,0x7e[r28]
ram:00062710  andi 0xff,r29,r10
ram:00062714  shl 0x1,r10
ram:00062716  add r28,r10
ram:00062718  st.h r0,0x80[r10]
ram:0006271c  ld.w 0x4[sp],r28
ram:00062720  ld.w 0x0[sp],r29
ram:00062724  ld.w 0x8[sp],lp
ram:00062728  add 0xc,sp
ram:0006272a  jmp [lp]
*/

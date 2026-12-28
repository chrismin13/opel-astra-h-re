// CTypewriter_DefaultFunctionText @ ram:000625b0  (90 bytes)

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
ram:000625b0  add -0xc,sp
ram:000625b2  st.w lp,0x8[sp]
ram:000625b6  st.w r28,0x4[sp]
ram:000625ba  st.w r29,0x0[sp]
ram:000625be  mov r6,r28
ram:000625c0  mov 0x0,r29
ram:000625c2  mov 0x10c1ea0,r6
ram:000625c8  movea 0x98,r0,r7
ram:000625cc  jarl 0x000a2afa,lp
ram:000625d0  br 0x000625e2
ram:000625d2  LAB_ram_000625d2: mov r29,r17
ram:000625d4  shl 0x1,r17
ram:000625d6  add r28,r17
ram:000625d8  st.h r11,0x80[r17]
ram:000625dc  add 0x2,r10
ram:000625de  add 0x1,r29
ram:000625e0  zxb r29
ram:000625e2  LAB_ram_000625e2: ld.hu 0x0[r10],r11
ram:000625e6  cmp r0,r11
ram:000625e8  bne 0x000625d2
ram:000625ea  st.b r29,0x7e[r28]
ram:000625ee  andi 0xff,r29,r10
ram:000625f2  shl 0x1,r10
ram:000625f4  add r28,r10
ram:000625f6  st.h r0,0x80[r10]
ram:000625fa  ld.w 0x4[sp],r28
ram:000625fe  ld.w 0x0[sp],r29
ram:00062602  ld.w 0x8[sp],lp
ram:00062606  add 0xc,sp
ram:00062608  jmp [lp]
*/

// FUN_ram_000b60be @ ram:000b60be  (76 bytes)

void FUN_ram_000b60be(int param_1)

{
  short sVar1;
  int iVar2;
  
  iVar2 = DAT_ram_0104199c;
  if (DAT_ram_0104199c < 0xc) {
    for (; iVar2 != 0; iVar2 = iVar2 + -1) {
      sVar1 = *(short *)((int)&DAT_ram_0104199c + iVar2 * 2 + 2);
      if (sVar1 < param_1) break;
      (&DAT_ram_010419a0)[iVar2] = sVar1;
    }
    (&DAT_ram_010419a0)[iVar2] = (short)param_1;
    DAT_ram_0104199c = DAT_ram_0104199c + 1;
  }
  return;
}


/* ---- disassembly ----
ram:000b60be  movhi 0x104,r0,r10
ram:000b60c2  ld.w 0x199c[r10],r10
ram:000b60c6  cmp 0xc,r10
ram:000b60c8  bge 0x000b6108
ram:000b60ca  br 0x000b60ec
ram:000b60cc  LAB_ram_000b60cc: movhi 0x104,r0,r13
ram:000b60d0  movea 0x19a0,r13,r13
ram:000b60d4  mov r10,r11
ram:000b60d6  shl 0x1,r11
ram:000b60d8  mov r11,r15
ram:000b60da  add r13,r15
ram:000b60dc  ld.h -0x2[r15],r12
ram:000b60e0  cmp r6,r12
ram:000b60e2  blt 0x000b60f0
ram:000b60e4  add r13,r11
ram:000b60e6  st.h r12,0x0[r11]
ram:000b60ea  add -0x1,r10
ram:000b60ec  LAB_ram_000b60ec: cmp r0,r10
ram:000b60ee  bne 0x000b60cc
ram:000b60f0  LAB_ram_000b60f0: shl 0x1,r10
ram:000b60f2  movhi 0x104,r10,r10
ram:000b60f6  st.h r6,0x19a0[r10]
ram:000b60fa  movhi 0x104,r0,r10
ram:000b60fe  ld.w 0x199c[r10],r16
ram:000b6102  add 0x1,r16
ram:000b6104  st.w r16,0x199c[r10]
ram:000b6108  LAB_ram_000b6108: jmp [lp]
*/

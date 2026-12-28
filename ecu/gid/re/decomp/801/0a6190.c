// FUN_ram_000a6190 @ ram:000a6190  (60 bytes)

void FUN_ram_000a6190(void)

{
  DAT_ram_fffff642 = 0x555;
  DAT_ram_fffff644 = 0xea;
  DAT_ram_fffff64c = 0x1430;
  DAT_ram_fffff656 = 10000;
  DAT_ram_fffff640 = 0xa0c1;
  return;
}


/* ---- disassembly ----
ram:000a6190  movea 0x20c1,r0,r10
ram:000a6194  movea 0x555,r0,r11
ram:000a6198  movea 0xea,r0,r12
ram:000a619c  st.h r10,-0x9c0[r0]
ram:000a61a0  st.h r11,-0x9be[r0]
ram:000a61a4  st.h r12,-0x9bc[r0]
ram:000a61a8  movea 0x1430,r0,r17
ram:000a61ac  st.h r17,-0x9b4[r0]
ram:000a61b0  movea 0x2710,r0,r16
ram:000a61b4  st.h r16,-0x9aa[r0]
ram:000a61b8  ld.hu -0x9c0[r0],r10
ram:000a61bc  mov r10,r15
ram:000a61be  ori 0x8000,r15,r14
ram:000a61c2  mov r14,r13
ram:000a61c4  zxh r13
ram:000a61c6  st.h r13,-0x9c0[r0]
ram:000a61ca  jmp [lp]
*/

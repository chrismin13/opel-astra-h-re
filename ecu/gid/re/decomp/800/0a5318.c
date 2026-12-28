// FUN_ram_000a5318 @ ram:000a5318  (60 bytes)

void FUN_ram_000a5318(void)

{
  DAT_ram_fffff642 = 0x555;
  DAT_ram_fffff644 = 0xea;
  DAT_ram_fffff64c = 0x1430;
  DAT_ram_fffff656 = 10000;
  DAT_ram_fffff640 = 0xa0c1;
  return;
}


/* ---- disassembly ----
ram:000a5318  movea 0x20c1,r0,r10
ram:000a531c  movea 0x555,r0,r11
ram:000a5320  movea 0xea,r0,r12
ram:000a5324  st.h r10,-0x9c0[r0]
ram:000a5328  st.h r11,-0x9be[r0]
ram:000a532c  st.h r12,-0x9bc[r0]
ram:000a5330  movea 0x1430,r0,r17
ram:000a5334  st.h r17,-0x9b4[r0]
ram:000a5338  movea 0x2710,r0,r16
ram:000a533c  st.h r16,-0x9aa[r0]
ram:000a5340  ld.hu -0x9c0[r0],r10
ram:000a5344  mov r10,r15
ram:000a5346  ori 0x8000,r15,r14
ram:000a534a  mov r14,r13
ram:000a534c  zxh r13
ram:000a534e  st.h r13,-0x9c0[r0]
ram:000a5352  jmp [lp]
*/

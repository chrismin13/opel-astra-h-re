// FUN_ram_000a61cc @ ram:000a61cc  (58 bytes)

void FUN_ram_000a61cc(void)

{
  DAT_ram_fffff682 = 0;
  DAT_ram_fffff684 = 0xa0a;
  DAT_ram_fffff68c = 0xc80;
  DAT_ram_fffff696 = 10000;
  DAT_ram_fffff680 = 0x80c5;
  return;
}


/* ---- disassembly ----
ram:000a61cc  movea 0xc5,r0,r10
ram:000a61d0  mov 0x0,r11
ram:000a61d2  movea 0xa0a,r0,r12
ram:000a61d6  st.h r10,-0x980[r0]
ram:000a61da  st.h r11,-0x97e[r0]
ram:000a61de  st.h r12,-0x97c[r0]
ram:000a61e2  movea 0xc80,r0,r17
ram:000a61e6  st.h r17,-0x974[r0]
ram:000a61ea  movea 0x2710,r0,r16
ram:000a61ee  st.h r16,-0x96a[r0]
ram:000a61f2  ld.hu -0x980[r0],r10
ram:000a61f6  mov r10,r15
ram:000a61f8  ori 0x8000,r15,r14
ram:000a61fc  mov r14,r13
ram:000a61fe  zxh r13
ram:000a6200  st.h r13,-0x980[r0]
ram:000a6204  jmp [lp]
*/

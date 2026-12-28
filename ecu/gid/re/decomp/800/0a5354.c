// FUN_ram_000a5354 @ ram:000a5354  (58 bytes)

void FUN_ram_000a5354(void)

{
  DAT_ram_fffff682 = 0;
  DAT_ram_fffff684 = 0xa0a;
  DAT_ram_fffff68c = 0xc80;
  DAT_ram_fffff696 = 10000;
  DAT_ram_fffff680 = 0x80c5;
  return;
}


/* ---- disassembly ----
ram:000a5354  movea 0xc5,r0,r10
ram:000a5358  mov 0x0,r11
ram:000a535a  movea 0xa0a,r0,r12
ram:000a535e  st.h r10,-0x980[r0]
ram:000a5362  st.h r11,-0x97e[r0]
ram:000a5366  st.h r12,-0x97c[r0]
ram:000a536a  movea 0xc80,r0,r17
ram:000a536e  st.h r17,-0x974[r0]
ram:000a5372  movea 0x2710,r0,r16
ram:000a5376  st.h r16,-0x96a[r0]
ram:000a537a  ld.hu -0x980[r0],r10
ram:000a537e  mov r10,r15
ram:000a5380  ori 0x8000,r15,r14
ram:000a5384  mov r14,r13
ram:000a5386  zxh r13
ram:000a5388  st.h r13,-0x980[r0]
ram:000a538c  jmp [lp]
*/

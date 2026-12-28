// pwm_contrast_init @ ram:000a330c  (58 bytes)

/* Timer, period 0xC80 */

void pwm_contrast_init(void)

{
  DAT_ram_fffff682 = 0;
  DAT_ram_fffff684 = 0xa0a;
  DAT_ram_fffff68c = 0x29ab;
  DAT_ram_fffff696 = 10000;
  DAT_ram_fffff680 = 0x80c5;
  return;
}


/* ---- disassembly ----
ram:000a330c  movea 0xc5,r0,r10
ram:000a3310  mov 0x0,r11
ram:000a3312  movea 0xa0a,r0,r12
ram:000a3316  st.h r10,-0x980[r0]
ram:000a331a  st.h r11,-0x97e[r0]
ram:000a331e  st.h r12,-0x97c[r0]
ram:000a3322  movea 0x29ab,r0,r17
ram:000a3326  st.h r17,-0x974[r0]
ram:000a332a  movea 0x2710,r0,r16
ram:000a332e  st.h r16,-0x96a[r0]
ram:000a3332  ld.hu -0x980[r0],r10
ram:000a3336  mov r10,r15
ram:000a3338  ori 0x8000,r15,r14
ram:000a333c  mov r14,r13
ram:000a333e  zxh r13
ram:000a3340  st.h r13,-0x980[r0]
ram:000a3344  jmp [lp]
*/

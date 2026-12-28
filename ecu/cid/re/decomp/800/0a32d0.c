// pwm_backlight_init @ ram:000a32d0  (60 bytes)

/* Timer, period 0x1430 */

void pwm_backlight_init(void)

{
  DAT_ram_fffff642 = 0x555;
  DAT_ram_fffff644 = 0xee;
  DAT_ram_fffff64c = 0x1864;
  DAT_ram_fffff656 = 15000;
  DAT_ram_fffff640 = 0xa4c1;
  return;
}


/* ---- disassembly ----
ram:000a32d0  movea 0x24c1,r0,r10
ram:000a32d4  movea 0x555,r0,r11
ram:000a32d8  movea 0xee,r0,r12
ram:000a32dc  st.h r10,-0x9c0[r0]
ram:000a32e0  st.h r11,-0x9be[r0]
ram:000a32e4  st.h r12,-0x9bc[r0]
ram:000a32e8  movea 0x1864,r0,r17
ram:000a32ec  st.h r17,-0x9b4[r0]
ram:000a32f0  movea 0x3a98,r0,r16
ram:000a32f4  st.h r16,-0x9aa[r0]
ram:000a32f8  ld.hu -0x9c0[r0],r10
ram:000a32fc  mov r10,r15
ram:000a32fe  ori 0x8000,r15,r14
ram:000a3302  mov r14,r13
ram:000a3304  zxh r13
ram:000a3306  st.h r13,-0x9c0[r0]
ram:000a330a  jmp [lp]
*/

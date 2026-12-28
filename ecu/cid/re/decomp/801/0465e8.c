// CidBrightness_ctor @ ram:000465e8  (48 bytes)

/* Two EEPROM bytes and the output */

undefined1 * CidBrightness_ctor(undefined1 *param_1)

{
  if ((param_1 != (undefined1 *)0x0) ||
     (param_1 = (undefined1 *)operator_new(4), param_1 != (undefined1 *)0x0)) {
    *param_1 = 0;
    param_1[1] = 0;
    *(undefined2 *)(param_1 + 2) = 0;
  }
  return param_1;
}


/* ---- disassembly ----
ram:000465e8  add -0x4,sp
ram:000465ea  st.w lp,0x0[sp]
ram:000465ee  cmp r0,r6
ram:000465f0  bne 0x00046600
ram:000465f2  mov 0x4,r6
ram:000465f4  jarl 0x000b0a9c,lp
ram:000465f8  mov r10,r11
ram:000465fa  mov r11,r6
ram:000465fc  cmp r0,r6
ram:000465fe  be 0x0004660c
ram:00046600  LAB_ram_00046600: st.b r0,0x0[r6]
ram:00046604  st.b r0,0x1[r6]
ram:00046608  st.h r0,0x2[r6]
ram:0004660c  LAB_ram_0004660c: mov r6,r11
ram:0004660e  mov r11,r10
ram:00046610  ld.w 0x0[sp],lp
ram:00046614  add 0x4,sp
ram:00046616  jmp [lp]
*/

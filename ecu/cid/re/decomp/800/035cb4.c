// ClockSettings_ctor @ ram:00035cb4  (100 bytes)

/* Defaults of the clock settings object 0x1003F6C */

undefined1 * ClockSettings_ctor(undefined1 *param_1)

{
  if ((param_1 != (undefined1 *)0x0) ||
     (param_1 = (undefined1 *)operator_new(0x10), param_1 != (undefined1 *)0x0)) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    *(undefined2 *)(param_1 + 4) = 0;
    param_1[6] = 6;
    param_1[7] = 1;
    param_1[8] = 1;
    param_1[9] = 0;
    param_1[10] = 0;
    param_1[0xb] = 0;
    param_1[0xc] = 0;
    param_1[0xe] = 0;
    param_1[0xd] = 0;
  }
  return param_1;
}


/* ---- disassembly ----
ram:00035cb4  add -0x4,sp
ram:00035cb6  st.w lp,0x0[sp]
ram:00035cba  cmp r0,r6
ram:00035cbc  bne 0x00035cce
ram:00035cbe  movea 0x10,r0,r6
ram:00035cc2  jarl 0x000afbec,lp
ram:00035cc6  mov r10,r11
ram:00035cc8  mov r11,r6
ram:00035cca  cmp r0,r6
ram:00035ccc  be 0x00035d0c
ram:00035cce  LAB_ram_00035cce: st.b r0,0x0[r6]
ram:00035cd2  st.b r0,0x1[r6]
ram:00035cd6  st.b r0,0x2[r6]
ram:00035cda  st.b r0,0x3[r6]
ram:00035cde  st.h r0,0x4[r6]
ram:00035ce2  mov 0x6,r17
ram:00035ce4  st.b r17,0x6[r6]
ram:00035ce8  mov 0x1,r16
ram:00035cea  st.b r16,0x7[r6]
ram:00035cee  mov 0x1,r15
ram:00035cf0  st.b r15,0x8[r6]
ram:00035cf4  st.b r0,0x9[r6]
ram:00035cf8  st.b r0,0xa[r6]
ram:00035cfc  st.b r0,0xb[r6]
ram:00035d00  st.b r0,0xc[r6]
ram:00035d04  st.b r0,0xe[r6]
ram:00035d08  st.b r0,0xd[r6]
ram:00035d0c  LAB_ram_00035d0c: mov r6,r11
ram:00035d0e  mov r11,r10
ram:00035d10  ld.w 0x0[sp],lp
ram:00035d14  add 0x4,sp
ram:00035d16  jmp [lp]
*/

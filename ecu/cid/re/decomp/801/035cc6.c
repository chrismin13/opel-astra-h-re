// ClockSettings_ctor @ ram:00035cc6  (100 bytes)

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
ram:00035cc6  add -0x4,sp
ram:00035cc8  st.w lp,0x0[sp]
ram:00035ccc  cmp r0,r6
ram:00035cce  bne 0x00035ce0
ram:00035cd0  movea 0x10,r0,r6
ram:00035cd4  jarl 0x000b0a9c,lp
ram:00035cd8  mov r10,r11
ram:00035cda  mov r11,r6
ram:00035cdc  cmp r0,r6
ram:00035cde  be 0x00035d1e
ram:00035ce0  LAB_ram_00035ce0: st.b r0,0x0[r6]
ram:00035ce4  st.b r0,0x1[r6]
ram:00035ce8  st.b r0,0x2[r6]
ram:00035cec  st.b r0,0x3[r6]
ram:00035cf0  st.h r0,0x4[r6]
ram:00035cf4  mov 0x6,r17
ram:00035cf6  st.b r17,0x6[r6]
ram:00035cfa  mov 0x1,r16
ram:00035cfc  st.b r16,0x7[r6]
ram:00035d00  mov 0x1,r15
ram:00035d02  st.b r15,0x8[r6]
ram:00035d06  st.b r0,0x9[r6]
ram:00035d0a  st.b r0,0xa[r6]
ram:00035d0e  st.b r0,0xb[r6]
ram:00035d12  st.b r0,0xc[r6]
ram:00035d16  st.b r0,0xe[r6]
ram:00035d1a  st.b r0,0xd[r6]
ram:00035d1e  LAB_ram_00035d1e: mov r6,r11
ram:00035d20  mov r11,r10
ram:00035d22  ld.w 0x0[sp],lp
ram:00035d26  add 0x4,sp
ram:00035d28  jmp [lp]
*/

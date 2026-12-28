// FUN_ram_00036468 @ ram:00036468  (100 bytes)

undefined1 * FUN_ram_00036468(undefined1 *param_1)

{
  if ((param_1 != (undefined1 *)0x0) ||
     (param_1 = (undefined1 *)FUN_ram_000b6166(0x10), param_1 != (undefined1 *)0x0)) {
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
ram:00036468  add -0x4,sp
ram:0003646a  st.w lp,0x0[sp]
ram:0003646e  cmp r0,r6
ram:00036470  bne 0x00036482
ram:00036472  movea 0x10,r0,r6
ram:00036476  jarl 0x000b6166,lp
ram:0003647a  mov r10,r11
ram:0003647c  mov r11,r6
ram:0003647e  cmp r0,r6
ram:00036480  be 0x000364c0
ram:00036482  LAB_ram_00036482: st.b r0,0x0[r6]
ram:00036486  st.b r0,0x1[r6]
ram:0003648a  st.b r0,0x2[r6]
ram:0003648e  st.b r0,0x3[r6]
ram:00036492  st.h r0,0x4[r6]
ram:00036496  mov 0x6,r17
ram:00036498  st.b r17,0x6[r6]
ram:0003649c  mov 0x1,r16
ram:0003649e  st.b r16,0x7[r6]
ram:000364a2  mov 0x1,r15
ram:000364a4  st.b r15,0x8[r6]
ram:000364a8  st.b r0,0x9[r6]
ram:000364ac  st.b r0,0xa[r6]
ram:000364b0  st.b r0,0xb[r6]
ram:000364b4  st.b r0,0xc[r6]
ram:000364b8  st.b r0,0xe[r6]
ram:000364bc  st.b r0,0xd[r6]
ram:000364c0  LAB_ram_000364c0: mov r6,r11
ram:000364c2  mov r11,r10
ram:000364c4  ld.w 0x0[sp],lp
ram:000364c8  add 0x4,sp
ram:000364ca  jmp [lp]
*/

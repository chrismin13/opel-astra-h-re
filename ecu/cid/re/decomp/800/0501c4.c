// CInfoText80_ctor @ ram:000501c4  (76 bytes)

/* text of up to 80 characters */

undefined1 * CInfoText80_ctor(undefined1 *param_1)

{
  if ((param_1 != (undefined1 *)0x0) ||
     (param_1 = (undefined1 *)operator_new(0xb4), param_1 != (undefined1 *)0x0)) {
    param_1[1] = 0;
    *(undefined4 *)(param_1 + 4) = 0;
    param_1[8] = 0;
    param_1[9] = 0;
    param_1[10] = 0;
    *(undefined **)(param_1 + 0xc) = &DAT_ram_000c7abc;
    *param_1 = 0x28;
    *(undefined2 *)(param_1 + 0x10) = 0;
  }
  return param_1;
}


/* ---- disassembly ----
ram:000501c4  add -0x4,sp
ram:000501c6  st.w lp,0x0[sp]
ram:000501ca  cmp r0,r6
ram:000501cc  bne 0x000501dc
ram:000501ce  movea 0xb4,r0,r6
ram:000501d2  jarl 0x000afbec,lp
ram:000501d6  mov r10,r6
ram:000501d8  cmp r0,r6
ram:000501da  be 0x00050206
ram:000501dc  LAB_ram_000501dc: movea 0x28,r0,r16
ram:000501e0  st.b r0,0x1[r6]
ram:000501e4  st.w r0,0x4[r6]
ram:000501e8  st.b r0,0x8[r6]
ram:000501ec  st.b r0,0x9[r6]
ram:000501f0  st.b r0,0xa[r6]
ram:000501f4  mov 0xc7abc,r15
ram:000501fa  st.w r15,0xc[r6]
ram:000501fe  st.b r16,0x0[r6]
ram:00050202  st.h r0,0x10[r6]
ram:00050206  LAB_ram_00050206: ld.w 0x0[sp],lp
ram:0005020a  mov r6,r10
ram:0005020c  add 0x4,sp
ram:0005020e  jmp [lp]
*/

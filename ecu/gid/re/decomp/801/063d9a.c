// FUN_ram_00063d9a @ ram:00063d9a  (66 bytes)

undefined1 * FUN_ram_00063d9a(undefined1 *param_1)

{
  if ((param_1 != (undefined1 *)0x0) ||
     (param_1 = (undefined1 *)FUN_ram_000b6166(0x14), param_1 != (undefined1 *)0x0)) {
    *param_1 = 0;
    *(undefined4 *)(param_1 + 4) = 0xe;
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined2 *)(param_1 + 0xc) = 0;
    param_1[0xe] = 1;
    *(undefined2 *)(param_1 + 0x10) = 0;
    *(undefined2 *)(param_1 + 0x12) = 0;
  }
  return param_1;
}


/* ---- disassembly ----
ram:00063d9a  add -0x4,sp
ram:00063d9c  st.w lp,0x0[sp]
ram:00063da0  cmp r0,r6
ram:00063da2  bne 0x00063db2
ram:00063da4  movea 0x14,r0,r6
ram:00063da8  jarl 0x000b6166,lp
ram:00063dac  mov r10,r6
ram:00063dae  cmp r0,r6
ram:00063db0  be 0x00063dd2
ram:00063db2  LAB_ram_00063db2: st.b r0,0x0[r6]
ram:00063db6  mov 0xe,r17
ram:00063db8  st.w r17,0x4[r6]
ram:00063dbc  st.w r0,0x8[r6]
ram:00063dc0  st.h r0,0xc[r6]
ram:00063dc4  mov 0x1,r16
ram:00063dc6  st.b r16,0xe[r6]
ram:00063dca  st.h r0,0x10[r6]
ram:00063dce  st.h r0,0x12[r6]
ram:00063dd2  LAB_ram_00063dd2: ld.w 0x0[sp],lp
ram:00063dd6  mov r6,r10
ram:00063dd8  add 0x4,sp
ram:00063dda  jmp [lp]
*/

// CBcResetAllItem_ctor @ ram:00079592  (110 bytes)

/* "All values" item with its trip computer */

undefined4 * CBcResetAllItem_ctor(undefined4 *param_1,undefined4 param_2)

{
  if ((param_1 != (undefined4 *)0x0) ||
     (param_1 = (undefined4 *)operator_new(0x114), param_1 != (undefined4 *)0x0)) {
    *param_1 = &CTextItem256_vt;
    *param_1 = &CWodItem_vt;
    *(undefined1 *)(param_1 + 1) = 0;
    *(undefined1 *)((int)param_1 + 5) = 0;
    *(undefined2 *)((int)param_1 + 6) = 0;
    *(undefined1 *)(param_1 + 2) = 1;
    *param_1 = &CWodTextItem_vt;
    *param_1 = &CBcFunctionNameItem_vt;
    param_1[0x44] = param_2;
  }
  return param_1;
}


/* ---- disassembly ----
ram:00079592  add -0x8,sp
ram:00079594  st.w lp,0x4[sp]
ram:00079598  st.w r29,0x0[sp]
ram:0007959c  mov r7,r29
ram:0007959e  cmp r0,r6
ram:000795a0  bne 0x000795b2
ram:000795a2  movea 0x114,r0,r6
ram:000795a6  jarl 0x000b0a9c,lp
ram:000795aa  mov r10,r11
ram:000795ac  mov r11,r6
ram:000795ae  cmp r0,r6
ram:000795b0  be 0x000795f0
ram:000795b2  LAB_ram_000795b2: mov 0xd17b8,r17
ram:000795b8  st.w r17,0x0[r6]
ram:000795bc  mov 0xd5440,r16
ram:000795c2  st.w r16,0x0[r6]
ram:000795c6  st.b r0,0x4[r6]
ram:000795ca  st.b r0,0x5[r6]
ram:000795ce  st.h r0,0x6[r6]
ram:000795d2  mov 0x1,r15
ram:000795d4  st.b r15,0x8[r6]
ram:000795d8  mov 0xd5540,r14
ram:000795de  st.w r14,0x0[r6]
ram:000795e2  mov 0xd17dc,r13
ram:000795e8  st.w r13,0x0[r6]
ram:000795ec  st.w r29,0x110[r6]
ram:000795f0  LAB_ram_000795f0: mov r6,r11
ram:000795f2  mov r11,r10
ram:000795f4  ld.w 0x4[sp],lp
ram:000795f8  ld.w 0x0[sp],r29
ram:000795fc  add 0x8,sp
ram:000795fe  jmp [lp]
*/

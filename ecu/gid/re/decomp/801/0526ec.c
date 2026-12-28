// FUN_ram_000526ec @ ram:000526ec  (76 bytes)

undefined1 * FUN_ram_000526ec(undefined1 *param_1)

{
  if ((param_1 != (undefined1 *)0x0) ||
     (param_1 = (undefined1 *)FUN_ram_000b6166(0xb4), param_1 != (undefined1 *)0x0)) {
    param_1[1] = 0;
    *(undefined4 *)(param_1 + 4) = 0;
    param_1[8] = 0;
    param_1[9] = 0;
    param_1[10] = 0;
    *(undefined **)(param_1 + 0xc) = &DAT_ram_000cf038;
    *param_1 = 0x28;
    *(undefined2 *)(param_1 + 0x10) = 0;
  }
  return param_1;
}


/* ---- disassembly ----
ram:000526ec  add -0x4,sp
ram:000526ee  st.w lp,0x0[sp]
ram:000526f2  cmp r0,r6
ram:000526f4  bne 0x00052704
ram:000526f6  movea 0xb4,r0,r6
ram:000526fa  jarl 0x000b6166,lp
ram:000526fe  mov r10,r6
ram:00052700  cmp r0,r6
ram:00052702  be 0x0005272e
ram:00052704  LAB_ram_00052704: movea 0x28,r0,r16
ram:00052708  st.b r0,0x1[r6]
ram:0005270c  st.w r0,0x4[r6]
ram:00052710  st.b r0,0x8[r6]
ram:00052714  st.b r0,0x9[r6]
ram:00052718  st.b r0,0xa[r6]
ram:0005271c  mov 0xcf038,r15
ram:00052722  st.w r15,0xc[r6]
ram:00052726  st.b r16,0x0[r6]
ram:0005272a  st.h r0,0x10[r6]
ram:0005272e  LAB_ram_0005272e: ld.w 0x0[sp],lp
ram:00052732  mov r6,r10
ram:00052734  add 0x4,sp
ram:00052736  jmp [lp]
*/

// FUN_ram_00048300 @ ram:00048300  (58 bytes)

undefined2 * FUN_ram_00048300(undefined2 *param_1)

{
  if ((param_1 != (undefined2 *)0x0) ||
     (param_1 = (undefined2 *)FUN_ram_000b6166(8), param_1 != (undefined2 *)0x0)) {
    *(undefined **)(param_1 + 2) = &DAT_ram_000cd954;
    *(undefined1 *)(param_1 + 1) = 100;
    *param_1 = 0;
  }
  return param_1;
}


/* ---- disassembly ----
ram:00048300  add -0x4,sp
ram:00048302  st.w lp,0x0[sp]
ram:00048306  cmp r0,r6
ram:00048308  bne 0x00048318
ram:0004830a  mov 0x8,r6
ram:0004830c  jarl 0x000b6166,lp
ram:00048310  mov r10,r11
ram:00048312  mov r11,r6
ram:00048314  cmp r0,r6
ram:00048316  be 0x0004832e
ram:00048318  LAB_ram_00048318: mov 0xcd954,r17
ram:0004831e  st.w r17,0x4[r6]
ram:00048322  movea 0x64,r0,r16
ram:00048326  st.b r16,0x2[r6]
ram:0004832a  st.h r0,0x0[r6]
ram:0004832e  LAB_ram_0004832e: mov r6,r11
ram:00048330  mov r11,r10
ram:00048332  ld.w 0x0[sp],lp
ram:00048336  add 0x4,sp
ram:00048338  jmp [lp]
*/

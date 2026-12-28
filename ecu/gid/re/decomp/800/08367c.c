// FUN_ram_0008367c @ ram:0008367c  (86 bytes)

undefined4 * FUN_ram_0008367c(undefined4 *param_1)

{
  if ((param_1 != (undefined4 *)0x0) ||
     (param_1 = (undefined4 *)FUN_ram_000b52a6(0x110), param_1 != (undefined4 *)0x0)) {
    *param_1 = &DAT_ram_000d6c5c;
    *param_1 = &DAT_ram_000d891c;
    *(undefined1 *)(param_1 + 1) = 0;
    *(undefined1 *)((int)param_1 + 5) = 0;
    *(undefined2 *)((int)param_1 + 6) = 0;
    *(undefined1 *)(param_1 + 2) = 1;
    *param_1 = &DAT_ram_000d8a1c;
  }
  return param_1;
}


/* ---- disassembly ----
ram:0008367c  add -0x4,sp
ram:0008367e  st.w lp,0x0[sp]
ram:00083682  cmp r0,r6
ram:00083684  bne 0x00083696
ram:00083686  movea 0x110,r0,r6
ram:0008368a  jarl 0x000b52a6,lp
ram:0008368e  mov r10,r11
ram:00083690  mov r11,r6
ram:00083692  cmp r0,r6
ram:00083694  be 0x000836c6
ram:00083696  LAB_ram_00083696: mov 0xd6c5c,r17
ram:0008369c  st.w r17,0x0[r6]
ram:000836a0  mov 0xd891c,r16
ram:000836a6  st.w r16,0x0[r6]
ram:000836aa  st.b r0,0x4[r6]
ram:000836ae  st.b r0,0x5[r6]
ram:000836b2  st.h r0,0x6[r6]
ram:000836b6  mov 0x1,r15
ram:000836b8  st.b r15,0x8[r6]
ram:000836bc  mov 0xd8a1c,r14
ram:000836c2  st.w r14,0x0[r6]
ram:000836c6  LAB_ram_000836c6: mov r6,r11
ram:000836c8  mov r11,r10
ram:000836ca  ld.w 0x0[sp],lp
ram:000836ce  add 0x4,sp
ram:000836d0  jmp [lp]
*/

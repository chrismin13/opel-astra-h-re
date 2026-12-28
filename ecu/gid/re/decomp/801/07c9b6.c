// FUN_ram_0007c9b6 @ ram:0007c9b6  (86 bytes)

undefined4 * FUN_ram_0007c9b6(undefined4 *param_1)

{
  if ((param_1 != (undefined4 *)0x0) ||
     (param_1 = (undefined4 *)FUN_ram_000b6166(0x110), param_1 != (undefined4 *)0x0)) {
    *param_1 = &DAT_ram_000d63e0;
    *param_1 = &DAT_ram_000d9b94;
    *(undefined1 *)(param_1 + 1) = 0;
    *(undefined1 *)((int)param_1 + 5) = 0;
    *(undefined2 *)((int)param_1 + 6) = 0;
    *(undefined1 *)(param_1 + 2) = 1;
    *param_1 = &DAT_ram_000d9c94;
  }
  return param_1;
}


/* ---- disassembly ----
ram:0007c9b6  add -0x4,sp
ram:0007c9b8  st.w lp,0x0[sp]
ram:0007c9bc  cmp r0,r6
ram:0007c9be  bne 0x0007c9d0
ram:0007c9c0  movea 0x110,r0,r6
ram:0007c9c4  jarl 0x000b6166,lp
ram:0007c9c8  mov r10,r11
ram:0007c9ca  mov r11,r6
ram:0007c9cc  cmp r0,r6
ram:0007c9ce  be 0x0007ca00
ram:0007c9d0  LAB_ram_0007c9d0: mov 0xd63e0,r17
ram:0007c9d6  st.w r17,0x0[r6]
ram:0007c9da  mov 0xd9b94,r16
ram:0007c9e0  st.w r16,0x0[r6]
ram:0007c9e4  st.b r0,0x4[r6]
ram:0007c9e8  st.b r0,0x5[r6]
ram:0007c9ec  st.h r0,0x6[r6]
ram:0007c9f0  mov 0x1,r15
ram:0007c9f2  st.b r15,0x8[r6]
ram:0007c9f6  mov 0xd9c94,r14
ram:0007c9fc  st.w r14,0x0[r6]
ram:0007ca00  LAB_ram_0007ca00: mov r6,r11
ram:0007ca02  mov r11,r10
ram:0007ca04  ld.w 0x0[sp],lp
ram:0007ca08  add 0x4,sp
ram:0007ca0a  jmp [lp]
*/

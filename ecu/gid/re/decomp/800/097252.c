// FUN_ram_00097252 @ ram:00097252  (86 bytes)

undefined4 * FUN_ram_00097252(undefined4 *param_1)

{
  if ((param_1 != (undefined4 *)0x0) ||
     (param_1 = (undefined4 *)FUN_ram_000b52a6(0x110), param_1 != (undefined4 *)0x0)) {
    *param_1 = &DAT_ram_000d9c20;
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
ram:00097252  add -0x4,sp
ram:00097254  st.w lp,0x0[sp]
ram:00097258  cmp r0,r6
ram:0009725a  bne 0x0009726c
ram:0009725c  movea 0x110,r0,r6
ram:00097260  jarl 0x000b52a6,lp
ram:00097264  mov r10,r11
ram:00097266  mov r11,r6
ram:00097268  cmp r0,r6
ram:0009726a  be 0x0009729c
ram:0009726c  LAB_ram_0009726c: mov 0xd9c20,r17
ram:00097272  st.w r17,0x0[r6]
ram:00097276  mov 0xd891c,r16
ram:0009727c  st.w r16,0x0[r6]
ram:00097280  st.b r0,0x4[r6]
ram:00097284  st.b r0,0x5[r6]
ram:00097288  st.h r0,0x6[r6]
ram:0009728c  mov 0x1,r15
ram:0009728e  st.b r15,0x8[r6]
ram:00097292  mov 0xd8a1c,r14
ram:00097298  st.w r14,0x0[r6]
ram:0009729c  LAB_ram_0009729c: mov r6,r11
ram:0009729e  mov r11,r10
ram:000972a0  ld.w 0x0[sp],lp
ram:000972a4  add 0x4,sp
ram:000972a6  jmp [lp]
*/

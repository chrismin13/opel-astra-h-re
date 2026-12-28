// FUN_ram_0009801c @ ram:0009801c  (86 bytes)

undefined4 * FUN_ram_0009801c(undefined4 *param_1)

{
  if ((param_1 != (undefined4 *)0x0) ||
     (param_1 = (undefined4 *)FUN_ram_000b6166(0x110), param_1 != (undefined4 *)0x0)) {
    *param_1 = &DAT_ram_000dae98;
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
ram:0009801c  add -0x4,sp
ram:0009801e  st.w lp,0x0[sp]
ram:00098022  cmp r0,r6
ram:00098024  bne 0x00098036
ram:00098026  movea 0x110,r0,r6
ram:0009802a  jarl 0x000b6166,lp
ram:0009802e  mov r10,r11
ram:00098030  mov r11,r6
ram:00098032  cmp r0,r6
ram:00098034  be 0x00098066
ram:00098036  LAB_ram_00098036: mov 0xdae98,r17
ram:0009803c  st.w r17,0x0[r6]
ram:00098040  mov 0xd9b94,r16
ram:00098046  st.w r16,0x0[r6]
ram:0009804a  st.b r0,0x4[r6]
ram:0009804e  st.b r0,0x5[r6]
ram:00098052  st.h r0,0x6[r6]
ram:00098056  mov 0x1,r15
ram:00098058  st.b r15,0x8[r6]
ram:0009805c  mov 0xd9c94,r14
ram:00098062  st.w r14,0x0[r6]
ram:00098066  LAB_ram_00098066: mov r6,r11
ram:00098068  mov r11,r10
ram:0009806a  ld.w 0x0[sp],lp
ram:0009806e  add 0x4,sp
ram:00098070  jmp [lp]
*/

// FUN_ram_00091020 @ ram:00091020  (102 bytes)

undefined4 * FUN_ram_00091020(undefined4 *param_1)

{
  if ((param_1 != (undefined4 *)0x0) ||
     (param_1 = (undefined4 *)FUN_ram_000b52a6(0x10), param_1 != (undefined4 *)0x0)) {
    *param_1 = &DAT_ram_000d8ea0;
    *param_1 = &DAT_ram_000d891c;
    *(undefined1 *)(param_1 + 1) = 0;
    *(undefined1 *)((int)param_1 + 5) = 0;
    *(undefined2 *)((int)param_1 + 6) = 0;
    *(undefined1 *)(param_1 + 2) = 1;
    *param_1 = &DAT_ram_000d895c;
    *(undefined1 *)(param_1 + 3) = 0;
    *(undefined1 *)((int)param_1 + 0xd) = 0;
  }
  return param_1;
}


/* ---- disassembly ----
ram:00091020  add -0x4,sp
ram:00091022  st.w lp,0x0[sp]
ram:00091026  cmp r0,r6
ram:00091028  bne 0x0009103a
ram:0009102a  movea 0x10,r0,r6
ram:0009102e  jarl 0x000b52a6,lp
ram:00091032  mov r10,r11
ram:00091034  mov r11,r6
ram:00091036  cmp r0,r6
ram:00091038  be 0x0009107a
ram:0009103a  LAB_ram_0009103a: mov 0xd8ea0,r17
ram:00091040  st.w r17,0x0[r6]
ram:00091044  mov 0xd891c,r16
ram:0009104a  st.w r16,0x0[r6]
ram:0009104e  st.b r0,0x4[r6]
ram:00091052  st.b r0,0x5[r6]
ram:00091056  st.h r0,0x6[r6]
ram:0009105a  mov 0x1,r15
ram:0009105c  st.b r15,0x8[r6]
ram:00091060  mov 0xd895c,r14
ram:00091066  st.w r14,0x0[r6]
ram:0009106a  st.b r0,0xc[r6]
ram:0009106e  movea 0xc,r6,r12
ram:00091072  addi 0x1,r12,r13
ram:00091076  st.b r0,0x0[r13]
ram:0009107a  LAB_ram_0009107a: mov r6,r11
ram:0009107c  mov r11,r10
ram:0009107e  ld.w 0x0[sp],lp
ram:00091082  add 0x4,sp
ram:00091084  jmp [lp]
*/

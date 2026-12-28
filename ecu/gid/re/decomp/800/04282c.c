// FUN_ram_0004282c @ ram:0004282c  (142 bytes)

undefined4 FUN_ram_0004282c(int param_1)

{
  if ((DAT_ram_01000297 == '\0') && (*(byte *)(*(int *)(param_1 + 8) + 1) < 7)) {
    DAT_ram_01000293 = **(undefined1 **)(param_1 + 8);
    DAT_ram_01000290 = (ushort)*(byte *)(*(int *)(param_1 + 8) + 1);
    FUN_ram_000abd0e(&DAT_ram_010089ac,*(int *)(param_1 + 8) + 2,
                     *(undefined1 *)(*(int *)(param_1 + 8) + 1));
    DAT_ram_01000297 = '\x01';
    FUN_ram_0001eb8a(&DAT_ram_01000288,0);
  }
  return 0;
}


/* ---- disassembly ----
ram:0004282c  add -0x4,sp
ram:0004282e  st.w lp,0x0[sp]
ram:00042832  mov r6,r9
ram:00042834  movhi 0x100,r0,r17
ram:00042838  ld.bu 0x297[r17],r17
ram:0004283c  cmp r0,r17
ram:0004283e  be 0x00042844
ram:00042840  mov 0x0,r11
ram:00042842  br 0x000428b0
ram:00042844  LAB_ram_00042844: ld.w 0x8[r9],r16
ram:00042848  add 0x1,r16
ram:0004284a  ld.bu 0x0[r16],r15
ram:0004284e  cmp 0x6,r15
ram:00042850  bnh 0x00042856
ram:00042852  mov 0x0,r11
ram:00042854  br 0x000428b0
ram:00042856  LAB_ram_00042856: ld.w 0x8[r9],r14
ram:0004285a  ld.bu 0x0[r14],r13
ram:0004285e  movhi 0x100,r0,r1
ram:00042862  st.b r13,0x293[r1]
ram:00042866  ld.w 0x8[r9],r12
ram:0004286a  add 0x1,r12
ram:0004286c  ld.bu 0x0[r12],r11
ram:00042870  movhi 0x100,r0,r1
ram:00042874  st.h r11,0x290[r1]
ram:00042878  mov 0x10089ac,r6
ram:0004287e  ld.w 0x8[r9],r17
ram:00042882  addi 0x2,r17,r10
ram:00042886  mov r10,r7
ram:00042888  ld.w 0x8[r9],r16
ram:0004288c  add 0x1,r16
ram:0004288e  ld.bu 0x0[r16],r15
ram:00042892  mov r15,r8
ram:00042894  jarl 0x000abd0e,lp
ram:00042898  mov 0x1,r14
ram:0004289a  movhi 0x100,r0,r1
ram:0004289e  st.b r14,0x297[r1]
ram:000428a2  mov 0x1000288,r6
ram:000428a8  mov 0x0,r7
ram:000428aa  jarl 0x0001eb8a,lp
ram:000428ae  mov 0x0,r11
ram:000428b0  LAB_ram_000428b0: mov r11,r10
ram:000428b2  ld.w 0x0[sp],lp
ram:000428b6  add 0x4,sp
ram:000428b8  jmp [lp]
*/

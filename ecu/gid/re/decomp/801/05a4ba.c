// FUN_ram_0005a4ba @ ram:0005a4ba  (76 bytes)

int FUN_ram_0005a4ba(int param_1)

{
  if ((param_1 != 0) || (param_1 = FUN_ram_000b6166(400), param_1 != 0)) {
    FUN_ram_0004f080(param_1);
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000d041c;
    *(undefined4 *)(param_1 + 0x188) = 0;
    *(undefined1 *)(param_1 + 0x18c) = 0;
    *(undefined1 *)(param_1 + 0x184) = 0;
    *(undefined2 *)(param_1 + 0x186) = 0;
  }
  return param_1;
}


/* ---- disassembly ----
ram:0005a4ba  add -0x8,sp
ram:0005a4bc  st.w lp,0x4[sp]
ram:0005a4c0  st.w r29,0x0[sp]
ram:0005a4c4  mov r6,r29
ram:0005a4c6  cmp r0,r29
ram:0005a4c8  bne 0x0005a4d8
ram:0005a4ca  movea 0x190,r0,r6
ram:0005a4ce  jarl 0x000b6166,lp
ram:0005a4d2  mov r10,r29
ram:0005a4d4  cmp r0,r29
ram:0005a4d6  be 0x0005a4f8
ram:0005a4d8  LAB_ram_0005a4d8: mov r29,r6
ram:0005a4da  jarl 0x0004f080,lp
ram:0005a4de  mov 0xd041c,r17
ram:0005a4e4  st.w r17,0x2c[r29]
ram:0005a4e8  st.w r0,0x188[r29]
ram:0005a4ec  st.b r0,0x18c[r29]
ram:0005a4f0  st.b r0,0x184[r29]
ram:0005a4f4  st.h r0,0x186[r29]
ram:0005a4f8  LAB_ram_0005a4f8: mov r29,r10
ram:0005a4fa  ld.w 0x0[sp],r29
ram:0005a4fe  ld.w 0x4[sp],lp
ram:0005a502  add 0x8,sp
ram:0005a504  jmp [lp]
*/

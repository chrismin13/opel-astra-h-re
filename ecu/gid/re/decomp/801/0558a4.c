// FUN_ram_000558a4 @ ram:000558a4  (80 bytes)

void FUN_ram_000558a4(int param_1)

{
  FUN_ram_0002ea64(DAT_ram_01000430,8);
  log_printf("OnDatasetTimeout()\r\n");
  if (*(char *)(param_1 + 0xd4) == '\0') {
    *(undefined1 *)(param_1 + 0xd4) = 1;
    FUN_ram_000557ba();
  }
  else if (*(char *)(param_1 + 0xd4) == '\x01') {
    FUN_ram_000557fc();
  }
  return;
}


/* ---- disassembly ----
ram:000558a4  add -0x8,sp
ram:000558a6  st.w lp,0x4[sp]
ram:000558aa  st.w r29,0x0[sp]
ram:000558ae  mov r6,r29
ram:000558b0  movhi 0x100,r0,r6
ram:000558b4  ld.w 0x430[r6],r6
ram:000558b8  mov 0x8,r7
ram:000558ba  jarl 0x0002ea64,lp
ram:000558be  mov 0xcf760,r6
ram:000558c4  jarl 0x0002eac0,lp
ram:000558c8  mov r29,r6
ram:000558ca  ld.bu 0xd4[r6],r15
ram:000558ce  cmp r0,r15
ram:000558d0  bne 0x000558e0
ram:000558d2  addi 0x1,r15,r16
ram:000558d6  st.b r16,0xd4[r6]
ram:000558da  jarl 0x000557ba,lp
ram:000558de  br 0x000558e8
ram:000558e0  LAB_ram_000558e0: cmp 0x1,r15
ram:000558e2  bne 0x000558e8
ram:000558e4  jarl 0x000557fc,lp
ram:000558e8  LAB_ram_000558e8: ld.w 0x0[sp],r29
ram:000558ec  ld.w 0x4[sp],lp
ram:000558f0  add 0x8,sp
ram:000558f2  jmp [lp]
*/

// FUN_ram_0005586a @ ram:0005586a  (80 bytes)

void FUN_ram_0005586a(int param_1)

{
  FUN_ram_0002ed06(DAT_ram_0100042c,8);
  log_printf("OnDatasetTimeout()\r\n");
  if (*(char *)(param_1 + 0xd4) == '\0') {
    *(undefined1 *)(param_1 + 0xd4) = 1;
    FUN_ram_00055780();
  }
  else if (*(char *)(param_1 + 0xd4) == '\x01') {
    FUN_ram_000557c2();
  }
  return;
}


/* ---- disassembly ----
ram:0005586a  add -0x8,sp
ram:0005586c  st.w lp,0x4[sp]
ram:00055870  st.w r29,0x0[sp]
ram:00055874  mov r6,r29
ram:00055876  movhi 0x100,r0,r6
ram:0005587a  ld.w 0x42c[r6],r6
ram:0005587e  mov 0x8,r7
ram:00055880  jarl 0x0002ed06,lp
ram:00055884  mov 0xce73c,r6
ram:0005588a  jarl 0x0002ed62,lp
ram:0005588e  mov r29,r6
ram:00055890  ld.bu 0xd4[r6],r15
ram:00055894  cmp r0,r15
ram:00055896  bne 0x000558a6
ram:00055898  addi 0x1,r15,r16
ram:0005589c  st.b r16,0xd4[r6]
ram:000558a0  jarl 0x00055780,lp
ram:000558a4  br 0x000558ae
ram:000558a6  LAB_ram_000558a6: cmp 0x1,r15
ram:000558a8  bne 0x000558ae
ram:000558aa  jarl 0x000557c2,lp
ram:000558ae  LAB_ram_000558ae: ld.w 0x0[sp],r29
ram:000558b2  ld.w 0x4[sp],lp
ram:000558b6  add 0x8,sp
ram:000558b8  jmp [lp]
*/

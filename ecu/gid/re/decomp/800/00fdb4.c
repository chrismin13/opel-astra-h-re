// FUN_ram_0000fdb4 @ ram:0000fdb4  (28 bytes)

void FUN_ram_0000fdb4(undefined1 *param_1,char param_2)

{
  if (param_1 != (undefined1 *)0x0) {
    for (; param_2 != '\0'; param_2 = param_2 + -1) {
      *param_1 = 0;
      param_1 = param_1 + 1;
    }
  }
  return;
}


/* ---- disassembly ----
ram:0000fdb4  zxb r7
ram:0000fdb6  cmp r0,r6
ram:0000fdb8  be 0x0000fdce
ram:0000fdba  br 0x0000fdc8
ram:0000fdbc  LAB_ram_0000fdbc: add -0x1,r7
ram:0000fdbe  zxb r7
ram:0000fdc0  st.b r0,0x0[r6]
ram:0000fdc4  addi 0x1,r6,r6
ram:0000fdc8  LAB_ram_0000fdc8: mov r7,r17
ram:0000fdca  cmp r0,r17
ram:0000fdcc  bh 0x0000fdbc
ram:0000fdce  LAB_ram_0000fdce: jmp [lp]
*/

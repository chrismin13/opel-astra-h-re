// il_clear @ ram:0000fe5c  (28 bytes)

/* Clears bytes */

void il_clear(undefined1 *param_1,char param_2)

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
ram:0000fe5c  zxb r7
ram:0000fe5e  cmp r0,r6
ram:0000fe60  be 0x0000fe76
ram:0000fe62  br 0x0000fe70
ram:0000fe64  LAB_ram_0000fe64: add -0x1,r7
ram:0000fe66  zxb r7
ram:0000fe68  st.b r0,0x0[r6]
ram:0000fe6c  addi 0x1,r6,r6
ram:0000fe70  LAB_ram_0000fe70: mov r7,r17
ram:0000fe72  cmp r0,r17
ram:0000fe74  bh 0x0000fe64
ram:0000fe76  LAB_ram_0000fe76: jmp [lp]
*/

// FUN_ram_0009ee70 @ ram:0009ee70  (36 bytes)

void FUN_ram_0009ee70(int param_1)

{
  if (*(char *)(param_1 + 0x2a) != '\0') {
    FUN_ram_0009ee94(param_1,*(undefined1 *)(param_1 + 0x2a));
  }
  return;
}


/* ---- disassembly ----
ram:0009ee70  add -0x4,sp
ram:0009ee72  st.w lp,0x0[sp]
ram:0009ee76  mov r6,r10
ram:0009ee78  ld.bu 0x2a[r10],r17
ram:0009ee7c  cmp r0,r17
ram:0009ee7e  be 0x0009ee8c
ram:0009ee80  mov r10,r6
ram:0009ee82  ld.bu 0x2a[r10],r16
ram:0009ee86  mov r16,r7
ram:0009ee88  jarl 0x0009ee94,lp
ram:0009ee8c  LAB_ram_0009ee8c: ld.w 0x0[sp],lp
ram:0009ee90  add 0x4,sp
ram:0009ee92  jmp [lp]
*/

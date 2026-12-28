// FUN_ram_0000fd68 @ ram:0000fd68  (38 bytes)

void FUN_ram_0000fd68(undefined1 *param_1,undefined1 *param_2,char param_3)

{
  if (param_1 != (undefined1 *)0x0) {
    for (; param_3 != '\0'; param_3 = param_3 + -1) {
      *param_1 = *param_2;
      param_1 = param_1 + 1;
      param_2 = param_2 + 1;
    }
  }
  return;
}


/* ---- disassembly ----
ram:0000fd68  zxb r8
ram:0000fd6a  cmp r0,r6
ram:0000fd6c  be 0x0000fd8c
ram:0000fd6e  br 0x0000fd86
ram:0000fd70  LAB_ram_0000fd70: add -0x1,r8
ram:0000fd72  zxb r8
ram:0000fd74  add 0x1,r7
ram:0000fd76  addi -0x1,r7,r17
ram:0000fd7a  ld.bu 0x0[r17],r16
ram:0000fd7e  st.b r16,0x0[r6]
ram:0000fd82  addi 0x1,r6,r6
ram:0000fd86  LAB_ram_0000fd86: mov r8,r15
ram:0000fd88  cmp r0,r15
ram:0000fd8a  bh 0x0000fd70
ram:0000fd8c  LAB_ram_0000fd8c: jmp [lp]
*/

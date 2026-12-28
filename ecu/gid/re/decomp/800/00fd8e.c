// FUN_ram_0000fd8e @ ram:0000fd8e  (38 bytes)

void FUN_ram_0000fd8e(undefined1 *param_1,undefined1 *param_2,char param_3)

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
ram:0000fd8e  zxb r8
ram:0000fd90  cmp r0,r6
ram:0000fd92  be 0x0000fdb2
ram:0000fd94  br 0x0000fdac
ram:0000fd96  LAB_ram_0000fd96: add -0x1,r8
ram:0000fd98  zxb r8
ram:0000fd9a  add 0x1,r7
ram:0000fd9c  addi -0x1,r7,r17
ram:0000fda0  ld.bu 0x0[r17],r16
ram:0000fda4  st.b r16,0x0[r6]
ram:0000fda8  addi 0x1,r6,r6
ram:0000fdac  LAB_ram_0000fdac: mov r8,r15
ram:0000fdae  cmp r0,r15
ram:0000fdb0  bh 0x0000fd96
ram:0000fdb2  LAB_ram_0000fdb2: jmp [lp]
*/

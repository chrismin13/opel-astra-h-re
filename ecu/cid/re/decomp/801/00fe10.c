// il_copy_rom @ ram:0000fe10  (38 bytes)

/* Copies default data */

void il_copy_rom(undefined1 *param_1,undefined1 *param_2,char param_3)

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
ram:0000fe10  zxb r8
ram:0000fe12  cmp r0,r6
ram:0000fe14  be 0x0000fe34
ram:0000fe16  br 0x0000fe2e
ram:0000fe18  LAB_ram_0000fe18: add -0x1,r8
ram:0000fe1a  zxb r8
ram:0000fe1c  add 0x1,r7
ram:0000fe1e  addi -0x1,r7,r17
ram:0000fe22  ld.bu 0x0[r17],r16
ram:0000fe26  st.b r16,0x0[r6]
ram:0000fe2a  addi 0x1,r6,r6
ram:0000fe2e  LAB_ram_0000fe2e: mov r8,r15
ram:0000fe30  cmp r0,r15
ram:0000fe32  bh 0x0000fe18
ram:0000fe34  LAB_ram_0000fe34: jmp [lp]
*/

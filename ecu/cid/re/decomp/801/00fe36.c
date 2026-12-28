// il_copy_ram @ ram:0000fe36  (38 bytes)

/* Copies data; unused */

void il_copy_ram(undefined1 *param_1,undefined1 *param_2,char param_3)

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
ram:0000fe36  zxb r8
ram:0000fe38  cmp r0,r6
ram:0000fe3a  be 0x0000fe5a
ram:0000fe3c  br 0x0000fe54
ram:0000fe3e  LAB_ram_0000fe3e: add -0x1,r8
ram:0000fe40  zxb r8
ram:0000fe42  add 0x1,r7
ram:0000fe44  addi -0x1,r7,r17
ram:0000fe48  ld.bu 0x0[r17],r16
ram:0000fe4c  st.b r16,0x0[r6]
ram:0000fe50  addi 0x1,r6,r6
ram:0000fe54  LAB_ram_0000fe54: mov r8,r15
ram:0000fe56  cmp r0,r15
ram:0000fe58  bh 0x0000fe3e
ram:0000fe5a  LAB_ram_0000fe5a: jmp [lp]
*/

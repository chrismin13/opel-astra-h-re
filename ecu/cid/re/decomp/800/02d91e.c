// shell_cmd_section_dctrl @ ram:0002d91e  (76 bytes)

/* Group heading "dctrl" of the help list */

undefined4 shell_cmd_section_dctrl(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_1 != 0) {
    if (param_1 == 1) {
      uVar1 = 1;
    }
    else if (param_1 < 3) {
      strcpy(param_2,&DAT_ram_000bcb7c);
      uVar1 = 1;
    }
    else if (param_1 == 3) {
      strcpy(param_2,"dctrl");
      uVar1 = 1;
    }
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0002d91e  add -0x4,sp
ram:0002d920  st.w lp,0x0[sp]
ram:0002d924  mov r7,r10
ram:0002d926  mov 0x0,r11
ram:0002d928  mov r6,r12
ram:0002d92a  cmp 0x1,r12
ram:0002d92c  bc 0x0002d95a
ram:0002d92e  be 0x0002d938
ram:0002d930  cmp 0x3,r12
ram:0002d932  bc 0x0002d94c
ram:0002d934  be 0x0002d93c
ram:0002d936  br 0x0002d95a
ram:0002d938  LAB_ram_0002d938: mov 0x1,r11
ram:0002d93a  br 0x0002d95a
ram:0002d93c  LAB_ram_0002d93c: mov r10,r6
ram:0002d93e  mov 0xbcb74,r7
ram:0002d944  jarl 0x000b8076,lp
ram:0002d948  mov 0x1,r11
ram:0002d94a  br 0x0002d95a
ram:0002d94c  LAB_ram_0002d94c: mov r10,r6
ram:0002d94e  mov 0xbcb7c,r7
ram:0002d954  jarl 0x000b8076,lp
ram:0002d958  mov 0x1,r11
ram:0002d95a  LAB_ram_0002d95a: mov r11,r17
ram:0002d95c  mov r17,r11
ram:0002d95e  zxb r11
ram:0002d960  mov r11,r10
ram:0002d962  ld.w 0x0[sp],lp
ram:0002d966  add 0x4,sp
ram:0002d968  jmp [lp]
*/

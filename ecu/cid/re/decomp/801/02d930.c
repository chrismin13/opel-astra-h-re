// shell_cmd_section_dctrl @ ram:0002d930  (76 bytes)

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
      strcpy(param_2,&DAT_ram_000bda48);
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
ram:0002d930  add -0x4,sp
ram:0002d932  st.w lp,0x0[sp]
ram:0002d936  mov r7,r10
ram:0002d938  mov 0x0,r11
ram:0002d93a  mov r6,r12
ram:0002d93c  cmp 0x1,r12
ram:0002d93e  bc 0x0002d96c
ram:0002d940  be 0x0002d94a
ram:0002d942  cmp 0x3,r12
ram:0002d944  bc 0x0002d95e
ram:0002d946  be 0x0002d94e
ram:0002d948  br 0x0002d96c
ram:0002d94a  LAB_ram_0002d94a: mov 0x1,r11
ram:0002d94c  br 0x0002d96c
ram:0002d94e  LAB_ram_0002d94e: mov r10,r6
ram:0002d950  mov 0xbda40,r7
ram:0002d956  jarl 0x000b8f26,lp
ram:0002d95a  mov 0x1,r11
ram:0002d95c  br 0x0002d96c
ram:0002d95e  LAB_ram_0002d95e: mov r10,r6
ram:0002d960  mov 0xbda48,r7
ram:0002d966  jarl 0x000b8f26,lp
ram:0002d96a  mov 0x1,r11
ram:0002d96c  LAB_ram_0002d96c: mov r11,r17
ram:0002d96e  mov r17,r11
ram:0002d970  zxb r11
ram:0002d972  mov r11,r10
ram:0002d974  ld.w 0x0[sp],lp
ram:0002d978  add 0x4,sp
ram:0002d97a  jmp [lp]
*/

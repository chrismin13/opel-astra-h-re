// log_level_text @ ram:0002e668  (212 bytes)

/* Writes the level name; an error line also counts in the crash log (03BBAA) */

void log_level_text(byte param_1)

{
  if (param_1 < 8) {
    if (param_1 == 1) {
      strcpy(&DAT_ram_010d5b3f,"ERROR,\t");
      errstat_count_5();
      return;
    }
    if (param_1 == 2) {
      strcpy(&DAT_ram_010d5b3f,"WARN,\t");
      return;
    }
    if (param_1 == 4) {
      strcpy(&DAT_ram_010d5b3f,"GEN,\t");
      return;
    }
  }
  else {
    if (param_1 == 8) {
      strcpy(&DAT_ram_010d5b3f,"VERB,\t");
      return;
    }
    if (param_1 == 0x10) {
      strcpy(&DAT_ram_010d5b3f,"SPEC,\t");
      return;
    }
    if (param_1 == 0x20) {
      strcpy(&DAT_ram_010d5b3f,"FUNC,\t");
      return;
    }
    if (param_1 == 0x40) {
      strcpy(&DAT_ram_010d5b3f,"MSG,\t");
      return;
    }
  }
  strcpy(&DAT_ram_010d5b3f,"UnKnownType, ");
  return;
}


/* ---- disassembly ----
ram:0002e668  add -0x4,sp
ram:0002e66a  st.w lp,0x0[sp]
ram:0002e66e  zxb r6
ram:0002e670  mov r6,r10
ram:0002e672  cmp 0x8,r10
ram:0002e674  bnc 0x0002e684
ram:0002e676  cmp 0x1,r10
ram:0002e678  be 0x0002e6a2
ram:0002e67a  cmp 0x2,r10
ram:0002e67c  be 0x0002e6b8
ram:0002e67e  cmp 0x4,r10
ram:0002e680  be 0x0002e6ca
ram:0002e682  br 0x0002e724
ram:0002e684  LAB_ram_0002e684: cmp 0x8,r10
ram:0002e686  be 0x0002e6dc
ram:0002e688  movea 0x10,r0,r18
ram:0002e68c  cmp r18,r10
ram:0002e68e  be 0x0002e6ee
ram:0002e690  movea 0x20,r0,r18
ram:0002e694  cmp r18,r10
ram:0002e696  be 0x0002e700
ram:0002e698  movea 0x40,r0,r18
ram:0002e69c  cmp r18,r10
ram:0002e69e  be 0x0002e712
ram:0002e6a0  br 0x0002e724
ram:0002e6a2  LAB_ram_0002e6a2: mov 0x10d5b3f,r6
ram:0002e6a8  mov 0xbdca8,r7
ram:0002e6ae  jarl 0x000b8f26,lp
ram:0002e6b2  jarl 0x0003b172,lp
ram:0002e6b6  br 0x0002e734
ram:0002e6b8  LAB_ram_0002e6b8: mov 0x10d5b3f,r6
ram:0002e6be  mov 0xbdcc0,r7
ram:0002e6c4  jarl 0x000b8f26,lp
ram:0002e6c8  br 0x0002e734
ram:0002e6ca  LAB_ram_0002e6ca: mov 0x10d5b3f,r6
ram:0002e6d0  mov 0xbdcb0,r7
ram:0002e6d6  jarl 0x000b8f26,lp
ram:0002e6da  br 0x0002e734
ram:0002e6dc  LAB_ram_0002e6dc: mov 0x10d5b3f,r6
ram:0002e6e2  mov 0xbdcc8,r7
ram:0002e6e8  jarl 0x000b8f26,lp
ram:0002e6ec  br 0x0002e734
ram:0002e6ee  LAB_ram_0002e6ee: mov 0x10d5b3f,r6
ram:0002e6f4  mov 0xbdcd0,r7
ram:0002e6fa  jarl 0x000b8f26,lp
ram:0002e6fe  br 0x0002e734
ram:0002e700  LAB_ram_0002e700: mov 0x10d5b3f,r6
ram:0002e706  mov 0xbdcd8,r7
ram:0002e70c  jarl 0x000b8f26,lp
ram:0002e710  br 0x0002e734
ram:0002e712  LAB_ram_0002e712: mov 0x10d5b3f,r6
ram:0002e718  mov 0xbdcb8,r7
ram:0002e71e  jarl 0x000b8f26,lp
ram:0002e722  br 0x0002e734
ram:0002e724  LAB_ram_0002e724: mov 0x10d5b3f,r6
ram:0002e72a  mov 0xbdce0,r7
ram:0002e730  jarl 0x000b8f26,lp
ram:0002e734  LAB_ram_0002e734: ld.w 0x0[sp],lp
ram:0002e738  add 0x4,sp
ram:0002e73a  jmp [lp]
*/

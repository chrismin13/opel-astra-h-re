// log_level_text @ ram:0002e656  (212 bytes)

/* Writes the level name; an error line also counts in the crash log (03BBAA) */

void log_level_text(byte param_1)

{
  if (param_1 < 8) {
    if (param_1 == 1) {
      strcpy(&DAT_ram_010d5217,"ERROR,\t");
      errstat_count_5();
      return;
    }
    if (param_1 == 2) {
      strcpy(&DAT_ram_010d5217,"WARN,\t");
      return;
    }
    if (param_1 == 4) {
      strcpy(&DAT_ram_010d5217,"GEN,\t");
      return;
    }
  }
  else {
    if (param_1 == 8) {
      strcpy(&DAT_ram_010d5217,"VERB,\t");
      return;
    }
    if (param_1 == 0x10) {
      strcpy(&DAT_ram_010d5217,"SPEC,\t");
      return;
    }
    if (param_1 == 0x20) {
      strcpy(&DAT_ram_010d5217,"FUNC,\t");
      return;
    }
    if (param_1 == 0x40) {
      strcpy(&DAT_ram_010d5217,"MSG,\t");
      return;
    }
  }
  strcpy(&DAT_ram_010d5217,"UnKnownType, ");
  return;
}


/* ---- disassembly ----
ram:0002e656  add -0x4,sp
ram:0002e658  st.w lp,0x0[sp]
ram:0002e65c  zxb r6
ram:0002e65e  mov r6,r10
ram:0002e660  cmp 0x8,r10
ram:0002e662  bnc 0x0002e672
ram:0002e664  cmp 0x1,r10
ram:0002e666  be 0x0002e690
ram:0002e668  cmp 0x2,r10
ram:0002e66a  be 0x0002e6a6
ram:0002e66c  cmp 0x4,r10
ram:0002e66e  be 0x0002e6b8
ram:0002e670  br 0x0002e712
ram:0002e672  LAB_ram_0002e672: cmp 0x8,r10
ram:0002e674  be 0x0002e6ca
ram:0002e676  movea 0x10,r0,r18
ram:0002e67a  cmp r18,r10
ram:0002e67c  be 0x0002e6dc
ram:0002e67e  movea 0x20,r0,r18
ram:0002e682  cmp r18,r10
ram:0002e684  be 0x0002e6ee
ram:0002e686  movea 0x40,r0,r18
ram:0002e68a  cmp r18,r10
ram:0002e68c  be 0x0002e700
ram:0002e68e  br 0x0002e712
ram:0002e690  LAB_ram_0002e690: mov 0x10d5217,r6
ram:0002e696  mov 0xbcddc,r7
ram:0002e69c  jarl 0x000b8076,lp
ram:0002e6a0  jarl 0x0003b154,lp
ram:0002e6a4  br 0x0002e722
ram:0002e6a6  LAB_ram_0002e6a6: mov 0x10d5217,r6
ram:0002e6ac  mov 0xbcdf4,r7
ram:0002e6b2  jarl 0x000b8076,lp
ram:0002e6b6  br 0x0002e722
ram:0002e6b8  LAB_ram_0002e6b8: mov 0x10d5217,r6
ram:0002e6be  mov 0xbcde4,r7
ram:0002e6c4  jarl 0x000b8076,lp
ram:0002e6c8  br 0x0002e722
ram:0002e6ca  LAB_ram_0002e6ca: mov 0x10d5217,r6
ram:0002e6d0  mov 0xbcdfc,r7
ram:0002e6d6  jarl 0x000b8076,lp
ram:0002e6da  br 0x0002e722
ram:0002e6dc  LAB_ram_0002e6dc: mov 0x10d5217,r6
ram:0002e6e2  mov 0xbce04,r7
ram:0002e6e8  jarl 0x000b8076,lp
ram:0002e6ec  br 0x0002e722
ram:0002e6ee  LAB_ram_0002e6ee: mov 0x10d5217,r6
ram:0002e6f4  mov 0xbce0c,r7
ram:0002e6fa  jarl 0x000b8076,lp
ram:0002e6fe  br 0x0002e722
ram:0002e700  LAB_ram_0002e700: mov 0x10d5217,r6
ram:0002e706  mov 0xbcdec,r7
ram:0002e70c  jarl 0x000b8076,lp
ram:0002e710  br 0x0002e722
ram:0002e712  LAB_ram_0002e712: mov 0x10d5217,r6
ram:0002e718  mov 0xbce14,r7
ram:0002e71e  jarl 0x000b8076,lp
ram:0002e722  LAB_ram_0002e722: ld.w 0x0[sp],lp
ram:0002e726  add 0x4,sp
ram:0002e728  jmp [lp]
*/

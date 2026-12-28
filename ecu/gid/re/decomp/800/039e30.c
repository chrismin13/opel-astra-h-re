// FUN_ram_00039e30 @ ram:00039e30  (78 bytes)

void FUN_ram_00039e30(char param_1)

{
  if ((param_1 == '\0') || ((DAT_ram_01044eb4 & 0x20) != 0)) {
    if ((param_1 == '\0') && ((DAT_ram_01044eb4 & 0x20) != 0)) {
      DAT_ram_01044eb4 = DAT_ram_01044eb4 & 0xdf;
      FUN_ram_000120a4(0);
    }
  }
  else {
    DAT_ram_01044eb4 = DAT_ram_01044eb4 | 0x20;
    FUN_ram_000120a4(0);
  }
  return;
}


/* ---- disassembly ----
ram:00039e30  add -0x4,sp
ram:00039e32  st.w lp,0x0[sp]
ram:00039e36  zxb r6
ram:00039e38  mov r6,r17
ram:00039e3a  cmp r0,r17
ram:00039e3c  be 0x00039e58
ram:00039e3e  movhi 0x104,r0,r1
ram:00039e42  tst1 0x5,0x4eb4[r1]
ram:00039e46  bne 0x00039e58
ram:00039e48  movhi 0x104,r0,r1
ram:00039e4c  set1 0x5,0x4eb4[r1]
ram:00039e50  mov 0x0,r6
ram:00039e52  jarl 0x000120a4,lp
ram:00039e56  br 0x00039e76
ram:00039e58  LAB_ram_00039e58: mov r6,r16
ram:00039e5a  cmp r0,r16
ram:00039e5c  bne 0x00039e76
ram:00039e5e  movhi 0x104,r0,r1
ram:00039e62  tst1 0x5,0x4eb4[r1]
ram:00039e66  be 0x00039e76
ram:00039e68  movhi 0x104,r0,r1
ram:00039e6c  clr1 0x5,0x4eb4[r1]
ram:00039e70  mov 0x0,r6
ram:00039e72  jarl 0x000120a4,lp
ram:00039e76  LAB_ram_00039e76: ld.w 0x0[sp],lp
ram:00039e7a  add 0x4,sp
ram:00039e7c  jmp [lp]
*/

// FUN_ram_00039b9a @ ram:00039b9a  (78 bytes)

void FUN_ram_00039b9a(char param_1)

{
  if ((param_1 == '\0') || ((DAT_ram_010457dc & 0x20) != 0)) {
    if ((param_1 == '\0') && ((DAT_ram_010457dc & 0x20) != 0)) {
      DAT_ram_010457dc = DAT_ram_010457dc & 0xdf;
      FUN_ram_000120a4(0);
    }
  }
  else {
    DAT_ram_010457dc = DAT_ram_010457dc | 0x20;
    FUN_ram_000120a4(0);
  }
  return;
}


/* ---- disassembly ----
ram:00039b9a  add -0x4,sp
ram:00039b9c  st.w lp,0x0[sp]
ram:00039ba0  zxb r6
ram:00039ba2  mov r6,r17
ram:00039ba4  cmp r0,r17
ram:00039ba6  be 0x00039bc2
ram:00039ba8  movhi 0x104,r0,r1
ram:00039bac  tst1 0x5,0x57dc[r1]
ram:00039bb0  bne 0x00039bc2
ram:00039bb2  movhi 0x104,r0,r1
ram:00039bb6  set1 0x5,0x57dc[r1]
ram:00039bba  mov 0x0,r6
ram:00039bbc  jarl 0x000120a4,lp
ram:00039bc0  br 0x00039be0
ram:00039bc2  LAB_ram_00039bc2: mov r6,r16
ram:00039bc4  cmp r0,r16
ram:00039bc6  bne 0x00039be0
ram:00039bc8  movhi 0x104,r0,r1
ram:00039bcc  tst1 0x5,0x57dc[r1]
ram:00039bd0  be 0x00039be0
ram:00039bd2  movhi 0x104,r0,r1
ram:00039bd6  clr1 0x5,0x57dc[r1]
ram:00039bda  mov 0x0,r6
ram:00039bdc  jarl 0x000120a4,lp
ram:00039be0  LAB_ram_00039be0: ld.w 0x0[sp],lp
ram:00039be4  add 0x4,sp
ram:00039be6  jmp [lp]
*/

// FUN_ram_00013fda @ ram:00013fda  (82 bytes)

void FUN_ram_00013fda(void)

{
  FUN_ram_00013ab8();
  DAT_ram_01003100 = 6;
  DAT_ram_01044de4 = DAT_ram_01044de4 & 0xe7;
  DAT_ram_01044de6 = 0;
  DAT_ram_01044de8 = 0;
  FUN_ram_0000a046(0);
  if ((DAT_ram_01003111 & 0x10) != 0) {
    FUN_ram_0000a0d6(0);
  }
  return;
}


/* ---- disassembly ----
ram:00013fda  add -0x4,sp
ram:00013fdc  st.w lp,0x0[sp]
ram:00013fe0  jarl 0x00013ab8,lp
ram:00013fe4  mov 0x6,r17
ram:00013fe6  movhi 0x100,r0,r1
ram:00013fea  st.w r17,0x3100[r1]
ram:00013fee  movhi 0x104,r0,r1
ram:00013ff2  clr1 0x3,0x4de4[r1]
ram:00013ff6  movhi 0x104,r0,r1
ram:00013ffa  clr1 0x4,0x4de4[r1]
ram:00013ffe  movhi 0x104,r0,r1
ram:00014002  st.h r0,0x4de6[r1]
ram:00014006  movhi 0x104,r0,r1
ram:0001400a  st.b r0,0x4de8[r1]
ram:0001400e  mov 0x0,r6
ram:00014010  jarl 0x0000a046,lp
ram:00014014  movhi 0x100,r0,r1
ram:00014018  tst1 0x4,0x3111[r1]
ram:0001401c  be 0x00014024
ram:0001401e  mov 0x0,r6
ram:00014020  jarl 0x0000a0d6,lp
ram:00014024  LAB_ram_00014024: ld.w 0x0[sp],lp
ram:00014028  add 0x4,sp
ram:0001402a  jmp [lp]
*/

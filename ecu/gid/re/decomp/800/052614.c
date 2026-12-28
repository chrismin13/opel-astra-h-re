// FUN_ram_00052614 @ ram:00052614  (56 bytes)

void FUN_ram_00052614(undefined4 param_1)

{
  FUN_ram_000521f2(param_1,0xff);
  FUN_ram_000535de(&DAT_ram_01028818);
  FUN_ram_00038f1e(param_1,FUN_ram_00052144,5);
  return;
}


/* ---- disassembly ----
ram:00052614  add -0x8,sp
ram:00052616  st.w lp,0x4[sp]
ram:0005261a  st.w r29,0x0[sp]
ram:0005261e  mov r6,r29
ram:00052620  movea 0xff,r0,r7
ram:00052624  jarl 0x000521f2,lp
ram:00052628  mov 0x1028818,r6
ram:0005262e  jarl 0x000535de,lp
ram:00052632  mov r29,r6
ram:00052634  mov 0x52144,r7
ram:0005263a  mov 0x5,r8
ram:0005263c  jarl 0x00038f1e,lp
ram:00052640  ld.w 0x0[sp],r29
ram:00052644  ld.w 0x4[sp],lp
ram:00052648  add 0x8,sp
ram:0005264a  jmp [lp]
*/

// FUN_ram_00052636 @ ram:00052636  (56 bytes)

void FUN_ram_00052636(undefined4 param_1)

{
  FUN_ram_00052214(param_1,0xff);
  FUN_ram_00053618(&DAT_ram_01028948);
  FUN_ram_00038c7c(param_1,FUN_ram_00052166,5);
  return;
}


/* ---- disassembly ----
ram:00052636  add -0x8,sp
ram:00052638  st.w lp,0x4[sp]
ram:0005263c  st.w r29,0x0[sp]
ram:00052640  mov r6,r29
ram:00052642  movea 0xff,r0,r7
ram:00052646  jarl 0x00052214,lp
ram:0005264a  mov 0x1028948,r6
ram:00052650  jarl 0x00053618,lp
ram:00052654  mov r29,r6
ram:00052656  mov 0x52166,r7
ram:0005265c  mov 0x5,r8
ram:0005265e  jarl 0x00038c7c,lp
ram:00052662  ld.w 0x0[sp],r29
ram:00052666  ld.w 0x4[sp],lp
ram:0005266a  add 0x8,sp
ram:0005266c  jmp [lp]
*/

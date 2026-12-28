// FUN_ram_000aa2f2 @ ram:000aa2f2  (104 bytes)

void FUN_ram_000aa2f2(byte param_1)

{
  FUN_ram_00037ca0(&DAT_ram_01071e84,&DAT_ram_01071ea4,0x800);
  FUN_ram_00037ca0(&DAT_ram_01071e94,&DAT_ram_010726a4,0x800);
  FUN_ram_000aad0c();
  if (param_1 == 0) {
    FUN_ram_000aad26(0,0x84);
  }
  else {
    FUN_ram_000aad26(0,param_1 & 0x9f);
  }
  return;
}


/* ---- disassembly ----
ram:000aa2f2  add -0x8,sp
ram:000aa2f4  st.w lp,0x4[sp]
ram:000aa2f8  st.w r29,0x0[sp]
ram:000aa2fc  mov r6,r29
ram:000aa2fe  zxb r29
ram:000aa300  mov 0x1071e84,r6
ram:000aa306  mov 0x1071ea4,r7
ram:000aa30c  movea 0x800,r0,r8
ram:000aa310  jarl 0x00037ca0,lp
ram:000aa314  mov 0x1071e94,r6
ram:000aa31a  mov 0x10726a4,r7
ram:000aa320  movea 0x800,r0,r8
ram:000aa324  jarl 0x00037ca0,lp
ram:000aa328  jarl 0x000aad0c,lp
ram:000aa32c  mov r29,r17
ram:000aa32e  cmp r0,r17
ram:000aa330  be 0x000aa344
ram:000aa332  andi 0x9f,r29,r29
ram:000aa336  zxb r29
ram:000aa338  mov r29,r16
ram:000aa33a  mov r16,r7
ram:000aa33c  mov 0x0,r6
ram:000aa33e  jarl 0x000aad26,lp
ram:000aa342  br 0x000aa34e
ram:000aa344  LAB_ram_000aa344: mov 0x0,r6
ram:000aa346  movea 0x84,r0,r7
ram:000aa34a  jarl 0x000aad26,lp
ram:000aa34e  LAB_ram_000aa34e: ld.w 0x4[sp],lp
ram:000aa352  ld.w 0x0[sp],r29
ram:000aa356  add 0x8,sp
ram:000aa358  jmp [lp]
*/

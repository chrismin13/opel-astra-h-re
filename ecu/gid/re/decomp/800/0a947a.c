// FUN_ram_000a947a @ ram:000a947a  (104 bytes)

void FUN_ram_000a947a(byte param_1)

{
  FUN_ram_00037f42(&DAT_ram_0107155c,&DAT_ram_0107157c,0x800);
  FUN_ram_00037f42(&DAT_ram_0107156c,&DAT_ram_01071d7c,0x800);
  FUN_ram_000a9e4e();
  if (param_1 == 0) {
    FUN_ram_000a9e68(0,0x84);
  }
  else {
    FUN_ram_000a9e68(0,param_1 & 0x9f);
  }
  return;
}


/* ---- disassembly ----
ram:000a947a  add -0x8,sp
ram:000a947c  st.w lp,0x4[sp]
ram:000a9480  st.w r29,0x0[sp]
ram:000a9484  mov r6,r29
ram:000a9486  zxb r29
ram:000a9488  mov 0x107155c,r6
ram:000a948e  mov 0x107157c,r7
ram:000a9494  movea 0x800,r0,r8
ram:000a9498  jarl 0x00037f42,lp
ram:000a949c  mov 0x107156c,r6
ram:000a94a2  mov 0x1071d7c,r7
ram:000a94a8  movea 0x800,r0,r8
ram:000a94ac  jarl 0x00037f42,lp
ram:000a94b0  jarl 0x000a9e4e,lp
ram:000a94b4  mov r29,r17
ram:000a94b6  cmp r0,r17
ram:000a94b8  be 0x000a94cc
ram:000a94ba  andi 0x9f,r29,r29
ram:000a94be  zxb r29
ram:000a94c0  mov r29,r16
ram:000a94c2  mov r16,r7
ram:000a94c4  mov 0x0,r6
ram:000a94c6  jarl 0x000a9e68,lp
ram:000a94ca  br 0x000a94d6
ram:000a94cc  LAB_ram_000a94cc: mov 0x0,r6
ram:000a94ce  movea 0x84,r0,r7
ram:000a94d2  jarl 0x000a9e68,lp
ram:000a94d6  LAB_ram_000a94d6: ld.w 0x4[sp],lp
ram:000a94da  ld.w 0x0[sp],r29
ram:000a94de  add 0x8,sp
ram:000a94e0  jmp [lp]
*/

// FUN_ram_000a2bde @ ram:000a2bde  (48 bytes)

void FUN_ram_000a2bde(int param_1)

{
  FUN_ram_000acbce(param_1 + 1,&DAT_ram_01041e16,3);
  FUN_ram_000acc18(&DAT_ram_01041e16,0,3);
  return;
}


/* ---- disassembly ----
ram:000a2bde  add -0x4,sp
ram:000a2be0  st.w lp,0x0[sp]
ram:000a2be4  mov r6,r10
ram:000a2be6  addi 0x1,r10,r17
ram:000a2bea  mov r17,r6
ram:000a2bec  mov 0x1041e16,r7
ram:000a2bf2  mov 0x3,r8
ram:000a2bf4  jarl 0x000acbce,lp
ram:000a2bf8  mov 0x1041e16,r6
ram:000a2bfe  mov 0x0,r7
ram:000a2c00  mov 0x3,r8
ram:000a2c02  jarl 0x000acc18,lp
ram:000a2c06  ld.w 0x0[sp],lp
ram:000a2c0a  add 0x4,sp
ram:000a2c0c  jmp [lp]
*/

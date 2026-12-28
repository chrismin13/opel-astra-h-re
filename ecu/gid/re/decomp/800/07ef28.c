// FUN_ram_0007ef28 @ ram:0007ef28  (44 bytes)

void FUN_ram_0007ef28(undefined4 param_1,undefined4 param_2)

{
  FUN_ram_0007ed0a(param_1,param_2,"Store:",FUN_ram_00089f78,4);
  return;
}


/* ---- disassembly ----
ram:0007ef28  add -0x8,sp
ram:0007ef2a  st.w lp,0x4[sp]
ram:0007ef2e  mov r6,r10
ram:0007ef30  mov r7,r11
ram:0007ef32  mov r10,r6
ram:0007ef34  mov r11,r7
ram:0007ef36  mov 0x89f78,r9
ram:0007ef3c  mov 0x4,r17
ram:0007ef3e  st.w r17,0x0[sp]
ram:0007ef42  mov 0xd5b2c,r8
ram:0007ef48  jarl 0x0007ed0a,lp
ram:0007ef4c  ld.w 0x4[sp],lp
ram:0007ef50  add 0x8,sp
ram:0007ef52  jmp [lp]
*/

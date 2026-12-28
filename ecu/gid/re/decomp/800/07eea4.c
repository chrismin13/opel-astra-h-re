// FUN_ram_0007eea4 @ ram:0007eea4  (44 bytes)

void FUN_ram_0007eea4(undefined4 param_1,undefined4 param_2)

{
  FUN_ram_0007ed0a(param_1,param_2,&DAT_ram_000d5b14,FUN_ram_00089f30,1);
  return;
}


/* ---- disassembly ----
ram:0007eea4  add -0x8,sp
ram:0007eea6  st.w lp,0x4[sp]
ram:0007eeaa  mov r6,r10
ram:0007eeac  mov r7,r11
ram:0007eeae  mov r10,r6
ram:0007eeb0  mov r11,r7
ram:0007eeb2  mov 0x89f30,r9
ram:0007eeb8  mov 0x1,r17
ram:0007eeba  st.w r17,0x0[sp]
ram:0007eebe  mov 0xd5b14,r8
ram:0007eec4  jarl 0x0007ed0a,lp
ram:0007eec8  ld.w 0x4[sp],lp
ram:0007eecc  add 0x8,sp
ram:0007eece  jmp [lp]
*/

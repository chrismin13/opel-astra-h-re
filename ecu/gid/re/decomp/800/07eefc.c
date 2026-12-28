// FUN_ram_0007eefc @ ram:0007eefc  (44 bytes)

void FUN_ram_0007eefc(undefined4 param_1,undefined4 param_2)

{
  FUN_ram_0007ed0a(param_1,param_2,&DAT_ram_000d5b24,FUN_ram_00089f60,3);
  return;
}


/* ---- disassembly ----
ram:0007eefc  add -0x8,sp
ram:0007eefe  st.w lp,0x4[sp]
ram:0007ef02  mov r6,r10
ram:0007ef04  mov r7,r11
ram:0007ef06  mov r10,r6
ram:0007ef08  mov r11,r7
ram:0007ef0a  mov 0x89f60,r9
ram:0007ef10  mov 0x3,r17
ram:0007ef12  st.w r17,0x0[sp]
ram:0007ef16  mov 0xd5b24,r8
ram:0007ef1c  jarl 0x0007ed0a,lp
ram:0007ef20  ld.w 0x4[sp],lp
ram:0007ef24  add 0x8,sp
ram:0007ef26  jmp [lp]
*/

// FUN_ram_0007f346 @ ram:0007f346  (44 bytes)

void FUN_ram_0007f346(undefined4 param_1,undefined4 param_2)

{
  FUN_ram_0007f1ac(param_1,param_2,&DAT_ram_000d6c50,FUN_ram_0008a8f6,1);
  return;
}


/* ---- disassembly ----
ram:0007f346  add -0x8,sp
ram:0007f348  st.w lp,0x4[sp]
ram:0007f34c  mov r6,r10
ram:0007f34e  mov r7,r11
ram:0007f350  mov r10,r6
ram:0007f352  mov r11,r7
ram:0007f354  mov 0x8a8f6,r9
ram:0007f35a  mov 0x1,r17
ram:0007f35c  st.w r17,0x0[sp]
ram:0007f360  mov 0xd6c50,r8
ram:0007f366  jarl 0x0007f1ac,lp
ram:0007f36a  ld.w 0x4[sp],lp
ram:0007f36e  add 0x8,sp
ram:0007f370  jmp [lp]
*/

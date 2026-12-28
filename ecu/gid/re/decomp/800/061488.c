// FUN_ram_00061488 @ ram:00061488  (62 bytes)

void FUN_ram_00061488(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  FUN_ram_000398da(param_1 + 0x9c);
  uVar1 = FUN_ram_00038eca(param_2);
  FUN_ram_00039698(param_1 + 0x9c,param_2,uVar1,1);
  return;
}


/* ---- disassembly ----
ram:00061488  add -0xc,sp
ram:0006148a  st.w lp,0x8[sp]
ram:0006148e  st.w r28,0x4[sp]
ram:00061492  mov r7,r28
ram:00061494  st.w r29,0x0[sp]
ram:00061498  mov r6,r29
ram:0006149a  movea 0x9c,r29,r6
ram:0006149e  jarl 0x000398da,lp
ram:000614a2  mov r28,r6
ram:000614a4  jarl 0x00038eca,lp
ram:000614a8  mov r10,r8
ram:000614aa  movea 0x9c,r29,r6
ram:000614ae  mov r28,r7
ram:000614b0  mov 0x1,r9
ram:000614b2  jarl 0x00039698,lp
ram:000614b6  ld.w 0x4[sp],r28
ram:000614ba  ld.w 0x0[sp],r29
ram:000614be  ld.w 0x8[sp],lp
ram:000614c2  add 0xc,sp
ram:000614c4  jmp [lp]
*/

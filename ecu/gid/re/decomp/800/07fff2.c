// FUN_ram_0007fff2 @ ram:0007fff2  (54 bytes)

void FUN_ram_0007fff2(int param_1)

{
  FUN_ram_0008b656(param_1 + 0x2ec,6);
  FUN_ram_0008b656(param_1 + 0x400,7);
  FUN_ram_0008b656(param_1 + 0x514,8);
  return;
}


/* ---- disassembly ----
ram:0007fff2  add -0x8,sp
ram:0007fff4  st.w lp,0x4[sp]
ram:0007fff8  st.w r29,0x0[sp]
ram:0007fffc  mov r6,r29
ram:0007fffe  movea 0x2ec,r29,r6
ram:00080002  mov 0x6,r7
ram:00080004  jarl 0x0008b656,lp
ram:00080008  movea 0x400,r29,r6
ram:0008000c  mov 0x7,r7
ram:0008000e  jarl 0x0008b656,lp
ram:00080012  movea 0x514,r29,r6
ram:00080016  mov 0x8,r7
ram:00080018  jarl 0x0008b656,lp
ram:0008001c  ld.w 0x4[sp],lp
ram:00080020  ld.w 0x0[sp],r29
ram:00080024  add 0x8,sp
ram:00080026  jmp [lp]
*/

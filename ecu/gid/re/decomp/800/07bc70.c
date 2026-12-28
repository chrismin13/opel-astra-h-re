// FUN_ram_0007bc70 @ ram:0007bc70  (40 bytes)

undefined1 FUN_ram_0007bc70(undefined4 param_1)

{
  undefined1 uStack_5;
  
  uStack_5 = 0;
  FUN_ram_00028d7a(param_1,&uStack_5);
  return uStack_5;
}


/* ---- disassembly ----
ram:0007bc70  add -0x8,sp
ram:0007bc72  st.w lp,0x4[sp]
ram:0007bc76  mov r6,r10
ram:0007bc78  st.b r0,0x3[sp]
ram:0007bc7c  mov r10,r6
ram:0007bc7e  movea 0x3,sp,r7
ram:0007bc82  jarl 0x00028d7a,lp
ram:0007bc86  ld.bu 0x3[sp],r17
ram:0007bc8a  mov r17,r11
ram:0007bc8c  zxb r11
ram:0007bc8e  mov r11,r10
ram:0007bc90  ld.w 0x4[sp],lp
ram:0007bc94  add 0x8,sp
ram:0007bc96  jmp [lp]
*/

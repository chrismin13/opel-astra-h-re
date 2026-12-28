// FUN_ram_0003af5c @ ram:0003af5c  (60 bytes)

undefined4 FUN_ram_0003af5c(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  FUN_ram_0003b2f8(0x10f);
  uVar1 = FUN_ram_0000944c(param_1,param_2);
  FUN_ram_0003b0aa();
  return uVar1;
}


/* ---- disassembly ----
ram:0003af5c  add -0xc,sp
ram:0003af5e  st.w lp,0x8[sp]
ram:0003af62  st.w r28,0x4[sp]
ram:0003af66  st.w r29,0x0[sp]
ram:0003af6a  mov r6,r29
ram:0003af6c  mov r7,r28
ram:0003af6e  movea 0x10f,r0,r6
ram:0003af72  jarl 0x0003b2f8,lp
ram:0003af76  mov r29,r6
ram:0003af78  mov r28,r7
ram:0003af7a  jarl 0x0000944c,lp
ram:0003af7e  mov r10,r29
ram:0003af80  jarl 0x0003b0aa,lp
ram:0003af84  mov r29,r11
ram:0003af86  mov r11,r10
ram:0003af88  ld.w 0x8[sp],lp
ram:0003af8c  ld.w 0x0[sp],r29
ram:0003af90  ld.w 0x4[sp],r28
ram:0003af94  add 0xc,sp
ram:0003af96  jmp [lp]
*/

// FUN_ram_0003b1f2 @ ram:0003b1f2  (60 bytes)

undefined4 FUN_ram_0003b1f2(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  FUN_ram_0003b58e(0x10f);
  uVar1 = FUN_ram_0000944c(param_1,param_2);
  FUN_ram_0003b340();
  return uVar1;
}


/* ---- disassembly ----
ram:0003b1f2  add -0xc,sp
ram:0003b1f4  st.w lp,0x8[sp]
ram:0003b1f8  st.w r28,0x4[sp]
ram:0003b1fc  st.w r29,0x0[sp]
ram:0003b200  mov r6,r29
ram:0003b202  mov r7,r28
ram:0003b204  movea 0x10f,r0,r6
ram:0003b208  jarl 0x0003b58e,lp
ram:0003b20c  mov r29,r6
ram:0003b20e  mov r28,r7
ram:0003b210  jarl 0x0000944c,lp
ram:0003b214  mov r10,r29
ram:0003b216  jarl 0x0003b340,lp
ram:0003b21a  mov r29,r11
ram:0003b21c  mov r11,r10
ram:0003b21e  ld.w 0x8[sp],lp
ram:0003b222  ld.w 0x0[sp],r29
ram:0003b226  ld.w 0x4[sp],r28
ram:0003b22a  add 0xc,sp
ram:0003b22c  jmp [lp]
*/

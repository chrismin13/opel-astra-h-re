// FUN_ram_0003fc9c @ ram:0003fc9c  (42 bytes)

undefined1
FUN_ram_0003fc9c(undefined4 param_1,undefined4 param_2,undefined1 *param_3,undefined1 param_4)

{
  undefined1 uVar1;
  
  uVar1 = FUN_ram_000a0260(param_2,*param_3,param_4);
  return uVar1;
}


/* ---- disassembly ----
ram:0003fc9c  add -0x4,sp
ram:0003fc9e  st.w lp,0x0[sp]
ram:0003fca2  mov r7,r10
ram:0003fca4  mov r8,r11
ram:0003fca6  zxb r9
ram:0003fca8  mov r10,r6
ram:0003fcaa  ld.bu 0x0[r11],r17
ram:0003fcae  mov r17,r7
ram:0003fcb0  mov r9,r16
ram:0003fcb2  mov r16,r8
ram:0003fcb4  jarl 0x000a0260,lp
ram:0003fcb8  mov r10,r11
ram:0003fcba  zxb r11
ram:0003fcbc  mov r11,r10
ram:0003fcbe  ld.w 0x0[sp],lp
ram:0003fcc2  add 0x4,sp
ram:0003fcc4  jmp [lp]
*/

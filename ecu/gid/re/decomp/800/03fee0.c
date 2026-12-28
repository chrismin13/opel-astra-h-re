// FUN_ram_0003fee0 @ ram:0003fee0  (42 bytes)

undefined1
FUN_ram_0003fee0(undefined4 param_1,undefined4 param_2,undefined1 *param_3,undefined1 param_4)

{
  undefined1 uVar1;
  
  uVar1 = FUN_ram_0009f496(param_2,*param_3,param_4);
  return uVar1;
}


/* ---- disassembly ----
ram:0003fee0  add -0x4,sp
ram:0003fee2  st.w lp,0x0[sp]
ram:0003fee6  mov r7,r10
ram:0003fee8  mov r8,r11
ram:0003feea  zxb r9
ram:0003feec  mov r10,r6
ram:0003feee  ld.bu 0x0[r11],r17
ram:0003fef2  mov r17,r7
ram:0003fef4  mov r9,r16
ram:0003fef6  mov r16,r8
ram:0003fef8  jarl 0x0009f496,lp
ram:0003fefc  mov r10,r11
ram:0003fefe  zxb r11
ram:0003ff00  mov r11,r10
ram:0003ff02  ld.w 0x0[sp],lp
ram:0003ff06  add 0x4,sp
ram:0003ff08  jmp [lp]
*/

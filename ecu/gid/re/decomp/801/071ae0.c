// FUN_ram_00071ae0 @ ram:00071ae0  (36 bytes)

undefined4 FUN_ram_00071ae0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_ram_00028cd8(param_1,param_3);
  return param_1;
}


/* ---- disassembly ----
ram:00071ae0  add -0x8,sp
ram:00071ae2  st.w lp,0x4[sp]
ram:00071ae6  st.w r29,0x0[sp]
ram:00071aea  mov r6,r29
ram:00071aec  mov r29,r6
ram:00071aee  mov r8,r7
ram:00071af0  jarl 0x00028cd8,lp
ram:00071af4  mov r29,r11
ram:00071af6  mov r11,r10
ram:00071af8  ld.w 0x4[sp],lp
ram:00071afc  ld.w 0x0[sp],r29
ram:00071b00  add 0x8,sp
ram:00071b02  jmp [lp]
*/

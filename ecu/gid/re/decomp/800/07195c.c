// FUN_ram_0007195c @ ram:0007195c  (46 bytes)

undefined1 * FUN_ram_0007195c(undefined1 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 uStack_9;
  
  FUN_ram_00027a96(&uStack_9,param_3);
  *param_1 = uStack_9;
  return param_1;
}


/* ---- disassembly ----
ram:0007195c  add -0xc,sp
ram:0007195e  st.w lp,0x8[sp]
ram:00071962  st.w r29,0x4[sp]
ram:00071966  mov r6,r29
ram:00071968  mov r8,r7
ram:0007196a  movea 0x3,sp,r6
ram:0007196e  jarl 0x00027a96,lp
ram:00071972  ld.bu 0x3[sp],r17
ram:00071976  st.b r17,0x0[r29]
ram:0007197a  mov r29,r11
ram:0007197c  mov r11,r10
ram:0007197e  ld.w 0x8[sp],lp
ram:00071982  ld.w 0x4[sp],r29
ram:00071986  add 0xc,sp
ram:00071988  jmp [lp]
*/

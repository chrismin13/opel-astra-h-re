// FUN_ram_00071ab2 @ ram:00071ab2  (46 bytes)

undefined1 * FUN_ram_00071ab2(undefined1 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 uStack_9;
  
  FUN_ram_00028a26(&uStack_9,param_3);
  *param_1 = uStack_9;
  return param_1;
}


/* ---- disassembly ----
ram:00071ab2  add -0xc,sp
ram:00071ab4  st.w lp,0x8[sp]
ram:00071ab8  st.w r29,0x4[sp]
ram:00071abc  mov r6,r29
ram:00071abe  mov r8,r7
ram:00071ac0  movea 0x3,sp,r6
ram:00071ac4  jarl 0x00028a26,lp
ram:00071ac8  ld.bu 0x3[sp],r17
ram:00071acc  st.b r17,0x0[r29]
ram:00071ad0  mov r29,r11
ram:00071ad2  mov r11,r10
ram:00071ad4  ld.w 0x8[sp],lp
ram:00071ad8  ld.w 0x4[sp],r29
ram:00071adc  add 0xc,sp
ram:00071ade  jmp [lp]
*/

// FUN_ram_000719f6 @ ram:000719f6  (46 bytes)

undefined1 * FUN_ram_000719f6(undefined1 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 uStack_9;
  
  FUN_ram_000289ee(&uStack_9,param_3);
  *param_1 = uStack_9;
  return param_1;
}


/* ---- disassembly ----
ram:000719f6  add -0xc,sp
ram:000719f8  st.w lp,0x8[sp]
ram:000719fc  st.w r29,0x4[sp]
ram:00071a00  mov r6,r29
ram:00071a02  mov r8,r7
ram:00071a04  movea 0x3,sp,r6
ram:00071a08  jarl 0x000289ee,lp
ram:00071a0c  ld.bu 0x3[sp],r17
ram:00071a10  st.b r17,0x0[r29]
ram:00071a14  mov r29,r11
ram:00071a16  mov r11,r10
ram:00071a18  ld.w 0x8[sp],lp
ram:00071a1c  ld.w 0x4[sp],r29
ram:00071a20  add 0xc,sp
ram:00071a22  jmp [lp]
*/

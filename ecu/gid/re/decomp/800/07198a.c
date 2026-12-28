// FUN_ram_0007198a @ ram:0007198a  (46 bytes)

undefined1 * FUN_ram_0007198a(undefined1 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 uStack_9;
  
  FUN_ram_00027bb8(&uStack_9,param_3);
  *param_1 = uStack_9;
  return param_1;
}


/* ---- disassembly ----
ram:0007198a  add -0xc,sp
ram:0007198c  st.w lp,0x8[sp]
ram:00071990  st.w r29,0x4[sp]
ram:00071994  mov r6,r29
ram:00071996  mov r8,r7
ram:00071998  movea 0x3,sp,r6
ram:0007199c  jarl 0x00027bb8,lp
ram:000719a0  ld.bu 0x3[sp],r17
ram:000719a4  st.b r17,0x0[r29]
ram:000719a8  mov r29,r11
ram:000719aa  mov r11,r10
ram:000719ac  ld.w 0x8[sp],lp
ram:000719b0  ld.w 0x4[sp],r29
ram:000719b4  add 0xc,sp
ram:000719b6  jmp [lp]
*/

// FUN_ram_00071a18 @ ram:00071a18  (46 bytes)

undefined1 * FUN_ram_00071a18(undefined1 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 uStack_9;
  
  FUN_ram_00027ace(&uStack_9,param_3);
  *param_1 = uStack_9;
  return param_1;
}


/* ---- disassembly ----
ram:00071a18  add -0xc,sp
ram:00071a1a  st.w lp,0x8[sp]
ram:00071a1e  st.w r29,0x4[sp]
ram:00071a22  mov r6,r29
ram:00071a24  mov r8,r7
ram:00071a26  movea 0x3,sp,r6
ram:00071a2a  jarl 0x00027ace,lp
ram:00071a2e  ld.bu 0x3[sp],r17
ram:00071a32  st.b r17,0x0[r29]
ram:00071a36  mov r29,r11
ram:00071a38  mov r11,r10
ram:00071a3a  ld.w 0x8[sp],lp
ram:00071a3e  ld.w 0x4[sp],r29
ram:00071a42  add 0xc,sp
ram:00071a44  jmp [lp]
*/

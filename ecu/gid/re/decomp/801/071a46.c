// FUN_ram_00071a46 @ ram:00071a46  (46 bytes)

undefined1 * FUN_ram_00071a46(undefined1 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 uStack_9;
  
  FUN_ram_00027bf0(&uStack_9,param_3);
  *param_1 = uStack_9;
  return param_1;
}


/* ---- disassembly ----
ram:00071a46  add -0xc,sp
ram:00071a48  st.w lp,0x8[sp]
ram:00071a4c  st.w r29,0x4[sp]
ram:00071a50  mov r6,r29
ram:00071a52  mov r8,r7
ram:00071a54  movea 0x3,sp,r6
ram:00071a58  jarl 0x00027bf0,lp
ram:00071a5c  ld.bu 0x3[sp],r17
ram:00071a60  st.b r17,0x0[r29]
ram:00071a64  mov r29,r11
ram:00071a66  mov r11,r10
ram:00071a68  ld.w 0x8[sp],lp
ram:00071a6c  ld.w 0x4[sp],r29
ram:00071a70  add 0xc,sp
ram:00071a72  jmp [lp]
*/

// FUN_ram_00071a24 @ ram:00071a24  (36 bytes)

undefined4 FUN_ram_00071a24(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_ram_00028ca0(param_1,param_3);
  return param_1;
}


/* ---- disassembly ----
ram:00071a24  add -0x8,sp
ram:00071a26  st.w lp,0x4[sp]
ram:00071a2a  st.w r29,0x0[sp]
ram:00071a2e  mov r6,r29
ram:00071a30  mov r29,r6
ram:00071a32  mov r8,r7
ram:00071a34  jarl 0x00028ca0,lp
ram:00071a38  mov r29,r11
ram:00071a3a  mov r11,r10
ram:00071a3c  ld.w 0x4[sp],lp
ram:00071a40  ld.w 0x0[sp],r29
ram:00071a44  add 0x8,sp
ram:00071a46  jmp [lp]
*/

// FUN_ram_00086edc @ ram:00086edc  (60 bytes)

undefined1 FUN_ram_00086edc(int param_1,undefined4 param_2,undefined1 param_3)

{
  undefined1 uVar1;
  
  uVar1 = FUN_ram_00086b1c(param_1,param_3);
  *(undefined4 *)(param_1 + 0x18) = param_2;
  return uVar1;
}


/* ---- disassembly ----
ram:00086edc  add -0xc,sp
ram:00086ede  st.w lp,0x8[sp]
ram:00086ee2  st.w r28,0x4[sp]
ram:00086ee6  st.w r29,0x0[sp]
ram:00086eea  mov r6,r29
ram:00086eec  mov r7,r28
ram:00086eee  zxb r8
ram:00086ef0  mov r29,r6
ram:00086ef2  mov r8,r17
ram:00086ef4  mov r17,r7
ram:00086ef6  jarl 0x00086b1c,lp
ram:00086efa  mov r10,r11
ram:00086efc  st.w r28,0x18[r29]
ram:00086f00  mov r11,r16
ram:00086f02  mov r16,r11
ram:00086f04  zxb r11
ram:00086f06  mov r11,r10
ram:00086f08  ld.w 0x8[sp],lp
ram:00086f0c  ld.w 0x0[sp],r29
ram:00086f10  ld.w 0x4[sp],r28
ram:00086f14  add 0xc,sp
ram:00086f16  jmp [lp]
*/

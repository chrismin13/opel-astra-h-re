// FUN_ram_000b521a @ ram:000b521a  (110 bytes)

void FUN_ram_000b521a(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                     undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  int unaff_gp;
  
  FUN_ram_000b4dc0(0,param_1,param_2,*(undefined4 *)(unaff_gp + -0x576c),0,param_3,param_4,param_5,
                   param_6,param_7,0);
  return;
}


/* ---- disassembly ----
ram:000b521a  addi -0x2c,sp,sp
ram:000b521e  st.w lp,0x28[sp]
ram:000b5222  st.w r28,0x24[sp]
ram:000b5226  addi 0x24,sp,r28
ram:000b522a  mov r7,r10
ram:000b522c  mov r8,r11
ram:000b522e  mov r10,r8
ram:000b5230  mov r6,r7
ram:000b5232  mov 0x0,r6
ram:000b5234  ld.w 0x2c[sp],lp
ram:000b5238  st.w r29,0x1c[sp]
ram:000b523c  mov r9,r12
ram:000b523e  movhi 0x0,gp,r9
ram:000b5242  st.w r27,0x20[sp]
ram:000b5246  ld.w -0x576c[r9],r9
ram:000b524a  st.w r0,0x0[sp]
ram:000b524e  ld.w 0x30[sp],r29
ram:000b5252  st.w r11,0x4[sp]
ram:000b5256  ld.w 0x34[sp],r27
ram:000b525a  st.w r12,0x8[sp]
ram:000b525e  st.w lp,0xc[sp]
ram:000b5262  st.w r29,0x10[sp]
ram:000b5266  st.w r27,0x14[sp]
ram:000b526a  st.w r0,0x18[sp]
ram:000b526e  jarl 0x000b4dc0,lp
ram:000b5272  ld.w 0x24[sp],r28
ram:000b5276  ld.w 0x28[sp],lp
ram:000b527a  ld.w 0x1c[sp],r29
ram:000b527e  ld.w 0x20[sp],r27
ram:000b5282  addi 0x2c,sp,sp
ram:000b5286  jmp [lp]
*/

// FUN_ram_000b5f76 @ ram:000b5f76  (112 bytes)

void FUN_ram_000b5f76(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                     undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  int unaff_gp;
  
  FUN_ram_000b5c80(0,param_1,param_2,*(undefined4 *)(unaff_gp + -0x5768),0,param_3,param_4,param_5,
                   param_6,param_7,1);
  return;
}


/* ---- disassembly ----
ram:000b5f76  addi -0x2c,sp,sp
ram:000b5f7a  st.w lp,0x28[sp]
ram:000b5f7e  st.w r28,0x24[sp]
ram:000b5f82  addi 0x24,sp,r28
ram:000b5f86  mov r7,r10
ram:000b5f88  mov r6,r7
ram:000b5f8a  mov 0x0,r6
ram:000b5f8c  ld.w 0x2c[sp],lp
ram:000b5f90  st.w r29,0x1c[sp]
ram:000b5f94  mov r9,r12
ram:000b5f96  movhi 0x0,gp,r9
ram:000b5f9a  st.w r27,0x20[sp]
ram:000b5f9e  ld.w -0x5768[r9],r9
ram:000b5fa2  st.w r0,0x0[sp]
ram:000b5fa6  ld.w 0x30[sp],r29
ram:000b5faa  mov r8,r11
ram:000b5fac  st.w r11,0x4[sp]
ram:000b5fb0  ld.w 0x34[sp],r27
ram:000b5fb4  st.w r12,0x8[sp]
ram:000b5fb8  st.w lp,0xc[sp]
ram:000b5fbc  st.w r29,0x10[sp]
ram:000b5fc0  st.w r27,0x14[sp]
ram:000b5fc4  mov r10,r8
ram:000b5fc6  mov 0x1,r10
ram:000b5fc8  st.w r10,0x18[sp]
ram:000b5fcc  jarl 0x000b5c80,lp
ram:000b5fd0  ld.w 0x20[sp],r27
ram:000b5fd4  ld.w 0x1c[sp],r29
ram:000b5fd8  ld.w 0x28[sp],lp
ram:000b5fdc  ld.w 0x24[sp],r28
ram:000b5fe0  addi 0x2c,sp,sp
ram:000b5fe4  jmp [lp]
*/

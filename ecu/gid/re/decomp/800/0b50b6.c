// FUN_ram_000b50b6 @ ram:000b50b6  (112 bytes)

void FUN_ram_000b50b6(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                     undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  int unaff_gp;
  
  FUN_ram_000b4dc0(0,param_1,param_2,*(undefined4 *)(unaff_gp + -0x576c),0,param_3,param_4,param_5,
                   param_6,param_7,1);
  return;
}


/* ---- disassembly ----
ram:000b50b6  addi -0x2c,sp,sp
ram:000b50ba  st.w lp,0x28[sp]
ram:000b50be  st.w r28,0x24[sp]
ram:000b50c2  addi 0x24,sp,r28
ram:000b50c6  mov r7,r10
ram:000b50c8  mov r6,r7
ram:000b50ca  mov 0x0,r6
ram:000b50cc  ld.w 0x2c[sp],lp
ram:000b50d0  st.w r29,0x1c[sp]
ram:000b50d4  mov r9,r12
ram:000b50d6  movhi 0x0,gp,r9
ram:000b50da  st.w r27,0x20[sp]
ram:000b50de  ld.w -0x576c[r9],r9
ram:000b50e2  st.w r0,0x0[sp]
ram:000b50e6  ld.w 0x30[sp],r29
ram:000b50ea  mov r8,r11
ram:000b50ec  st.w r11,0x4[sp]
ram:000b50f0  ld.w 0x34[sp],r27
ram:000b50f4  st.w r12,0x8[sp]
ram:000b50f8  st.w lp,0xc[sp]
ram:000b50fc  st.w r29,0x10[sp]
ram:000b5100  st.w r27,0x14[sp]
ram:000b5104  mov r10,r8
ram:000b5106  mov 0x1,r10
ram:000b5108  st.w r10,0x18[sp]
ram:000b510c  jarl 0x000b4dc0,lp
ram:000b5110  ld.w 0x20[sp],r27
ram:000b5114  ld.w 0x1c[sp],r29
ram:000b5118  ld.w 0x28[sp],lp
ram:000b511c  ld.w 0x24[sp],r28
ram:000b5120  addi 0x2c,sp,sp
ram:000b5124  jmp [lp]
*/

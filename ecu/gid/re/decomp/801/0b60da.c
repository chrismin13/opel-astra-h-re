// FUN_ram_000b60da @ ram:000b60da  (110 bytes)

void FUN_ram_000b60da(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                     undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  int unaff_gp;
  
  FUN_ram_000b5c80(0,param_1,param_2,*(undefined4 *)(unaff_gp + -0x5768),0,param_3,param_4,param_5,
                   param_6,param_7,0);
  return;
}


/* ---- disassembly ----
ram:000b60da  addi -0x2c,sp,sp
ram:000b60de  st.w lp,0x28[sp]
ram:000b60e2  st.w r28,0x24[sp]
ram:000b60e6  addi 0x24,sp,r28
ram:000b60ea  mov r7,r10
ram:000b60ec  mov r8,r11
ram:000b60ee  mov r10,r8
ram:000b60f0  mov r6,r7
ram:000b60f2  mov 0x0,r6
ram:000b60f4  ld.w 0x2c[sp],lp
ram:000b60f8  st.w r29,0x1c[sp]
ram:000b60fc  mov r9,r12
ram:000b60fe  movhi 0x0,gp,r9
ram:000b6102  st.w r27,0x20[sp]
ram:000b6106  ld.w -0x5768[r9],r9
ram:000b610a  st.w r0,0x0[sp]
ram:000b610e  ld.w 0x30[sp],r29
ram:000b6112  st.w r11,0x4[sp]
ram:000b6116  ld.w 0x34[sp],r27
ram:000b611a  st.w r12,0x8[sp]
ram:000b611e  st.w lp,0xc[sp]
ram:000b6122  st.w r29,0x10[sp]
ram:000b6126  st.w r27,0x14[sp]
ram:000b612a  st.w r0,0x18[sp]
ram:000b612e  jarl 0x000b5c80,lp
ram:000b6132  ld.w 0x24[sp],r28
ram:000b6136  ld.w 0x28[sp],lp
ram:000b613a  ld.w 0x1c[sp],r29
ram:000b613e  ld.w 0x20[sp],r27
ram:000b6142  addi 0x2c,sp,sp
ram:000b6146  jmp [lp]
*/

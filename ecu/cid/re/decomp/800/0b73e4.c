// sscanf @ ram:000b73e4  (70 bytes)

/* Reads formatted values from a string */

void sscanf(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_8 = param_3;
  uStack_4 = param_4;
  vsscanf(param_1,param_2,&uStack_8,0);
  return;
}


/* ---- disassembly ----
ram:000b73e4  addi -0x20,sp,sp
ram:000b73e8  st.w r9,0x1c[sp]
ram:000b73ec  st.w lp,0xc[sp]
ram:000b73f0  movea 0x10,sp,r11
ram:000b73f4  andi 0x7,r11,r11
ram:000b73f8  st.w r11,0x4[sp]
ram:000b73fc  st.w r8,0x18[sp]
ram:000b7400  movea 0x18,sp,r12
ram:000b7404  st.w r12,0x0[sp]
ram:000b7408  ld.w 0x0[sp],r8
ram:000b740c  ld.w 0x4[sp],r9
ram:000b7410  st.w r28,0x8[sp]
ram:000b7414  addi 0x8,sp,r28
ram:000b7418  jarl 0x000b7382,lp
ram:000b741c  ld.w 0xc[sp],lp
ram:000b7420  ld.w 0x8[sp],r28
ram:000b7424  addi 0x20,sp,sp
ram:000b7428  jmp [lp]
*/

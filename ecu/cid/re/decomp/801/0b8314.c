// fprintf @ ram:000b8314  (70 bytes)

/* To a stream */

void fprintf(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_8 = param_3;
  uStack_4 = param_4;
  vfprintf(param_1,param_2,&uStack_8,0);
  return;
}


/* ---- disassembly ----
ram:000b8314  addi -0x20,sp,sp
ram:000b8318  st.w r9,0x1c[sp]
ram:000b831c  st.w lp,0xc[sp]
ram:000b8320  movea 0x10,sp,r11
ram:000b8324  andi 0x7,r11,r11
ram:000b8328  st.w r11,0x4[sp]
ram:000b832c  st.w r8,0x18[sp]
ram:000b8330  movea 0x18,sp,r12
ram:000b8334  st.w r12,0x0[sp]
ram:000b8338  ld.w 0x0[sp],r8
ram:000b833c  ld.w 0x4[sp],r9
ram:000b8340  st.w r28,0x8[sp]
ram:000b8344  addi 0x8,sp,r28
ram:000b8348  jarl 0x000b8dd2,lp
ram:000b834c  ld.w 0xc[sp],lp
ram:000b8350  ld.w 0x8[sp],r28
ram:000b8354  addi 0x20,sp,sp
ram:000b8358  jmp [lp]
*/

// fprintf @ ram:000b7464  (70 bytes)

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
ram:000b7464  addi -0x20,sp,sp
ram:000b7468  st.w r9,0x1c[sp]
ram:000b746c  st.w lp,0xc[sp]
ram:000b7470  movea 0x10,sp,r11
ram:000b7474  andi 0x7,r11,r11
ram:000b7478  st.w r11,0x4[sp]
ram:000b747c  st.w r8,0x18[sp]
ram:000b7480  movea 0x18,sp,r12
ram:000b7484  st.w r12,0x0[sp]
ram:000b7488  ld.w 0x0[sp],r8
ram:000b748c  ld.w 0x4[sp],r9
ram:000b7490  st.w r28,0x8[sp]
ram:000b7494  addi 0x8,sp,r28
ram:000b7498  jarl 0x000b7f22,lp
ram:000b749c  ld.w 0xc[sp],lp
ram:000b74a0  ld.w 0x8[sp],r28
ram:000b74a4  addi 0x20,sp,sp
ram:000b74a8  jmp [lp]
*/

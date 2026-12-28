// sprintf @ ram:000b7532  (70 bytes)

/* Formatted text into a string */

void sprintf(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_8 = param_3;
  uStack_4 = param_4;
  vsprintf(param_1,param_2,&uStack_8,0);
  return;
}


/* ---- disassembly ----
ram:000b7532  addi -0x20,sp,sp
ram:000b7536  st.w r9,0x1c[sp]
ram:000b753a  st.w lp,0xc[sp]
ram:000b753e  movea 0x10,sp,r11
ram:000b7542  andi 0x7,r11,r11
ram:000b7546  st.w r11,0x4[sp]
ram:000b754a  st.w r8,0x18[sp]
ram:000b754e  movea 0x18,sp,r12
ram:000b7552  st.w r12,0x0[sp]
ram:000b7556  ld.w 0x0[sp],r8
ram:000b755a  ld.w 0x4[sp],r9
ram:000b755e  st.w r28,0x8[sp]
ram:000b7562  addi 0x8,sp,r28
ram:000b7566  jarl 0x000b74d6,lp
ram:000b756a  ld.w 0xc[sp],lp
ram:000b756e  ld.w 0x8[sp],r28
ram:000b7572  addi 0x20,sp,sp
ram:000b7576  jmp [lp]
*/

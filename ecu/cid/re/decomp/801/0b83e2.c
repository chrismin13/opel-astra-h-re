// sprintf @ ram:000b83e2  (70 bytes)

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
ram:000b83e2  addi -0x20,sp,sp
ram:000b83e6  st.w r9,0x1c[sp]
ram:000b83ea  st.w lp,0xc[sp]
ram:000b83ee  movea 0x10,sp,r11
ram:000b83f2  andi 0x7,r11,r11
ram:000b83f6  st.w r11,0x4[sp]
ram:000b83fa  st.w r8,0x18[sp]
ram:000b83fe  movea 0x18,sp,r12
ram:000b8402  st.w r12,0x0[sp]
ram:000b8406  ld.w 0x0[sp],r8
ram:000b840a  ld.w 0x4[sp],r9
ram:000b840e  st.w r28,0x8[sp]
ram:000b8412  addi 0x8,sp,r28
ram:000b8416  jarl 0x000b8386,lp
ram:000b841a  ld.w 0xc[sp],lp
ram:000b841e  ld.w 0x8[sp],r28
ram:000b8422  addi 0x20,sp,sp
ram:000b8426  jmp [lp]
*/

// FUN_ram_000bd96e @ ram:000bd96e  (70 bytes)

void FUN_ram_000bd96e(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_8 = param_3;
  uStack_4 = param_4;
  FUN_ram_000bd912(param_1,param_2,&uStack_8,0);
  return;
}


/* ---- disassembly ----
ram:000bd96e  addi -0x20,sp,sp
ram:000bd972  st.w r9,0x1c[sp]
ram:000bd976  st.w lp,0xc[sp]
ram:000bd97a  movea 0x10,sp,r11
ram:000bd97e  andi 0x7,r11,r11
ram:000bd982  st.w r11,0x4[sp]
ram:000bd986  st.w r8,0x18[sp]
ram:000bd98a  movea 0x18,sp,r12
ram:000bd98e  st.w r12,0x0[sp]
ram:000bd992  ld.w 0x0[sp],r8
ram:000bd996  ld.w 0x4[sp],r9
ram:000bd99a  st.w r28,0x8[sp]
ram:000bd99e  addi 0x8,sp,r28
ram:000bd9a2  jarl 0x000bd912,lp
ram:000bd9a6  ld.w 0xc[sp],lp
ram:000bd9aa  ld.w 0x8[sp],r28
ram:000bd9ae  addi 0x20,sp,sp
ram:000bd9b2  jmp [lp]
*/

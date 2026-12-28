// FUN_ram_000bcaae @ ram:000bcaae  (70 bytes)

void FUN_ram_000bcaae(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_8 = param_3;
  uStack_4 = param_4;
  FUN_ram_000bca52(param_1,param_2,&uStack_8,0);
  return;
}


/* ---- disassembly ----
ram:000bcaae  addi -0x20,sp,sp
ram:000bcab2  st.w r9,0x1c[sp]
ram:000bcab6  st.w lp,0xc[sp]
ram:000bcaba  movea 0x10,sp,r11
ram:000bcabe  andi 0x7,r11,r11
ram:000bcac2  st.w r11,0x4[sp]
ram:000bcac6  st.w r8,0x18[sp]
ram:000bcaca  movea 0x18,sp,r12
ram:000bcace  st.w r12,0x0[sp]
ram:000bcad2  ld.w 0x0[sp],r8
ram:000bcad6  ld.w 0x4[sp],r9
ram:000bcada  st.w r28,0x8[sp]
ram:000bcade  addi 0x8,sp,r28
ram:000bcae2  jarl 0x000bca52,lp
ram:000bcae6  ld.w 0xc[sp],lp
ram:000bcaea  ld.w 0x8[sp],r28
ram:000bcaee  addi 0x20,sp,sp
ram:000bcaf2  jmp [lp]
*/

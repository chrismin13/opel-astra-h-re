// FUN_ram_000bc960 @ ram:000bc960  (70 bytes)

void FUN_ram_000bc960(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_8 = param_3;
  uStack_4 = param_4;
  FUN_ram_000bc8fe(param_1,param_2,&uStack_8,0);
  return;
}


/* ---- disassembly ----
ram:000bc960  addi -0x20,sp,sp
ram:000bc964  st.w r9,0x1c[sp]
ram:000bc968  st.w lp,0xc[sp]
ram:000bc96c  movea 0x10,sp,r11
ram:000bc970  andi 0x7,r11,r11
ram:000bc974  st.w r11,0x4[sp]
ram:000bc978  st.w r8,0x18[sp]
ram:000bc97c  movea 0x18,sp,r12
ram:000bc980  st.w r12,0x0[sp]
ram:000bc984  ld.w 0x0[sp],r8
ram:000bc988  ld.w 0x4[sp],r9
ram:000bc98c  st.w r28,0x8[sp]
ram:000bc990  addi 0x8,sp,r28
ram:000bc994  jarl 0x000bc8fe,lp
ram:000bc998  ld.w 0xc[sp],lp
ram:000bc99c  ld.w 0x8[sp],r28
ram:000bc9a0  addi 0x20,sp,sp
ram:000bc9a4  jmp [lp]
*/

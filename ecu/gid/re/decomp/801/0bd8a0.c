// FUN_ram_000bd8a0 @ ram:000bd8a0  (70 bytes)

void FUN_ram_000bd8a0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_8 = param_3;
  uStack_4 = param_4;
  FUN_ram_000be35e(param_1,param_2,&uStack_8,0);
  return;
}


/* ---- disassembly ----
ram:000bd8a0  addi -0x20,sp,sp
ram:000bd8a4  st.w r9,0x1c[sp]
ram:000bd8a8  st.w lp,0xc[sp]
ram:000bd8ac  movea 0x10,sp,r11
ram:000bd8b0  andi 0x7,r11,r11
ram:000bd8b4  st.w r11,0x4[sp]
ram:000bd8b8  st.w r8,0x18[sp]
ram:000bd8bc  movea 0x18,sp,r12
ram:000bd8c0  st.w r12,0x0[sp]
ram:000bd8c4  ld.w 0x0[sp],r8
ram:000bd8c8  ld.w 0x4[sp],r9
ram:000bd8cc  st.w r28,0x8[sp]
ram:000bd8d0  addi 0x8,sp,r28
ram:000bd8d4  jarl 0x000be35e,lp
ram:000bd8d8  ld.w 0xc[sp],lp
ram:000bd8dc  ld.w 0x8[sp],r28
ram:000bd8e0  addi 0x20,sp,sp
ram:000bd8e4  jmp [lp]
*/

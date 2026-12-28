// FUN_ram_000bd820 @ ram:000bd820  (70 bytes)

void FUN_ram_000bd820(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_8 = param_3;
  uStack_4 = param_4;
  FUN_ram_000bd7be(param_1,param_2,&uStack_8,0);
  return;
}


/* ---- disassembly ----
ram:000bd820  addi -0x20,sp,sp
ram:000bd824  st.w r9,0x1c[sp]
ram:000bd828  st.w lp,0xc[sp]
ram:000bd82c  movea 0x10,sp,r11
ram:000bd830  andi 0x7,r11,r11
ram:000bd834  st.w r11,0x4[sp]
ram:000bd838  st.w r8,0x18[sp]
ram:000bd83c  movea 0x18,sp,r12
ram:000bd840  st.w r12,0x0[sp]
ram:000bd844  ld.w 0x0[sp],r8
ram:000bd848  ld.w 0x4[sp],r9
ram:000bd84c  st.w r28,0x8[sp]
ram:000bd850  addi 0x8,sp,r28
ram:000bd854  jarl 0x000bd7be,lp
ram:000bd858  ld.w 0xc[sp],lp
ram:000bd85c  ld.w 0x8[sp],r28
ram:000bd860  addi 0x20,sp,sp
ram:000bd864  jmp [lp]
*/

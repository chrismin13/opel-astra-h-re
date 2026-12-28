// FUN_ram_000bc9e0 @ ram:000bc9e0  (70 bytes)

void FUN_ram_000bc9e0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_8 = param_3;
  uStack_4 = param_4;
  FUN_ram_000bd49e(param_1,param_2,&uStack_8,0);
  return;
}


/* ---- disassembly ----
ram:000bc9e0  addi -0x20,sp,sp
ram:000bc9e4  st.w r9,0x1c[sp]
ram:000bc9e8  st.w lp,0xc[sp]
ram:000bc9ec  movea 0x10,sp,r11
ram:000bc9f0  andi 0x7,r11,r11
ram:000bc9f4  st.w r11,0x4[sp]
ram:000bc9f8  st.w r8,0x18[sp]
ram:000bc9fc  movea 0x18,sp,r12
ram:000bca00  st.w r12,0x0[sp]
ram:000bca04  ld.w 0x0[sp],r8
ram:000bca08  ld.w 0x4[sp],r9
ram:000bca0c  st.w r28,0x8[sp]
ram:000bca10  addi 0x8,sp,r28
ram:000bca14  jarl 0x000bd49e,lp
ram:000bca18  ld.w 0xc[sp],lp
ram:000bca1c  ld.w 0x8[sp],r28
ram:000bca20  addi 0x20,sp,sp
ram:000bca24  jmp [lp]
*/

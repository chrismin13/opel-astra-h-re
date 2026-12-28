// FUN_ram_0003d9e8 @ ram:0003d9e8  (30 bytes)

undefined2 FUN_ram_0003d9e8(int param_1)

{
  undefined2 uVar1;
  
  uVar1 = FUN_ram_0003ed16(param_1 + 0x198);
  return uVar1;
}


/* ---- disassembly ----
ram:0003d9e8  add -0x4,sp
ram:0003d9ea  st.w lp,0x0[sp]
ram:0003d9ee  mov r6,r10
ram:0003d9f0  movea 0x198,r10,r6
ram:0003d9f4  jarl 0x0003ed16,lp
ram:0003d9f8  mov r10,r11
ram:0003d9fa  zxh r11
ram:0003d9fc  mov r11,r10
ram:0003d9fe  ld.w 0x0[sp],lp
ram:0003da02  add 0x4,sp
ram:0003da04  jmp [lp]
*/

// FUN_ram_0008a5de @ ram:0008a5de  (36 bytes)

void FUN_ram_0008a5de(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_ram_000857f6(param_1 + 0x1058);
  *(undefined4 *)(param_1 + 0x1064) = uVar1;
  return;
}


/* ---- disassembly ----
ram:0008a5de  add -0x8,sp
ram:0008a5e0  st.w lp,0x4[sp]
ram:0008a5e4  st.w r29,0x0[sp]
ram:0008a5e8  mov r6,r29
ram:0008a5ea  movea 0x1058,r29,r6
ram:0008a5ee  jarl 0x000857f6,lp
ram:0008a5f2  st.w r10,0x1064[r29]
ram:0008a5f6  ld.w 0x4[sp],lp
ram:0008a5fa  ld.w 0x0[sp],r29
ram:0008a5fe  add 0x8,sp
ram:0008a600  jmp [lp]
*/

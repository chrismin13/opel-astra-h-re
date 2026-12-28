// FUN_ram_00089c18 @ ram:00089c18  (36 bytes)

void FUN_ram_00089c18(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_ram_00084e30(param_1 + 0x1058);
  *(undefined4 *)(param_1 + 0x1064) = uVar1;
  return;
}


/* ---- disassembly ----
ram:00089c18  add -0x8,sp
ram:00089c1a  st.w lp,0x4[sp]
ram:00089c1e  st.w r29,0x0[sp]
ram:00089c22  mov r6,r29
ram:00089c24  movea 0x1058,r29,r6
ram:00089c28  jarl 0x00084e30,lp
ram:00089c2c  st.w r10,0x1064[r29]
ram:00089c30  ld.w 0x4[sp],lp
ram:00089c34  ld.w 0x0[sp],r29
ram:00089c38  add 0x8,sp
ram:00089c3a  jmp [lp]
*/

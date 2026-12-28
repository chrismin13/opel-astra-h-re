// FUN_ram_00060664 @ ram:00060664  (50 bytes)

void FUN_ram_00060664(int param_1)

{
  int iVar1;
  
  FUN_ram_00039638(param_1 + 0x9c);
  *(undefined4 *)(param_1 + 200) = 0;
  iVar1 = FUN_ram_00050760();
  FUN_ram_0004db70(iVar1 + 4,param_1);
  return;
}


/* ---- disassembly ----
ram:00060664  add -0x8,sp
ram:00060666  st.w lp,0x4[sp]
ram:0006066a  st.w r29,0x0[sp]
ram:0006066e  mov r6,r29
ram:00060670  movea 0x9c,r29,r6
ram:00060674  jarl 0x00039638,lp
ram:00060678  st.w r0,0xc8[r29]
ram:0006067c  jarl 0x00050760,lp
ram:00060680  movea 0x4,r10,r6
ram:00060684  mov r29,r7
ram:00060686  jarl 0x0004db70,lp
ram:0006068a  ld.w 0x0[sp],r29
ram:0006068e  ld.w 0x4[sp],lp
ram:00060692  add 0x8,sp
ram:00060694  jmp [lp]
*/

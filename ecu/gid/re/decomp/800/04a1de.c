// FUN_ram_0004a1de @ ram:0004a1de  (46 bytes)

undefined4 FUN_ram_0004a1de(undefined1 *param_1)

{
  int iVar1;
  
  iVar1 = FUN_ram_0004a216(param_1);
  if (iVar1 == 0) {
    *param_1 = 1;
  }
  return 1;
}


/* ---- disassembly ----
ram:0004a1de  add -0x8,sp
ram:0004a1e0  st.w lp,0x4[sp]
ram:0004a1e4  st.w r29,0x0[sp]
ram:0004a1e8  mov r6,r29
ram:0004a1ea  mov r29,r6
ram:0004a1ec  jarl 0x0004a216,lp
ram:0004a1f0  mov r10,r11
ram:0004a1f2  cmp r0,r11
ram:0004a1f4  bne 0x0004a1fc
ram:0004a1f6  mov 0x1,r17
ram:0004a1f8  st.b r17,0x0[r29]
ram:0004a1fc  LAB_ram_0004a1fc: mov 0x1,r11
ram:0004a1fe  mov r11,r10
ram:0004a200  ld.w 0x4[sp],lp
ram:0004a204  ld.w 0x0[sp],r29
ram:0004a208  add 0x8,sp
ram:0004a20a  jmp [lp]
*/

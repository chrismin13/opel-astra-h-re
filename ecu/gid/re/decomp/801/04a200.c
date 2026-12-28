// FUN_ram_0004a200 @ ram:0004a200  (46 bytes)

undefined4 FUN_ram_0004a200(undefined1 *param_1)

{
  int iVar1;
  
  iVar1 = FUN_ram_0004a238(param_1);
  if (iVar1 == 0) {
    *param_1 = 1;
  }
  return 1;
}


/* ---- disassembly ----
ram:0004a200  add -0x8,sp
ram:0004a202  st.w lp,0x4[sp]
ram:0004a206  st.w r29,0x0[sp]
ram:0004a20a  mov r6,r29
ram:0004a20c  mov r29,r6
ram:0004a20e  jarl 0x0004a238,lp
ram:0004a212  mov r10,r11
ram:0004a214  cmp r0,r11
ram:0004a216  bne 0x0004a21e
ram:0004a218  mov 0x1,r17
ram:0004a21a  st.b r17,0x0[r29]
ram:0004a21e  LAB_ram_0004a21e: mov 0x1,r11
ram:0004a220  mov r11,r10
ram:0004a222  ld.w 0x4[sp],lp
ram:0004a226  ld.w 0x0[sp],r29
ram:0004a22a  add 0x8,sp
ram:0004a22c  jmp [lp]
*/

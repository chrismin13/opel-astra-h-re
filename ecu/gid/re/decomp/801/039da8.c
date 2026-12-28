// FUN_ram_00039da8 @ ram:00039da8  (50 bytes)

void FUN_ram_00039da8(undefined4 param_1)

{
  short sVar1;
  
  sVar1 = FUN_ram_000089ea();
  *(undefined4 *)(&DAT_ram_01006b8c + sVar1 * 0x144) = param_1;
  return;
}


/* ---- disassembly ----
ram:00039da8  add -0x8,sp
ram:00039daa  st.w lp,0x4[sp]
ram:00039dae  st.w r29,0x0[sp]
ram:00039db2  mov r6,r29
ram:00039db4  jarl 0x000089ea,lp
ram:00039db8  mov r10,r17
ram:00039dba  sxh r17
ram:00039dbc  mulhi 0x144,r17,r16
ram:00039dc0  mov 0x1006b8c,r14
ram:00039dc6  mov r16,r15
ram:00039dc8  add r14,r15
ram:00039dca  st.w r29,0x0[r15]
ram:00039dce  ld.w 0x4[sp],lp
ram:00039dd2  ld.w 0x0[sp],r29
ram:00039dd6  add 0x8,sp
ram:00039dd8  jmp [lp]
*/

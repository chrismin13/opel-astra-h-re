// CFlag_Set @ ram:0004603e  (46 bytes)

/* Test mode on: normal light control stops */

undefined4 CFlag_Set(undefined1 *param_1)

{
  int iVar1;
  
  iVar1 = CFlag_Get(param_1);
  if (iVar1 == 0) {
    *param_1 = 1;
  }
  return 1;
}


/* ---- disassembly ----
ram:0004603e  add -0x8,sp
ram:00046040  st.w lp,0x4[sp]
ram:00046044  st.w r29,0x0[sp]
ram:00046048  mov r6,r29
ram:0004604a  mov r29,r6
ram:0004604c  jarl 0x00046076,lp
ram:00046050  mov r10,r11
ram:00046052  cmp r0,r11
ram:00046054  bne 0x0004605c
ram:00046056  mov 0x1,r17
ram:00046058  st.b r17,0x0[r29]
ram:0004605c  LAB_ram_0004605c: mov 0x1,r11
ram:0004605e  mov r11,r10
ram:00046060  ld.w 0x4[sp],lp
ram:00046064  ld.w 0x0[sp],r29
ram:00046068  add 0x8,sp
ram:0004606a  jmp [lp]
*/

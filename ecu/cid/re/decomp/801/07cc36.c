// CTestPageOat_GetCoolant @ ram:0007cc36  (68 bytes)

/* Coolant in C */

void CTestPageOat_GetCoolant(undefined4 param_1,undefined2 *param_2)

{
  undefined2 uVar1;
  undefined1 auStack_10 [4];
  undefined *puStack_c;
  
  puStack_c = &CTestInput_vt;
  memzero(auStack_10,1);
  puStack_c = &CInputCoolant_vt;
  uVar1 = CInputCoolant_Get(auStack_10);
  *param_2 = uVar1;
  return;
}


/* ---- disassembly ----
ram:0007cc36  add -0x10,sp
ram:0007cc38  st.w lp,0xc[sp]
ram:0007cc3c  st.w r29,0x8[sp]
ram:0007cc40  mov r7,r29
ram:0007cc42  mov 0xd20b0,r17
ram:0007cc48  st.w r17,0x4[sp]
ram:0007cc4c  movea 0x0,sp,r6
ram:0007cc50  mov 0x1,r7
ram:0007cc52  jarl 0x000b0b1a,lp
ram:0007cc56  mov 0xd1b8c,r16
ram:0007cc5c  st.w r16,0x4[sp]
ram:0007cc60  movea 0x0,sp,r6
ram:0007cc64  jarl 0x0007a96c,lp
ram:0007cc68  st.h r10,0x0[r29]
ram:0007cc6c  ld.w 0xc[sp],lp
ram:0007cc70  ld.w 0x8[sp],r29
ram:0007cc74  addi 0x10,sp,sp
ram:0007cc78  jmp [lp]
*/

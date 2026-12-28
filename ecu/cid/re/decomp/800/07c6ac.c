// CTestPageOat_GetCoolant @ ram:0007c6ac  (68 bytes)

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
ram:0007c6ac  add -0x10,sp
ram:0007c6ae  st.w lp,0xc[sp]
ram:0007c6b2  st.w r29,0x8[sp]
ram:0007c6b6  mov r7,r29
ram:0007c6b8  mov 0xd105c,r17
ram:0007c6be  st.w r17,0x4[sp]
ram:0007c6c2  movea 0x0,sp,r6
ram:0007c6c6  mov 0x1,r7
ram:0007c6c8  jarl 0x000afc6a,lp
ram:0007c6cc  mov 0xd0b38,r16
ram:0007c6d2  st.w r16,0x4[sp]
ram:0007c6d6  movea 0x0,sp,r6
ram:0007c6da  jarl 0x0007a3e2,lp
ram:0007c6de  st.h r10,0x0[r29]
ram:0007c6e2  ld.w 0xc[sp],lp
ram:0007c6e6  ld.w 0x8[sp],r29
ram:0007c6ea  addi 0x10,sp,sp
ram:0007c6ee  jmp [lp]
*/

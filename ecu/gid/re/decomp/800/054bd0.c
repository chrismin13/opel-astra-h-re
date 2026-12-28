// FUN_ram_00054bd0 @ ram:00054bd0  (68 bytes)

void FUN_ram_00054bd0(int param_1,uint param_2)

{
  int iVar1;
  
  param_2 = param_2 & 0xffff;
  iVar1 = FUN_ram_000545bc();
  if (iVar1 < (int)param_2) {
    param_2 = FUN_ram_000545bc(param_1);
  }
  *(uint *)(param_1 + 4) = param_2;
  return;
}


/* ---- disassembly ----
ram:00054bd0  add -0x10,sp
ram:00054bd2  st.w lp,0xc[sp]
ram:00054bd6  st.w r27,0x8[sp]
ram:00054bda  st.w r28,0x4[sp]
ram:00054bde  st.w r29,0x0[sp]
ram:00054be2  mov r7,r29
ram:00054be4  zxh r29
ram:00054be6  mov r6,r28
ram:00054be8  jarl 0x000545bc,lp
ram:00054bec  cmp r10,r29
ram:00054bee  bgt 0x00054bf4
ram:00054bf0  mov r29,r10
ram:00054bf2  br 0x00054bfa
ram:00054bf4  LAB_ram_00054bf4: mov r28,r6
ram:00054bf6  jarl 0x000545bc,lp
ram:00054bfa  LAB_ram_00054bfa: st.w r10,0x4[r28]
ram:00054bfe  ld.w 0x8[sp],r27
ram:00054c02  ld.w 0x4[sp],r28
ram:00054c06  ld.w 0x0[sp],r29
ram:00054c0a  ld.w 0xc[sp],lp
ram:00054c0e  addi 0x10,sp,sp
ram:00054c12  jmp [lp]
*/

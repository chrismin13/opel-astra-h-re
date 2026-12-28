// FUN_ram_00054c0a @ ram:00054c0a  (68 bytes)

void FUN_ram_00054c0a(int param_1,uint param_2)

{
  int iVar1;
  
  param_2 = param_2 & 0xffff;
  iVar1 = FUN_ram_000545f6();
  if (iVar1 < (int)param_2) {
    param_2 = FUN_ram_000545f6(param_1);
  }
  *(uint *)(param_1 + 4) = param_2;
  return;
}


/* ---- disassembly ----
ram:00054c0a  add -0x10,sp
ram:00054c0c  st.w lp,0xc[sp]
ram:00054c10  st.w r27,0x8[sp]
ram:00054c14  st.w r28,0x4[sp]
ram:00054c18  st.w r29,0x0[sp]
ram:00054c1c  mov r7,r29
ram:00054c1e  zxh r29
ram:00054c20  mov r6,r28
ram:00054c22  jarl 0x000545f6,lp
ram:00054c26  cmp r10,r29
ram:00054c28  bgt 0x00054c2e
ram:00054c2a  mov r29,r10
ram:00054c2c  br 0x00054c34
ram:00054c2e  LAB_ram_00054c2e: mov r28,r6
ram:00054c30  jarl 0x000545f6,lp
ram:00054c34  LAB_ram_00054c34: st.w r10,0x4[r28]
ram:00054c38  ld.w 0x8[sp],r27
ram:00054c3c  ld.w 0x4[sp],r28
ram:00054c40  ld.w 0x0[sp],r29
ram:00054c44  ld.w 0xc[sp],lp
ram:00054c48  addi 0x10,sp,sp
ram:00054c4c  jmp [lp]
*/

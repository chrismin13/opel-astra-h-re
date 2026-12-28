// FUN_ram_000a4962 @ ram:000a4962  (76 bytes)

undefined * FUN_ram_000a4962(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined *puVar3;
  
  if (param_2 < 10) {
    uVar1 = FUN_ram_0009e864();
    iVar2 = FUN_ram_0009e938(uVar1);
    puVar3 = *(undefined **)(param_2 * 4 + *(int *)(&DAT_ram_01002534 + iVar2 * 4));
  }
  else {
    puVar3 = &DAT_ram_000eff24;
  }
  return puVar3;
}


/* ---- disassembly ----
ram:000a4962  add -0x8,sp
ram:000a4964  st.w lp,0x4[sp]
ram:000a4968  st.w r29,0x0[sp]
ram:000a496c  mov r7,r29
ram:000a496e  cmp 0xa,r29
ram:000a4970  bge 0x000a499a
ram:000a4972  jarl 0x0009e864,lp
ram:000a4976  mov r10,r6
ram:000a4978  jarl 0x0009e938,lp
ram:000a497c  mov r10,r11
ram:000a497e  shl 0x2,r11
ram:000a4980  mov 0x1002534,r12
ram:000a4986  add r12,r11
ram:000a4988  mov r29,r12
ram:000a498a  shl 0x2,r12
ram:000a498c  ld.w 0x0[r11],r13
ram:000a4990  mov r12,r11
ram:000a4992  add r13,r11
ram:000a4994  ld.w 0x0[r11],r11
ram:000a4998  br 0x000a49a0
ram:000a499a  LAB_ram_000a499a: mov 0xeff24,r11
ram:000a49a0  LAB_ram_000a49a0: mov r11,r10
ram:000a49a2  ld.w 0x4[sp],lp
ram:000a49a6  ld.w 0x0[sp],r29
ram:000a49aa  add 0x8,sp
ram:000a49ac  jmp [lp]
*/

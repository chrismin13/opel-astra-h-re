// FUN_ram_00067bd2 @ ram:00067bd2  (60 bytes)

undefined4 FUN_ram_00067bd2(int param_1,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_ram_0005f418(&DAT_ram_01028ae4,*(undefined1 *)(*(int *)(param_2 + 4) + 8));
  *(undefined4 *)(param_1 + 0x7c) = uVar1;
  FUN_ram_0004e9a0(*(undefined4 *)(param_1 + 0x78),uVar1,param_1);
  return 1;
}


/* ---- disassembly ----
ram:00067bd2  add -0x8,sp
ram:00067bd4  st.w lp,0x4[sp]
ram:00067bd8  st.w r29,0x0[sp]
ram:00067bdc  ld.w 0x4[r7],r7
ram:00067be0  mov r6,r29
ram:00067be2  ld.bu 0x8[r7],r7
ram:00067be6  mov 0x1028ae4,r6
ram:00067bec  jarl 0x0005f418,lp
ram:00067bf0  ld.w 0x78[r29],r6
ram:00067bf4  st.w r10,0x7c[r29]
ram:00067bf8  mov r10,r7
ram:00067bfa  mov r29,r8
ram:00067bfc  jarl 0x0004e9a0,lp
ram:00067c00  ld.w 0x4[sp],lp
ram:00067c04  ld.w 0x0[sp],r29
ram:00067c08  mov 0x1,r10
ram:00067c0a  add 0x8,sp
ram:00067c0c  jmp [lp]
*/

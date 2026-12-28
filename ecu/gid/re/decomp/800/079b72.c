// FUN_ram_00079b72 @ ram:00079b72  (154 bytes)

void FUN_ram_00079b72(int param_1)

{
  undefined4 uVar1;
  
  FUN_ram_0008b656(param_1 + 0xf4,4);
  uVar1 = FUN_ram_000a4962(&DAT_ram_010418b0,0);
  FUN_ram_0007a92c(param_1 + 0x688,uVar1);
  uVar1 = FUN_ram_000a4962(&DAT_ram_010418b0,1);
  FUN_ram_0007a92c(param_1 + 0x7a0,uVar1);
  if (*(char *)(param_1 + 0x90) == '\0') {
    uVar1 = FUN_ram_000a4962(&DAT_ram_010418b0,2);
    FUN_ram_0007a92c(param_1 + 0x8b8,uVar1);
  }
  else {
    uVar1 = FUN_ram_000a4962(&DAT_ram_010418b0,3);
    FUN_ram_0007a92c(param_1 + 0x8b8,uVar1);
  }
  uVar1 = FUN_ram_000a4962(&DAT_ram_010418b0,8);
  FUN_ram_0007a92c(param_1 + 0x9d0,uVar1);
  return;
}


/* ---- disassembly ----
ram:00079b72  add -0x8,sp
ram:00079b74  st.w lp,0x4[sp]
ram:00079b78  st.w r29,0x0[sp]
ram:00079b7c  mov r6,r29
ram:00079b7e  movea 0xf4,r29,r6
ram:00079b82  mov 0x4,r7
ram:00079b84  jarl 0x0008b656,lp
ram:00079b88  mov 0x10418b0,r6
ram:00079b8e  mov 0x0,r7
ram:00079b90  jarl 0x000a4962,lp
ram:00079b94  movea 0x688,r29,r6
ram:00079b98  mov r10,r7
ram:00079b9a  jarl 0x0007a92c,lp
ram:00079b9e  mov 0x10418b0,r6
ram:00079ba4  mov 0x1,r7
ram:00079ba6  jarl 0x000a4962,lp
ram:00079baa  movea 0x7a0,r29,r6
ram:00079bae  mov r10,r7
ram:00079bb0  jarl 0x0007a92c,lp
ram:00079bb4  ld.bu 0x90[r29],r17
ram:00079bb8  cmp r0,r17
ram:00079bba  bne 0x00079bd4
ram:00079bbc  mov 0x10418b0,r6
ram:00079bc2  mov 0x2,r7
ram:00079bc4  jarl 0x000a4962,lp
ram:00079bc8  movea 0x8b8,r29,r6
ram:00079bcc  mov r10,r7
ram:00079bce  jarl 0x0007a92c,lp
ram:00079bd2  br 0x00079bea
ram:00079bd4  LAB_ram_00079bd4: mov 0x10418b0,r6
ram:00079bda  mov 0x3,r7
ram:00079bdc  jarl 0x000a4962,lp
ram:00079be0  movea 0x8b8,r29,r6
ram:00079be4  mov r10,r7
ram:00079be6  jarl 0x0007a92c,lp
ram:00079bea  LAB_ram_00079bea: mov 0x10418b0,r6
ram:00079bf0  mov 0x8,r7
ram:00079bf2  jarl 0x000a4962,lp
ram:00079bf6  movea 0x9d0,r29,r6
ram:00079bfa  mov r10,r7
ram:00079bfc  jarl 0x0007a92c,lp
ram:00079c00  ld.w 0x4[sp],lp
ram:00079c04  ld.w 0x0[sp],r29
ram:00079c08  add 0x8,sp
ram:00079c0a  jmp [lp]
*/

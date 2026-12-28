// FUN_ram_000a4e84 @ ram:000a4e84  (84 bytes)

void FUN_ram_000a4e84(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_ram_000a540c(param_1);
  if (iVar1 == 2) {
    FUN_ram_000a4d70(2,DAT_ram_01045952 & 0x1f);
  }
  else if (iVar1 == 6) {
    FUN_ram_000a4d70(6,DAT_ram_01045953 & 0x1f);
  }
  else {
    FUN_ram_000a4dfe(iVar1);
  }
  return;
}


/* ---- disassembly ----
ram:000a4e84  add -0x4,sp
ram:000a4e86  st.w lp,0x0[sp]
ram:000a4e8a  mov r6,r10
ram:000a4e8c  mov r10,r6
ram:000a4e8e  jarl 0x000a540c,lp
ram:000a4e92  cmp 0x2,r10
ram:000a4e94  bne 0x000a4eae
ram:000a4e96  mov r10,r6
ram:000a4e98  movhi 0x104,r0,r17
ram:000a4e9c  ld.bu 0x5952[r17],r17
ram:000a4ea0  andi 0x1f,r17,r17
ram:000a4ea4  mov r17,r16
ram:000a4ea6  mov r16,r7
ram:000a4ea8  jarl 0x000a4d70,lp
ram:000a4eac  br 0x000a4ed0
ram:000a4eae  LAB_ram_000a4eae: cmp 0x6,r10
ram:000a4eb0  bne 0x000a4eca
ram:000a4eb2  mov r10,r6
ram:000a4eb4  movhi 0x104,r0,r15
ram:000a4eb8  ld.bu 0x5953[r15],r15
ram:000a4ebc  andi 0x1f,r15,r15
ram:000a4ec0  mov r15,r14
ram:000a4ec2  mov r14,r7
ram:000a4ec4  jarl 0x000a4d70,lp
ram:000a4ec8  br 0x000a4ed0
ram:000a4eca  LAB_ram_000a4eca: mov r10,r6
ram:000a4ecc  jarl 0x000a4dfe,lp
ram:000a4ed0  LAB_ram_000a4ed0: ld.w 0x0[sp],lp
ram:000a4ed4  add 0x4,sp
ram:000a4ed6  jmp [lp]
*/

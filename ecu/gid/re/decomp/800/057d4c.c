// FUN_ram_00057d4c @ ram:00057d4c  (90 bytes)

uint FUN_ram_00057d4c(undefined4 param_1,short param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  uVar4 = (uint)param_2;
  while (uVar5 = (uint)(char)uVar4, uVar3 = (int)(char)param_2, -1 < (int)uVar5) {
    uVar1 = FUN_ram_0004e562(param_1,uVar4 & 0xff);
    iVar2 = FUN_ram_0004cd80(uVar1);
    uVar3 = uVar5;
    if (iVar2 != 0) break;
    uVar4 = uVar5 - 1;
  }
  return uVar3 & 0xff;
}


/* ---- disassembly ----
ram:00057d4c  add -0x10,sp
ram:00057d4e  st.w lp,0xc[sp]
ram:00057d52  st.w r27,0x8[sp]
ram:00057d56  st.w r28,0x4[sp]
ram:00057d5a  st.w r29,0x0[sp]
ram:00057d5e  mov r6,r27
ram:00057d60  mov r7,r29
ram:00057d62  sxh r29
ram:00057d64  mov r29,r28
ram:00057d66  sxb r28
ram:00057d68  br 0x00057d84
ram:00057d6a  LAB_ram_00057d6a: mov r27,r6
ram:00057d6c  mov r29,r7
ram:00057d6e  zxb r7
ram:00057d70  jarl 0x0004e562,lp
ram:00057d74  mov r10,r6
ram:00057d76  jarl 0x0004cd80,lp
ram:00057d7a  cmp r0,r10
ram:00057d7c  be 0x00057d82
ram:00057d7e  mov r29,r28
ram:00057d80  br 0x00057d8a
ram:00057d82  LAB_ram_00057d82: add -0x1,r29
ram:00057d84  LAB_ram_00057d84: sxb r29
ram:00057d86  cmp r0,r29
ram:00057d88  bge 0x00057d6a
ram:00057d8a  LAB_ram_00057d8a: zxb r28
ram:00057d8c  mov r28,r10
ram:00057d8e  ld.w 0x0[sp],r29
ram:00057d92  ld.w 0xc[sp],lp
ram:00057d96  ld.w 0x4[sp],r28
ram:00057d9a  ld.w 0x8[sp],r27
ram:00057d9e  zxb r10
ram:00057da0  addi 0x10,sp,sp
ram:00057da4  jmp [lp]
*/

// FUN_ram_00057d86 @ ram:00057d86  (90 bytes)

uint FUN_ram_00057d86(undefined4 param_1,short param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  uVar4 = (uint)param_2;
  while (uVar5 = (uint)(char)uVar4, uVar3 = (int)(char)param_2, -1 < (int)uVar5) {
    uVar1 = FUN_ram_0004e584(param_1,uVar4 & 0xff);
    iVar2 = FUN_ram_0004cda2(uVar1);
    uVar3 = uVar5;
    if (iVar2 != 0) break;
    uVar4 = uVar5 - 1;
  }
  return uVar3 & 0xff;
}


/* ---- disassembly ----
ram:00057d86  add -0x10,sp
ram:00057d88  st.w lp,0xc[sp]
ram:00057d8c  st.w r27,0x8[sp]
ram:00057d90  st.w r28,0x4[sp]
ram:00057d94  st.w r29,0x0[sp]
ram:00057d98  mov r6,r27
ram:00057d9a  mov r7,r29
ram:00057d9c  sxh r29
ram:00057d9e  mov r29,r28
ram:00057da0  sxb r28
ram:00057da2  br 0x00057dbe
ram:00057da4  LAB_ram_00057da4: mov r27,r6
ram:00057da6  mov r29,r7
ram:00057da8  zxb r7
ram:00057daa  jarl 0x0004e584,lp
ram:00057dae  mov r10,r6
ram:00057db0  jarl 0x0004cda2,lp
ram:00057db4  cmp r0,r10
ram:00057db6  be 0x00057dbc
ram:00057db8  mov r29,r28
ram:00057dba  br 0x00057dc4
ram:00057dbc  LAB_ram_00057dbc: add -0x1,r29
ram:00057dbe  LAB_ram_00057dbe: sxb r29
ram:00057dc0  cmp r0,r29
ram:00057dc2  bge 0x00057da4
ram:00057dc4  LAB_ram_00057dc4: zxb r28
ram:00057dc6  mov r28,r10
ram:00057dc8  ld.w 0x0[sp],r29
ram:00057dcc  ld.w 0xc[sp],lp
ram:00057dd0  ld.w 0x4[sp],r28
ram:00057dd4  ld.w 0x8[sp],r27
ram:00057dd8  zxb r10
ram:00057dda  addi 0x10,sp,sp
ram:00057dde  jmp [lp]
*/

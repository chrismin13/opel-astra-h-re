// FUN_ram_00057da6 @ ram:00057da6  (94 bytes)

byte FUN_ram_00057da6(int param_1,byte param_2)

{
  undefined4 uVar1;
  int iVar2;
  byte bVar3;
  
  bVar3 = param_2;
  while( true ) {
    if (*(byte *)(param_1 + 0x17d) <= bVar3) {
      return param_2;
    }
    uVar1 = FUN_ram_0004e562(param_1,bVar3);
    iVar2 = FUN_ram_0004cd80(uVar1);
    if (iVar2 != 0) break;
    bVar3 = bVar3 + 1;
  }
  return bVar3;
}


/* ---- disassembly ----
ram:00057da6  add -0x10,sp
ram:00057da8  st.w lp,0xc[sp]
ram:00057dac  st.w r27,0x8[sp]
ram:00057db0  st.w r28,0x4[sp]
ram:00057db4  st.w r29,0x0[sp]
ram:00057db8  mov r6,r27
ram:00057dba  mov r7,r29
ram:00057dbc  sxh r29
ram:00057dbe  mov r29,r28
ram:00057dc0  sxb r28
ram:00057dc2  br 0x00057dde
ram:00057dc4  LAB_ram_00057dc4: mov r27,r6
ram:00057dc6  mov r29,r7
ram:00057dc8  jarl 0x0004e562,lp
ram:00057dcc  mov r10,r6
ram:00057dce  jarl 0x0004cd80,lp
ram:00057dd2  cmp r0,r10
ram:00057dd4  be 0x00057ddc
ram:00057dd6  mov r29,r28
ram:00057dd8  sxb r28
ram:00057dda  br 0x00057de8
ram:00057ddc  LAB_ram_00057ddc: add 0x1,r29
ram:00057dde  LAB_ram_00057dde: ld.bu 0x17d[r27],r15
ram:00057de2  zxb r29
ram:00057de4  cmp r15,r29
ram:00057de6  bc 0x00057dc4
ram:00057de8  LAB_ram_00057de8: zxb r28
ram:00057dea  mov r28,r10
ram:00057dec  ld.w 0x0[sp],r29
ram:00057df0  ld.w 0xc[sp],lp
ram:00057df4  ld.w 0x4[sp],r28
ram:00057df8  ld.w 0x8[sp],r27
ram:00057dfc  zxb r10
ram:00057dfe  addi 0x10,sp,sp
ram:00057e02  jmp [lp]
*/

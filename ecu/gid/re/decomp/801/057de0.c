// FUN_ram_00057de0 @ ram:00057de0  (94 bytes)

byte FUN_ram_00057de0(int param_1,byte param_2)

{
  undefined4 uVar1;
  int iVar2;
  byte bVar3;
  
  bVar3 = param_2;
  while( true ) {
    if (*(byte *)(param_1 + 0x17d) <= bVar3) {
      return param_2;
    }
    uVar1 = FUN_ram_0004e584(param_1,bVar3);
    iVar2 = FUN_ram_0004cda2(uVar1);
    if (iVar2 != 0) break;
    bVar3 = bVar3 + 1;
  }
  return bVar3;
}


/* ---- disassembly ----
ram:00057de0  add -0x10,sp
ram:00057de2  st.w lp,0xc[sp]
ram:00057de6  st.w r27,0x8[sp]
ram:00057dea  st.w r28,0x4[sp]
ram:00057dee  st.w r29,0x0[sp]
ram:00057df2  mov r6,r27
ram:00057df4  mov r7,r29
ram:00057df6  sxh r29
ram:00057df8  mov r29,r28
ram:00057dfa  sxb r28
ram:00057dfc  br 0x00057e18
ram:00057dfe  LAB_ram_00057dfe: mov r27,r6
ram:00057e00  mov r29,r7
ram:00057e02  jarl 0x0004e584,lp
ram:00057e06  mov r10,r6
ram:00057e08  jarl 0x0004cda2,lp
ram:00057e0c  cmp r0,r10
ram:00057e0e  be 0x00057e16
ram:00057e10  mov r29,r28
ram:00057e12  sxb r28
ram:00057e14  br 0x00057e22
ram:00057e16  LAB_ram_00057e16: add 0x1,r29
ram:00057e18  LAB_ram_00057e18: ld.bu 0x17d[r27],r15
ram:00057e1c  zxb r29
ram:00057e1e  cmp r15,r29
ram:00057e20  bc 0x00057dfe
ram:00057e22  LAB_ram_00057e22: zxb r28
ram:00057e24  mov r28,r10
ram:00057e26  ld.w 0x0[sp],r29
ram:00057e2a  ld.w 0xc[sp],lp
ram:00057e2e  ld.w 0x4[sp],r28
ram:00057e32  ld.w 0x8[sp],r27
ram:00057e36  zxb r10
ram:00057e38  addi 0x10,sp,sp
ram:00057e3c  jmp [lp]
*/

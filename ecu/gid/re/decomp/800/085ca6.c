// FUN_ram_00085ca6 @ ram:00085ca6  (104 bytes)

undefined4 FUN_ram_00085ca6(byte *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  char cStack_e;
  byte bStack_d;
  
  uVar3 = 1;
  uVar1 = FUN_ram_0008592a();
  iVar2 = FUN_ram_00085b1a(uVar1);
  if (iVar2 != 0) {
    FUN_ram_00029d0a(&bStack_d,&cStack_e);
    FUN_ram_0002a238(param_1,&cStack_e);
    if ((((*param_1 & 2) == 0) && ((bStack_d & 4) == 0)) && (cStack_e == '\x02')) {
      uVar3 = 0;
    }
  }
  return uVar3;
}


/* ---- disassembly ----
ram:00085ca6  add -0x10,sp
ram:00085ca8  st.w lp,0xc[sp]
ram:00085cac  st.w r28,0x8[sp]
ram:00085cb0  st.w r29,0x4[sp]
ram:00085cb4  mov r6,r28
ram:00085cb6  mov 0x1,r29
ram:00085cb8  jarl 0x0008592a,lp
ram:00085cbc  mov r10,r6
ram:00085cbe  jarl 0x00085b1a,lp
ram:00085cc2  mov r10,r11
ram:00085cc4  cmp r0,r11
ram:00085cc6  be 0x00085cf8
ram:00085cc8  movea 0x3,sp,r6
ram:00085ccc  movea 0x2,sp,r7
ram:00085cd0  jarl 0x00029d0a,lp
ram:00085cd4  mov r28,r6
ram:00085cd6  movea 0x2,sp,r7
ram:00085cda  jarl 0x0002a238,lp
ram:00085cde  tst1 0x1,0x0[r28]
ram:00085ce2  bne 0x00085cf8
ram:00085ce4  movea 0x1,sp,r19
ram:00085ce8  tst1 0x2,0x2[r19]
ram:00085cec  bne 0x00085cf8
ram:00085cee  ld.bu 0x2[sp],r17
ram:00085cf2  cmp 0x2,r17
ram:00085cf4  bne 0x00085cf8
ram:00085cf6  mov 0x0,r29
ram:00085cf8  LAB_ram_00085cf8: mov r29,r11
ram:00085cfa  mov r11,r10
ram:00085cfc  ld.w 0xc[sp],lp
ram:00085d00  ld.w 0x4[sp],r29
ram:00085d04  ld.w 0x8[sp],r28
ram:00085d08  addi 0x10,sp,sp
ram:00085d0c  jmp [lp]
*/

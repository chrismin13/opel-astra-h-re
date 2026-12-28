// FUN_ram_00085dde @ ram:00085dde  (104 bytes)

undefined4 FUN_ram_00085dde(byte *param_1)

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
    FUN_ram_00029a6a(&bStack_d,&cStack_e);
    FUN_ram_0002a048(param_1,&cStack_e);
    if ((((*param_1 & 2) == 0) && ((bStack_d & 4) == 0)) && (cStack_e == '\x03')) {
      uVar3 = 0;
    }
  }
  return uVar3;
}


/* ---- disassembly ----
ram:00085dde  add -0x10,sp
ram:00085de0  st.w lp,0xc[sp]
ram:00085de4  st.w r28,0x8[sp]
ram:00085de8  st.w r29,0x4[sp]
ram:00085dec  mov r6,r28
ram:00085dee  mov 0x1,r29
ram:00085df0  jarl 0x0008592a,lp
ram:00085df4  mov r10,r6
ram:00085df6  jarl 0x00085b1a,lp
ram:00085dfa  mov r10,r11
ram:00085dfc  cmp r0,r11
ram:00085dfe  be 0x00085e30
ram:00085e00  movea 0x3,sp,r6
ram:00085e04  movea 0x2,sp,r7
ram:00085e08  jarl 0x00029a6a,lp
ram:00085e0c  mov r28,r6
ram:00085e0e  movea 0x2,sp,r7
ram:00085e12  jarl 0x0002a048,lp
ram:00085e16  tst1 0x1,0x0[r28]
ram:00085e1a  bne 0x00085e30
ram:00085e1c  movea 0x1,sp,r19
ram:00085e20  tst1 0x2,0x2[r19]
ram:00085e24  bne 0x00085e30
ram:00085e26  ld.bu 0x2[sp],r17
ram:00085e2a  cmp 0x3,r17
ram:00085e2c  bne 0x00085e30
ram:00085e2e  mov 0x0,r29
ram:00085e30  LAB_ram_00085e30: mov r29,r11
ram:00085e32  mov r11,r10
ram:00085e34  ld.w 0xc[sp],lp
ram:00085e38  ld.w 0x4[sp],r29
ram:00085e3c  ld.w 0x8[sp],r28
ram:00085e40  addi 0x10,sp,sp
ram:00085e44  jmp [lp]
*/

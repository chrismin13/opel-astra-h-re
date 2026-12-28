// FUN_ram_00085eae @ ram:00085eae  (128 bytes)

undefined4 FUN_ram_00085eae(byte *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  char cStack_f;
  byte bStack_e;
  byte bStack_d;
  
  uVar3 = 1;
  uVar1 = FUN_ram_0008592a();
  iVar2 = FUN_ram_00085b1a(uVar1);
  if (iVar2 != 0) {
    FUN_ram_0002991a(&bStack_e,&cStack_f);
    FUN_ram_00029bba(&bStack_d,&cStack_f);
    FUN_ram_0002a332(param_1,&cStack_f);
    if (((((*param_1 & 2) == 0) && ((*param_1 & 0x10) == 0)) && (cStack_f == '\x02')) &&
       (((bStack_e & 4) == 0 && ((bStack_d & 4) == 0)))) {
      uVar3 = 0;
    }
  }
  return uVar3;
}


/* ---- disassembly ----
ram:00085eae  add -0x10,sp
ram:00085eb0  st.w lp,0xc[sp]
ram:00085eb4  st.w r28,0x8[sp]
ram:00085eb8  st.w r29,0x4[sp]
ram:00085ebc  mov r6,r29
ram:00085ebe  mov 0x1,r28
ram:00085ec0  jarl 0x0008592a,lp
ram:00085ec4  mov r10,r6
ram:00085ec6  jarl 0x00085b1a,lp
ram:00085eca  mov r10,r11
ram:00085ecc  cmp r0,r11
ram:00085ece  be 0x00085f18
ram:00085ed0  movea 0x2,sp,r6
ram:00085ed4  movea 0x1,sp,r7
ram:00085ed8  jarl 0x0002991a,lp
ram:00085edc  movea 0x3,sp,r6
ram:00085ee0  movea 0x1,sp,r7
ram:00085ee4  jarl 0x00029bba,lp
ram:00085ee8  mov r29,r6
ram:00085eea  movea 0x1,sp,r7
ram:00085eee  jarl 0x0002a332,lp
ram:00085ef2  tst1 0x1,0x0[r29]
ram:00085ef6  bne 0x00085f18
ram:00085ef8  tst1 0x4,0x0[r29]
ram:00085efc  bne 0x00085f18
ram:00085efe  ld.bu 0x1[sp],r17
ram:00085f02  cmp 0x2,r17
ram:00085f04  bne 0x00085f18
ram:00085f06  tst1 0x2,0x2[sp]
ram:00085f0a  bne 0x00085f18
ram:00085f0c  movea 0x1,sp,r19
ram:00085f10  tst1 0x2,0x2[r19]
ram:00085f14  bne 0x00085f18
ram:00085f16  mov 0x0,r28
ram:00085f18  LAB_ram_00085f18: mov r28,r11
ram:00085f1a  mov r11,r10
ram:00085f1c  ld.w 0xc[sp],lp
ram:00085f20  ld.w 0x4[sp],r29
ram:00085f24  ld.w 0x8[sp],r28
ram:00085f28  addi 0x10,sp,sp
ram:00085f2c  jmp [lp]
*/

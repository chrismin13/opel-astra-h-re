// FUN_ram_00085f2e @ ram:00085f2e  (128 bytes)

undefined4 FUN_ram_00085f2e(byte *param_1)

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
    FUN_ram_00029a6a(&bStack_e,&cStack_f);
    FUN_ram_00029d0a(&bStack_d,&cStack_f);
    FUN_ram_0002a52a(param_1,&cStack_f);
    if (((((*param_1 & 2) == 0) && ((*param_1 & 0x10) == 0)) && (cStack_f == '\x02')) &&
       (((bStack_e & 4) == 0 && ((bStack_d & 4) == 0)))) {
      uVar3 = 0;
    }
  }
  return uVar3;
}


/* ---- disassembly ----
ram:00085f2e  add -0x10,sp
ram:00085f30  st.w lp,0xc[sp]
ram:00085f34  st.w r28,0x8[sp]
ram:00085f38  st.w r29,0x4[sp]
ram:00085f3c  mov r6,r29
ram:00085f3e  mov 0x1,r28
ram:00085f40  jarl 0x0008592a,lp
ram:00085f44  mov r10,r6
ram:00085f46  jarl 0x00085b1a,lp
ram:00085f4a  mov r10,r11
ram:00085f4c  cmp r0,r11
ram:00085f4e  be 0x00085f98
ram:00085f50  movea 0x2,sp,r6
ram:00085f54  movea 0x1,sp,r7
ram:00085f58  jarl 0x00029a6a,lp
ram:00085f5c  movea 0x3,sp,r6
ram:00085f60  movea 0x1,sp,r7
ram:00085f64  jarl 0x00029d0a,lp
ram:00085f68  mov r29,r6
ram:00085f6a  movea 0x1,sp,r7
ram:00085f6e  jarl 0x0002a52a,lp
ram:00085f72  tst1 0x1,0x0[r29]
ram:00085f76  bne 0x00085f98
ram:00085f78  tst1 0x4,0x0[r29]
ram:00085f7c  bne 0x00085f98
ram:00085f7e  ld.bu 0x1[sp],r17
ram:00085f82  cmp 0x2,r17
ram:00085f84  bne 0x00085f98
ram:00085f86  tst1 0x2,0x2[sp]
ram:00085f8a  bne 0x00085f98
ram:00085f8c  movea 0x1,sp,r19
ram:00085f90  tst1 0x2,0x2[r19]
ram:00085f94  bne 0x00085f98
ram:00085f96  mov 0x0,r28
ram:00085f98  LAB_ram_00085f98: mov r28,r11
ram:00085f9a  mov r11,r10
ram:00085f9c  ld.w 0xc[sp],lp
ram:00085fa0  ld.w 0x4[sp],r29
ram:00085fa4  ld.w 0x8[sp],r28
ram:00085fa8  addi 0x10,sp,sp
ram:00085fac  jmp [lp]
*/

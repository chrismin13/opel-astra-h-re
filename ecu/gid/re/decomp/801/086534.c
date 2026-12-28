// FUN_ram_00086534 @ ram:00086534  (104 bytes)

undefined4 FUN_ram_00086534(byte *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  char cStack_e;
  byte bStack_d;
  
  uVar3 = 1;
  uVar1 = FUN_ram_000862f0();
  iVar2 = FUN_ram_000864e0(uVar1);
  if (iVar2 != 0) {
    FUN_ram_00029952(&bStack_d,&cStack_e);
    FUN_ram_00029f82(param_1,&cStack_e);
    if ((((*param_1 & 2) == 0) && ((bStack_d & 4) == 0)) && (cStack_e == '\x02')) {
      uVar3 = 0;
    }
  }
  return uVar3;
}


/* ---- disassembly ----
ram:00086534  add -0x10,sp
ram:00086536  st.w lp,0xc[sp]
ram:0008653a  st.w r28,0x8[sp]
ram:0008653e  st.w r29,0x4[sp]
ram:00086542  mov r6,r28
ram:00086544  mov 0x1,r29
ram:00086546  jarl 0x000862f0,lp
ram:0008654a  mov r10,r6
ram:0008654c  jarl 0x000864e0,lp
ram:00086550  mov r10,r11
ram:00086552  cmp r0,r11
ram:00086554  be 0x00086586
ram:00086556  movea 0x3,sp,r6
ram:0008655a  movea 0x2,sp,r7
ram:0008655e  jarl 0x00029952,lp
ram:00086562  mov r28,r6
ram:00086564  movea 0x2,sp,r7
ram:00086568  jarl 0x00029f82,lp
ram:0008656c  tst1 0x1,0x0[r28]
ram:00086570  bne 0x00086586
ram:00086572  movea 0x1,sp,r19
ram:00086576  tst1 0x2,0x2[r19]
ram:0008657a  bne 0x00086586
ram:0008657c  ld.bu 0x2[sp],r17
ram:00086580  cmp 0x2,r17
ram:00086582  bne 0x00086586
ram:00086584  mov 0x0,r29
ram:00086586  LAB_ram_00086586: mov r29,r11
ram:00086588  mov r11,r10
ram:0008658a  ld.w 0xc[sp],lp
ram:0008658e  ld.w 0x4[sp],r29
ram:00086592  ld.w 0x8[sp],r28
ram:00086596  addi 0x10,sp,sp
ram:0008659a  jmp [lp]
*/

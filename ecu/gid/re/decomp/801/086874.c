// FUN_ram_00086874 @ ram:00086874  (128 bytes)

undefined4 FUN_ram_00086874(byte *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  char cStack_f;
  byte bStack_e;
  byte bStack_d;
  
  uVar3 = 1;
  uVar1 = FUN_ram_000862f0();
  iVar2 = FUN_ram_000864e0(uVar1);
  if (iVar2 != 0) {
    FUN_ram_00029952(&bStack_e,&cStack_f);
    FUN_ram_00029bf2(&bStack_d,&cStack_f);
    FUN_ram_0002a36a(param_1,&cStack_f);
    if (((((*param_1 & 2) == 0) && ((*param_1 & 0x10) == 0)) && (cStack_f == '\x02')) &&
       (((bStack_e & 4) == 0 && ((bStack_d & 4) == 0)))) {
      uVar3 = 0;
    }
  }
  return uVar3;
}


/* ---- disassembly ----
ram:00086874  add -0x10,sp
ram:00086876  st.w lp,0xc[sp]
ram:0008687a  st.w r28,0x8[sp]
ram:0008687e  st.w r29,0x4[sp]
ram:00086882  mov r6,r29
ram:00086884  mov 0x1,r28
ram:00086886  jarl 0x000862f0,lp
ram:0008688a  mov r10,r6
ram:0008688c  jarl 0x000864e0,lp
ram:00086890  mov r10,r11
ram:00086892  cmp r0,r11
ram:00086894  be 0x000868de
ram:00086896  movea 0x2,sp,r6
ram:0008689a  movea 0x1,sp,r7
ram:0008689e  jarl 0x00029952,lp
ram:000868a2  movea 0x3,sp,r6
ram:000868a6  movea 0x1,sp,r7
ram:000868aa  jarl 0x00029bf2,lp
ram:000868ae  mov r29,r6
ram:000868b0  movea 0x1,sp,r7
ram:000868b4  jarl 0x0002a36a,lp
ram:000868b8  tst1 0x1,0x0[r29]
ram:000868bc  bne 0x000868de
ram:000868be  tst1 0x4,0x0[r29]
ram:000868c2  bne 0x000868de
ram:000868c4  ld.bu 0x1[sp],r17
ram:000868c8  cmp 0x2,r17
ram:000868ca  bne 0x000868de
ram:000868cc  tst1 0x2,0x2[sp]
ram:000868d0  bne 0x000868de
ram:000868d2  movea 0x1,sp,r19
ram:000868d6  tst1 0x2,0x2[r19]
ram:000868da  bne 0x000868de
ram:000868dc  mov 0x0,r28
ram:000868de  LAB_ram_000868de: mov r28,r11
ram:000868e0  mov r11,r10
ram:000868e2  ld.w 0xc[sp],lp
ram:000868e6  ld.w 0x4[sp],r29
ram:000868ea  ld.w 0x8[sp],r28
ram:000868ee  addi 0x10,sp,sp
ram:000868f2  jmp [lp]
*/

// FUN_ram_0008666c @ ram:0008666c  (104 bytes)

undefined4 FUN_ram_0008666c(byte *param_1)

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
    FUN_ram_00029d42(&bStack_d,&cStack_e);
    FUN_ram_0002a270(param_1,&cStack_e);
    if ((((*param_1 & 2) == 0) && ((bStack_d & 4) == 0)) && (cStack_e == '\x02')) {
      uVar3 = 0;
    }
  }
  return uVar3;
}


/* ---- disassembly ----
ram:0008666c  add -0x10,sp
ram:0008666e  st.w lp,0xc[sp]
ram:00086672  st.w r28,0x8[sp]
ram:00086676  st.w r29,0x4[sp]
ram:0008667a  mov r6,r28
ram:0008667c  mov 0x1,r29
ram:0008667e  jarl 0x000862f0,lp
ram:00086682  mov r10,r6
ram:00086684  jarl 0x000864e0,lp
ram:00086688  mov r10,r11
ram:0008668a  cmp r0,r11
ram:0008668c  be 0x000866be
ram:0008668e  movea 0x3,sp,r6
ram:00086692  movea 0x2,sp,r7
ram:00086696  jarl 0x00029d42,lp
ram:0008669a  mov r28,r6
ram:0008669c  movea 0x2,sp,r7
ram:000866a0  jarl 0x0002a270,lp
ram:000866a4  tst1 0x1,0x0[r28]
ram:000866a8  bne 0x000866be
ram:000866aa  movea 0x1,sp,r19
ram:000866ae  tst1 0x2,0x2[r19]
ram:000866b2  bne 0x000866be
ram:000866b4  ld.bu 0x2[sp],r17
ram:000866b8  cmp 0x2,r17
ram:000866ba  bne 0x000866be
ram:000866bc  mov 0x0,r29
ram:000866be  LAB_ram_000866be: mov r29,r11
ram:000866c0  mov r11,r10
ram:000866c2  ld.w 0xc[sp],lp
ram:000866c6  ld.w 0x4[sp],r29
ram:000866ca  ld.w 0x8[sp],r28
ram:000866ce  addi 0x10,sp,sp
ram:000866d2  jmp [lp]
*/

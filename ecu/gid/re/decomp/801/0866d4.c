// FUN_ram_000866d4 @ ram:000866d4  (104 bytes)

undefined4 FUN_ram_000866d4(byte *param_1)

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
    if ((((*param_1 & 2) == 0) && ((bStack_d & 4) == 0)) && (cStack_e == '\x03')) {
      uVar3 = 0;
    }
  }
  return uVar3;
}


/* ---- disassembly ----
ram:000866d4  add -0x10,sp
ram:000866d6  st.w lp,0xc[sp]
ram:000866da  st.w r28,0x8[sp]
ram:000866de  st.w r29,0x4[sp]
ram:000866e2  mov r6,r28
ram:000866e4  mov 0x1,r29
ram:000866e6  jarl 0x000862f0,lp
ram:000866ea  mov r10,r6
ram:000866ec  jarl 0x000864e0,lp
ram:000866f0  mov r10,r11
ram:000866f2  cmp r0,r11
ram:000866f4  be 0x00086726
ram:000866f6  movea 0x3,sp,r6
ram:000866fa  movea 0x2,sp,r7
ram:000866fe  jarl 0x00029952,lp
ram:00086702  mov r28,r6
ram:00086704  movea 0x2,sp,r7
ram:00086708  jarl 0x00029f82,lp
ram:0008670c  tst1 0x1,0x0[r28]
ram:00086710  bne 0x00086726
ram:00086712  movea 0x1,sp,r19
ram:00086716  tst1 0x2,0x2[r19]
ram:0008671a  bne 0x00086726
ram:0008671c  ld.bu 0x2[sp],r17
ram:00086720  cmp 0x3,r17
ram:00086722  bne 0x00086726
ram:00086724  mov 0x0,r29
ram:00086726  LAB_ram_00086726: mov r29,r11
ram:00086728  mov r11,r10
ram:0008672a  ld.w 0xc[sp],lp
ram:0008672e  ld.w 0x4[sp],r29
ram:00086732  ld.w 0x8[sp],r28
ram:00086736  addi 0x10,sp,sp
ram:0008673a  jmp [lp]
*/

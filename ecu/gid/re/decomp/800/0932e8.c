// FUN_ram_000932e8 @ ram:000932e8  (148 bytes)

void FUN_ram_000932e8(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar1 = FuMain_get();
  FUN_ram_0009452c(iVar1 + 0x74);
  uVar2 = FuMain_get();
  iVar1 = FUN_ram_00090fac(uVar2,0);
  if ((iVar1 != 0) && (iVar1 = FuMain_get(), *(int *)(iVar1 + 0x236c) != 0)) {
    iVar1 = FuMain_get();
    iVar3 = **(int **)(iVar1 + 0x236c);
    (**(code **)(iVar3 + 0x1c))((int)*(short *)(iVar3 + 0x18) + (int)*(int **)(iVar1 + 0x236c));
    uVar2 = FuMain_get();
    iVar1 = FUN_ram_00090164(uVar2);
    if (iVar1 == 0) {
      iVar1 = FuMain_get();
      uVar2 = FUN_ram_0002ec72(*(undefined4 *)(iVar1 + 0x5c));
      FUN_ram_0002ed06(uVar2,1);
      log_printf("Could not update screen\n");
    }
  }
  iVar1 = FuMain_get();
  FUN_ram_000946a8(iVar1 + 0x74);
  return;
}


/* ---- disassembly ----
ram:000932e8  add -0x4,sp
ram:000932ea  st.w lp,0x0[sp]
ram:000932ee  jarl 0x00092770,lp
ram:000932f2  movea 0x74,r10,r6
ram:000932f6  jarl 0x0009452c,lp
ram:000932fa  jarl 0x00092770,lp
ram:000932fe  mov r10,r6
ram:00093300  mov 0x0,r7
ram:00093302  jarl 0x00090fac,lp
ram:00093306  cmp r0,r10
ram:00093308  be 0x00093368
ram:0009330a  jarl 0x00092770,lp
ram:0009330e  ld.w 0x236c[r10],r10
ram:00093312  cmp r0,r10
ram:00093314  be 0x00093368
ram:00093316  jarl 0x00092770,lp
ram:0009331a  ld.w 0x236c[r10],r11
ram:0009331e  ld.w 0x0[r11],r10
ram:00093322  addi 0x18,r10,r10
ram:00093326  ld.h 0x0[r10],r16
ram:0009332a  mov r16,r17
ram:0009332c  add r11,r17
ram:0009332e  mov r17,r6
ram:00093330  ld.w 0x4[r10],r15
ram:00093334  mov 0x9333c,lp
ram:0009333a  jmp [r15]
ram:0009333c  jarl 0x00092770,lp
ram:00093340  mov r10,r6
ram:00093342  jarl 0x00090164,lp
ram:00093346  cmp r0,r10
ram:00093348  bne 0x00093368
ram:0009334a  jarl 0x00092770,lp
ram:0009334e  ld.w 0x5c[r10],r6
ram:00093352  jarl 0x0002ec72,lp
ram:00093356  mov r10,r6
ram:00093358  mov 0x1,r7
ram:0009335a  jarl 0x0002ed06,lp
ram:0009335e  mov 0xd9348,r6
ram:00093364  jarl 0x0002ed62,lp
ram:00093368  LAB_ram_00093368: jarl 0x00092770,lp
ram:0009336c  movea 0x74,r10,r6
ram:00093370  jarl 0x000946a8,lp
ram:00093374  ld.w 0x0[sp],lp
ram:00093378  add 0x4,sp
ram:0009337a  jmp [lp]
*/

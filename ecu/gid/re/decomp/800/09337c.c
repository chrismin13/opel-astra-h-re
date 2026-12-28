// FUN_ram_0009337c @ ram:0009337c  (166 bytes)

void FUN_ram_0009337c(void)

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
  iVar1 = FuMain_get();
  FUN_ram_00038f84(iVar1 + 0x2374,2000,0);
  return;
}


/* ---- disassembly ----
ram:0009337c  add -0x4,sp
ram:0009337e  st.w lp,0x0[sp]
ram:00093382  jarl 0x00092770,lp
ram:00093386  movea 0x74,r10,r6
ram:0009338a  jarl 0x0009452c,lp
ram:0009338e  jarl 0x00092770,lp
ram:00093392  mov r10,r6
ram:00093394  mov 0x0,r7
ram:00093396  jarl 0x00090fac,lp
ram:0009339a  cmp r0,r10
ram:0009339c  be 0x000933fc
ram:0009339e  jarl 0x00092770,lp
ram:000933a2  ld.w 0x236c[r10],r10
ram:000933a6  cmp r0,r10
ram:000933a8  be 0x000933fc
ram:000933aa  jarl 0x00092770,lp
ram:000933ae  ld.w 0x236c[r10],r11
ram:000933b2  ld.w 0x0[r11],r10
ram:000933b6  addi 0x18,r10,r10
ram:000933ba  ld.h 0x0[r10],r16
ram:000933be  mov r16,r17
ram:000933c0  add r11,r17
ram:000933c2  mov r17,r6
ram:000933c4  ld.w 0x4[r10],r15
ram:000933c8  mov 0x933d0,lp
ram:000933ce  jmp [r15]
ram:000933d0  jarl 0x00092770,lp
ram:000933d4  mov r10,r6
ram:000933d6  jarl 0x00090164,lp
ram:000933da  cmp r0,r10
ram:000933dc  bne 0x000933fc
ram:000933de  jarl 0x00092770,lp
ram:000933e2  ld.w 0x5c[r10],r6
ram:000933e6  jarl 0x0002ec72,lp
ram:000933ea  mov r10,r6
ram:000933ec  mov 0x1,r7
ram:000933ee  jarl 0x0002ed06,lp
ram:000933f2  mov 0xd9364,r6
ram:000933f8  jarl 0x0002ed62,lp
ram:000933fc  LAB_ram_000933fc: jarl 0x00092770,lp
ram:00093400  movea 0x74,r10,r6
ram:00093404  jarl 0x000946a8,lp
ram:00093408  jarl 0x00092770,lp
ram:0009340c  movea 0x2374,r10,r6
ram:00093410  movea 0x7d0,r0,r7
ram:00093414  mov 0x0,r8
ram:00093416  jarl 0x00038f84,lp
ram:0009341a  ld.w 0x0[sp],lp
ram:0009341e  add 0x4,sp
ram:00093420  jmp [lp]
*/

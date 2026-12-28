// FUN_ram_00093cae @ ram:00093cae  (148 bytes)

void FUN_ram_00093cae(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar1 = FuMain_get();
  FUN_ram_00094ef2(iVar1 + 0x74);
  uVar2 = FuMain_get();
  iVar1 = FUN_ram_00091972(uVar2,0);
  if ((iVar1 != 0) && (iVar1 = FuMain_get(), *(int *)(iVar1 + 0x236c) != 0)) {
    iVar1 = FuMain_get();
    iVar3 = **(int **)(iVar1 + 0x236c);
    (**(code **)(iVar3 + 0x1c))((int)*(short *)(iVar3 + 0x18) + (int)*(int **)(iVar1 + 0x236c));
    uVar2 = FuMain_get();
    iVar1 = FUN_ram_00090b2a(uVar2);
    if (iVar1 == 0) {
      iVar1 = FuMain_get();
      uVar2 = FUN_ram_0002e9d0(*(undefined4 *)(iVar1 + 0x5c));
      FUN_ram_0002ea64(uVar2,1);
      log_printf("Could not update screen\n");
    }
  }
  iVar1 = FuMain_get();
  FUN_ram_0009506e(iVar1 + 0x74);
  return;
}


/* ---- disassembly ----
ram:00093cae  add -0x4,sp
ram:00093cb0  st.w lp,0x0[sp]
ram:00093cb4  jarl 0x00093136,lp
ram:00093cb8  movea 0x74,r10,r6
ram:00093cbc  jarl 0x00094ef2,lp
ram:00093cc0  jarl 0x00093136,lp
ram:00093cc4  mov r10,r6
ram:00093cc6  mov 0x0,r7
ram:00093cc8  jarl 0x00091972,lp
ram:00093ccc  cmp r0,r10
ram:00093cce  be 0x00093d2e
ram:00093cd0  jarl 0x00093136,lp
ram:00093cd4  ld.w 0x236c[r10],r10
ram:00093cd8  cmp r0,r10
ram:00093cda  be 0x00093d2e
ram:00093cdc  jarl 0x00093136,lp
ram:00093ce0  ld.w 0x236c[r10],r11
ram:00093ce4  ld.w 0x0[r11],r10
ram:00093ce8  addi 0x18,r10,r10
ram:00093cec  ld.h 0x0[r10],r16
ram:00093cf0  mov r16,r17
ram:00093cf2  add r11,r17
ram:00093cf4  mov r17,r6
ram:00093cf6  ld.w 0x4[r10],r15
ram:00093cfa  mov 0x93d02,lp
ram:00093d00  jmp [r15]
ram:00093d02  jarl 0x00093136,lp
ram:00093d06  mov r10,r6
ram:00093d08  jarl 0x00090b2a,lp
ram:00093d0c  cmp r0,r10
ram:00093d0e  bne 0x00093d2e
ram:00093d10  jarl 0x00093136,lp
ram:00093d14  ld.w 0x5c[r10],r6
ram:00093d18  jarl 0x0002e9d0,lp
ram:00093d1c  mov r10,r6
ram:00093d1e  mov 0x1,r7
ram:00093d20  jarl 0x0002ea64,lp
ram:00093d24  mov 0xda5c0,r6
ram:00093d2a  jarl 0x0002eac0,lp
ram:00093d2e  LAB_ram_00093d2e: jarl 0x00093136,lp
ram:00093d32  movea 0x74,r10,r6
ram:00093d36  jarl 0x0009506e,lp
ram:00093d3a  ld.w 0x0[sp],lp
ram:00093d3e  add 0x4,sp
ram:00093d40  jmp [lp]
*/

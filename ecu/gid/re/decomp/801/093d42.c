// FUN_ram_00093d42 @ ram:00093d42  (166 bytes)

void FUN_ram_00093d42(void)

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
  iVar1 = FuMain_get();
  FUN_ram_00038ce2(iVar1 + 0x2374,2000,0);
  return;
}


/* ---- disassembly ----
ram:00093d42  add -0x4,sp
ram:00093d44  st.w lp,0x0[sp]
ram:00093d48  jarl 0x00093136,lp
ram:00093d4c  movea 0x74,r10,r6
ram:00093d50  jarl 0x00094ef2,lp
ram:00093d54  jarl 0x00093136,lp
ram:00093d58  mov r10,r6
ram:00093d5a  mov 0x0,r7
ram:00093d5c  jarl 0x00091972,lp
ram:00093d60  cmp r0,r10
ram:00093d62  be 0x00093dc2
ram:00093d64  jarl 0x00093136,lp
ram:00093d68  ld.w 0x236c[r10],r10
ram:00093d6c  cmp r0,r10
ram:00093d6e  be 0x00093dc2
ram:00093d70  jarl 0x00093136,lp
ram:00093d74  ld.w 0x236c[r10],r11
ram:00093d78  ld.w 0x0[r11],r10
ram:00093d7c  addi 0x18,r10,r10
ram:00093d80  ld.h 0x0[r10],r16
ram:00093d84  mov r16,r17
ram:00093d86  add r11,r17
ram:00093d88  mov r17,r6
ram:00093d8a  ld.w 0x4[r10],r15
ram:00093d8e  mov 0x93d96,lp
ram:00093d94  jmp [r15]
ram:00093d96  jarl 0x00093136,lp
ram:00093d9a  mov r10,r6
ram:00093d9c  jarl 0x00090b2a,lp
ram:00093da0  cmp r0,r10
ram:00093da2  bne 0x00093dc2
ram:00093da4  jarl 0x00093136,lp
ram:00093da8  ld.w 0x5c[r10],r6
ram:00093dac  jarl 0x0002e9d0,lp
ram:00093db0  mov r10,r6
ram:00093db2  mov 0x1,r7
ram:00093db4  jarl 0x0002ea64,lp
ram:00093db8  mov 0xda5dc,r6
ram:00093dbe  jarl 0x0002eac0,lp
ram:00093dc2  LAB_ram_00093dc2: jarl 0x00093136,lp
ram:00093dc6  movea 0x74,r10,r6
ram:00093dca  jarl 0x0009506e,lp
ram:00093dce  jarl 0x00093136,lp
ram:00093dd2  movea 0x2374,r10,r6
ram:00093dd6  movea 0x7d0,r0,r7
ram:00093dda  mov 0x0,r8
ram:00093ddc  jarl 0x00038ce2,lp
ram:00093de0  ld.w 0x0[sp],lp
ram:00093de4  add 0x4,sp
ram:00093de6  jmp [lp]
*/

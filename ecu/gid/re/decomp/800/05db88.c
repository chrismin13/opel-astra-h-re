// FUN_ram_0005db88 @ ram:0005db88  (184 bytes)

undefined1 FUN_ram_0005db88(int param_1,byte param_2,char param_3)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int *piVar3;
  
  uVar2 = FUN_ram_00039f56();
  uVar1 = FUN_ram_0005d922(param_1 + 0xd8,param_2,(int)param_3,uVar2,0);
  FUN_ram_0005dac6(param_1);
  if (param_2 < 6) {
    if ((*(char *)(param_1 + 0x68) != '\0') && (*(int *)(param_1 + 0x78) != 0)) {
      uVar2 = 0xa3;
      uVar1 = *(undefined1 *)(*(int *)(param_1 + 0x78) + 0x17c);
LAB_ram_0005dbf6:
      FUN_ram_0005cbc0(param_1 + 0xd8,*(undefined1 *)(param_1 + 0x73),uVar2,uVar1);
    }
  }
  else {
    if (param_2 != 6) goto LAB_ram_0005dc04;
    if (*(int *)(param_1 + 0x78) != 0) {
      uVar2 = 0x83;
      uVar1 = *(undefined1 *)(*(int *)(param_1 + 0x78) + 0x17c);
      goto LAB_ram_0005dbf6;
    }
  }
  uVar1 = 1;
LAB_ram_0005dc04:
  FUN_ram_000684f4(param_1);
  piVar3 = (int *)FUN_ram_0005073e();
  (**(code **)(*piVar3 + 0x44))((int)*(short *)(*piVar3 + 0x40) + (int)piVar3);
  return uVar1;
}


/* ---- disassembly ----
ram:0005db88  addi -0x14,sp,sp
ram:0005db8c  st.w lp,0x10[sp]
ram:0005db90  st.w r27,0xc[sp]
ram:0005db94  st.w r28,0x8[sp]
ram:0005db98  st.w r29,0x4[sp]
ram:0005db9c  mov r6,r29
ram:0005db9e  mov r7,r28
ram:0005dba0  zxb r28
ram:0005dba2  mov r8,r27
ram:0005dba4  sxb r27
ram:0005dba6  jarl 0x00039f56,lp
ram:0005dbaa  movea 0xd8,r29,r6
ram:0005dbae  mov r28,r7
ram:0005dbb0  mov r27,r8
ram:0005dbb2  mov r10,r9
ram:0005dbb4  st.w r0,0x0[sp]
ram:0005dbb8  jarl 0x0005d922,lp
ram:0005dbbc  mov r10,r27
ram:0005dbbe  mov r29,r6
ram:0005dbc0  jarl 0x0005dac6,lp
ram:0005dbc4  cmp 0x6,r28
ram:0005dbc6  bc 0x0005dbcc
ram:0005dbc8  be 0x0005dbe6
ram:0005dbca  br 0x0005dc04
ram:0005dbcc  LAB_ram_0005dbcc: ld.bu 0x68[r29],r14
ram:0005dbd0  cmp r0,r14
ram:0005dbd2  be 0x0005dc02
ram:0005dbd4  ld.w 0x78[r29],r10
ram:0005dbd8  cmp r0,r10
ram:0005dbda  be 0x0005dc02
ram:0005dbdc  movea 0xa3,r0,r8
ram:0005dbe0  ld.bu 0x17c[r10],r9
ram:0005dbe4  br 0x0005dbf6
ram:0005dbe6  LAB_ram_0005dbe6: ld.w 0x78[r29],r10
ram:0005dbea  cmp r0,r10
ram:0005dbec  be 0x0005dc02
ram:0005dbee  movea 0x83,r0,r8
ram:0005dbf2  ld.bu 0x17c[r10],r9
ram:0005dbf6  LAB_ram_0005dbf6: ld.bu 0x73[r29],r7
ram:0005dbfa  movea 0xd8,r29,r6
ram:0005dbfe  jarl 0x0005cbc0,lp
ram:0005dc02  LAB_ram_0005dc02: mov 0x1,r27
ram:0005dc04  LAB_ram_0005dc04: mov r29,r6
ram:0005dc06  jarl 0x000684f4,lp
ram:0005dc0a  jarl 0x0005073e,lp
ram:0005dc0e  ld.w 0x0[r10],r12
ram:0005dc12  ld.h 0x40[r12],r11
ram:0005dc16  mov r11,r6
ram:0005dc18  add r10,r6
ram:0005dc1a  ld.w 0x44[r12],r10
ram:0005dc1e  mov 0x5dc26,lp
ram:0005dc24  jmp [r10]
ram:0005dc26  mov r27,r10
ram:0005dc28  zxb r10
ram:0005dc2a  ld.w 0xc[sp],r27
ram:0005dc2e  ld.w 0x8[sp],r28
ram:0005dc32  ld.w 0x4[sp],r29
ram:0005dc36  ld.w 0x10[sp],lp
ram:0005dc3a  addi 0x14,sp,sp
ram:0005dc3e  jmp [lp]
*/

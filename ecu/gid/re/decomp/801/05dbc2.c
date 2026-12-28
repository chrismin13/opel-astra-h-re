// FUN_ram_0005dbc2 @ ram:0005dbc2  (184 bytes)

undefined1 FUN_ram_0005dbc2(int param_1,byte param_2,char param_3)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int *piVar3;
  
  uVar2 = FUN_ram_00039cc0();
  uVar1 = FUN_ram_0005d95c(param_1 + 0xd8,param_2,(int)param_3,uVar2,0);
  FUN_ram_0005db00(param_1);
  if (param_2 < 6) {
    if ((*(char *)(param_1 + 0x68) != '\0') && (*(int *)(param_1 + 0x78) != 0)) {
      uVar2 = 0xa3;
      uVar1 = *(undefined1 *)(*(int *)(param_1 + 0x78) + 0x17c);
LAB_ram_0005dc30:
      FUN_ram_0005cbfa(param_1 + 0xd8,*(undefined1 *)(param_1 + 0x73),uVar2,uVar1);
    }
  }
  else {
    if (param_2 != 6) goto LAB_ram_0005dc3e;
    if (*(int *)(param_1 + 0x78) != 0) {
      uVar2 = 0x83;
      uVar1 = *(undefined1 *)(*(int *)(param_1 + 0x78) + 0x17c);
      goto LAB_ram_0005dc30;
    }
  }
  uVar1 = 1;
LAB_ram_0005dc3e:
  FUN_ram_0006852e(param_1);
  piVar3 = (int *)FUN_ram_00050760();
  (**(code **)(*piVar3 + 0x44))((int)*(short *)(*piVar3 + 0x40) + (int)piVar3);
  return uVar1;
}


/* ---- disassembly ----
ram:0005dbc2  addi -0x14,sp,sp
ram:0005dbc6  st.w lp,0x10[sp]
ram:0005dbca  st.w r27,0xc[sp]
ram:0005dbce  st.w r28,0x8[sp]
ram:0005dbd2  st.w r29,0x4[sp]
ram:0005dbd6  mov r6,r29
ram:0005dbd8  mov r7,r28
ram:0005dbda  zxb r28
ram:0005dbdc  mov r8,r27
ram:0005dbde  sxb r27
ram:0005dbe0  jarl 0x00039cc0,lp
ram:0005dbe4  movea 0xd8,r29,r6
ram:0005dbe8  mov r28,r7
ram:0005dbea  mov r27,r8
ram:0005dbec  mov r10,r9
ram:0005dbee  st.w r0,0x0[sp]
ram:0005dbf2  jarl 0x0005d95c,lp
ram:0005dbf6  mov r10,r27
ram:0005dbf8  mov r29,r6
ram:0005dbfa  jarl 0x0005db00,lp
ram:0005dbfe  cmp 0x6,r28
ram:0005dc00  bc 0x0005dc06
ram:0005dc02  be 0x0005dc20
ram:0005dc04  br 0x0005dc3e
ram:0005dc06  LAB_ram_0005dc06: ld.bu 0x68[r29],r14
ram:0005dc0a  cmp r0,r14
ram:0005dc0c  be 0x0005dc3c
ram:0005dc0e  ld.w 0x78[r29],r10
ram:0005dc12  cmp r0,r10
ram:0005dc14  be 0x0005dc3c
ram:0005dc16  movea 0xa3,r0,r8
ram:0005dc1a  ld.bu 0x17c[r10],r9
ram:0005dc1e  br 0x0005dc30
ram:0005dc20  LAB_ram_0005dc20: ld.w 0x78[r29],r10
ram:0005dc24  cmp r0,r10
ram:0005dc26  be 0x0005dc3c
ram:0005dc28  movea 0x83,r0,r8
ram:0005dc2c  ld.bu 0x17c[r10],r9
ram:0005dc30  LAB_ram_0005dc30: ld.bu 0x73[r29],r7
ram:0005dc34  movea 0xd8,r29,r6
ram:0005dc38  jarl 0x0005cbfa,lp
ram:0005dc3c  LAB_ram_0005dc3c: mov 0x1,r27
ram:0005dc3e  LAB_ram_0005dc3e: mov r29,r6
ram:0005dc40  jarl 0x0006852e,lp
ram:0005dc44  jarl 0x00050760,lp
ram:0005dc48  ld.w 0x0[r10],r12
ram:0005dc4c  ld.h 0x40[r12],r11
ram:0005dc50  mov r11,r6
ram:0005dc52  add r10,r6
ram:0005dc54  ld.w 0x44[r12],r10
ram:0005dc58  mov 0x5dc60,lp
ram:0005dc5e  jmp [r10]
ram:0005dc60  mov r27,r10
ram:0005dc62  zxb r10
ram:0005dc64  ld.w 0xc[sp],r27
ram:0005dc68  ld.w 0x8[sp],r28
ram:0005dc6c  ld.w 0x4[sp],r29
ram:0005dc70  ld.w 0x10[sp],lp
ram:0005dc74  addi 0x14,sp,sp
ram:0005dc78  jmp [lp]
*/

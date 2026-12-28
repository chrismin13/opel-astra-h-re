// FUN_ram_00075e0a @ ram:00075e0a  (144 bytes)

undefined4 FUN_ram_00075e0a(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = 0;
  iVar5 = 0;
  uVar1 = 0;
  do {
    iVar4 = iVar4 + *(int *)(uVar1 * 8 + param_1 + 0xd4);
    iVar5 = iVar5 + *(int *)(uVar1 * 8 + param_1 + 0xd8);
    uVar1 = uVar1 + 1 & 0xff;
  } while (uVar1 < 4);
  FUN_ram_0002ed1a(0xf,8);
  log_printf("IC::GetDistAvgConsumption consumption = %d distance = %d",iVar4,iVar5);
  if (iVar5 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_ram_000be9d0(iVar4);
    uVar3 = FUN_ram_000be9d0(iVar5);
    uVar2 = FUN_ram_000bf444(uVar2,uVar3);
  }
  return uVar2;
}


/* ---- disassembly ----
ram:00075e0a  add -0xc,sp
ram:00075e0c  st.w lp,0x8[sp]
ram:00075e10  st.w r28,0x4[sp]
ram:00075e14  st.w r29,0x0[sp]
ram:00075e18  mov 0x0,r28
ram:00075e1a  mov 0x0,r29
ram:00075e1c  mov 0x0,r9
ram:00075e1e  LAB_ram_00075e1e: mov r9,r16
ram:00075e20  shl 0x3,r16
ram:00075e22  mov r16,r17
ram:00075e24  movea 0xd4,r6,r14
ram:00075e28  mov r17,r15
ram:00075e2a  add r14,r15
ram:00075e2c  ld.w 0x0[r15],r13
ram:00075e30  add r13,r28
ram:00075e32  mov r9,r11
ram:00075e34  shl 0x3,r11
ram:00075e36  mov r11,r12
ram:00075e38  movea 0xd4,r6,r17
ram:00075e3c  mov r12,r10
ram:00075e3e  add r17,r10
ram:00075e40  ld.w 0x4[r10],r16
ram:00075e44  add r16,r29
ram:00075e46  add 0x1,r9
ram:00075e48  zxb r9
ram:00075e4a  mov r9,r15
ram:00075e4c  cmp 0x4,r15
ram:00075e4e  bc 0x00075e1e
ram:00075e50  mov 0xf,r6
ram:00075e52  mov 0x8,r7
ram:00075e54  jarl 0x0002ed1a,lp
ram:00075e58  mov r28,r7
ram:00075e5a  mov r29,r8
ram:00075e5c  mov 0xd3d50,r6
ram:00075e62  jarl 0x0002ed62,lp
ram:00075e66  cmp r0,r29
ram:00075e68  be 0x00075e86
ram:00075e6a  mov r28,r6
ram:00075e6c  jarl 0x000be9d0,lp
ram:00075e70  mov r10,r28
ram:00075e72  mov r29,r6
ram:00075e74  jarl 0x000be9d0,lp
ram:00075e78  mov r10,r11
ram:00075e7a  mov r11,r7
ram:00075e7c  mov r28,r6
ram:00075e7e  jarl 0x000bf444,lp
ram:00075e82  mov r10,r11
ram:00075e84  br 0x00075e88
ram:00075e86  LAB_ram_00075e86: mov 0x0,r11
ram:00075e88  LAB_ram_00075e88: mov r11,r10
ram:00075e8a  ld.w 0x8[sp],lp
ram:00075e8e  ld.w 0x0[sp],r29
ram:00075e92  ld.w 0x4[sp],r28
ram:00075e96  add 0xc,sp
ram:00075e98  jmp [lp]
*/

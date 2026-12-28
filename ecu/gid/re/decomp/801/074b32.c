// FUN_ram_00074b32 @ ram:00074b32  (114 bytes)

undefined4 FUN_ram_00074b32(int param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 4;
  iVar1 = *(int *)((param_3 & 0xff) * 4 + param_1 + 0x74);
  if (iVar1 == 0) {
    FUN_ram_0002ea78(0xf,1);
    log_printf("Invalid BoardComputer pointer\n");
  }
  else {
    uVar2 = FUN_ram_000713a0(iVar1,param_2,param_4);
  }
  iVar1 = FUN_ram_00074c22(param_1);
  if (iVar1 == 0) {
    uVar2 = 3;
  }
  return uVar2;
}


/* ---- disassembly ----
ram:00074b32  add -0xc,sp
ram:00074b34  st.w lp,0x8[sp]
ram:00074b38  st.w r28,0x4[sp]
ram:00074b3c  st.w r29,0x0[sp]
ram:00074b40  mov r6,r28
ram:00074b42  mov r7,r11
ram:00074b44  mov 0x4,r29
ram:00074b46  mov r8,r17
ram:00074b48  zxb r17
ram:00074b4a  mov r17,r10
ram:00074b4c  mov r10,r15
ram:00074b4e  shl 0x2,r15
ram:00074b50  mov r15,r16
ram:00074b52  movea 0x74,r28,r13
ram:00074b56  mov r16,r14
ram:00074b58  add r13,r14
ram:00074b5a  ld.w 0x0[r14],r10
ram:00074b5e  cmp r0,r10
ram:00074b60  be 0x00074b70
ram:00074b62  mov r10,r6
ram:00074b64  mov r11,r7
ram:00074b66  mov r9,r8
ram:00074b68  jarl 0x000713a0,lp
ram:00074b6c  mov r10,r29
ram:00074b6e  br 0x00074b82
ram:00074b70  LAB_ram_00074b70: mov 0xf,r6
ram:00074b72  mov 0x1,r7
ram:00074b74  jarl 0x0002ea78,lp
ram:00074b78  mov 0xd498c,r6
ram:00074b7e  jarl 0x0002eac0,lp
ram:00074b82  LAB_ram_00074b82: mov r28,r6
ram:00074b84  jarl 0x00074c22,lp
ram:00074b88  mov r10,r11
ram:00074b8a  cmp r0,r11
ram:00074b8c  bne 0x00074b90
ram:00074b8e  mov 0x3,r29
ram:00074b90  LAB_ram_00074b90: mov r29,r11
ram:00074b92  mov r11,r10
ram:00074b94  ld.w 0x8[sp],lp
ram:00074b98  ld.w 0x0[sp],r29
ram:00074b9c  ld.w 0x4[sp],r28
ram:00074ba0  add 0xc,sp
ram:00074ba2  jmp [lp]
*/

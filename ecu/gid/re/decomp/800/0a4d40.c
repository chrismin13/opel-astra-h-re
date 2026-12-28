// FUN_ram_000a4d40 @ ram:000a4d40  (180 bytes)

uint FUN_ram_000a4d40(void)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined8 uVar4;
  
  uVar3 = 0;
  uVar1 = FUN_ram_00023362(2);
  uVar4 = FUN_ram_000be948(uVar1);
  uVar4 = FUN_ram_000beec2((int)((ulonglong)uVar4 >> 0x20),(int)uVar4,0,0x40140000);
  uVar1 = FUN_ram_000be7f4((int)((ulonglong)uVar4 >> 0x20),(int)uVar4);
  uVar1 = FUN_ram_000bf444(uVar1,0x447fc000);
  while( true ) {
    uVar4 = FUN_ram_000be8c8(uVar1);
    iVar2 = FUN_ram_000bf800((&DAT_ram_000eff28)[uVar3 * 2],(&DAT_ram_000eff2c)[uVar3 * 2],
                             (int)((ulonglong)uVar4 >> 0x20),(int)uVar4);
    if ((-1 < iVar2) || (0xe < uVar3)) break;
    uVar3 = uVar3 + 1 & 0xff;
  }
  return uVar3;
}


/* ---- disassembly ----
ram:000a4d40  add -0x10,sp
ram:000a4d42  st.w lp,0xc[sp]
ram:000a4d46  st.w r27,0x8[sp]
ram:000a4d4a  st.w r28,0x4[sp]
ram:000a4d4e  st.w r29,0x0[sp]
ram:000a4d52  mov 0x0,r29
ram:000a4d54  mov 0x2,r6
ram:000a4d56  jarl 0x00023362,lp
ram:000a4d5a  mov r10,r12
ram:000a4d5c  mov r12,r6
ram:000a4d5e  jarl 0x000be948,lp
ram:000a4d62  mov r10,r14
ram:000a4d64  mov r11,r15
ram:000a4d66  movhi 0x4014,r0,r13
ram:000a4d6a  mov 0x0,r12
ram:000a4d6c  mov r12,r8
ram:000a4d6e  mov r13,r9
ram:000a4d70  mov r14,r6
ram:000a4d72  mov r15,r7
ram:000a4d74  jarl 0x000beec2,lp
ram:000a4d78  mov r10,r12
ram:000a4d7a  mov r11,r13
ram:000a4d7c  mov r12,r6
ram:000a4d7e  mov r13,r7
ram:000a4d80  jarl 0x000be7f4,lp
ram:000a4d84  mov r10,r12
ram:000a4d86  mov 0x447fc000,r27
ram:000a4d8c  mov r27,r7
ram:000a4d8e  mov r12,r6
ram:000a4d90  jarl 0x000bf444,lp
ram:000a4d94  mov r10,r27
ram:000a4d96  br 0x000a4d9c
ram:000a4d98  LAB_ram_000a4d98: add 0x1,r29
ram:000a4d9a  zxb r29
ram:000a4d9c  LAB_ram_000a4d9c: mov r29,r12
ram:000a4d9e  shl 0x3,r12
ram:000a4da0  mov 0xeff28,r13
ram:000a4da6  mov r12,r28
ram:000a4da8  add r13,r28
ram:000a4daa  mov r27,r6
ram:000a4dac  jarl 0x000be8c8,lp
ram:000a4db0  mov r10,r14
ram:000a4db2  mov r11,r15
ram:000a4db4  ld.w 0x4[r28],r13
ram:000a4db8  ld.w 0x0[r28],r12
ram:000a4dbc  mov r14,r8
ram:000a4dbe  mov r15,r9
ram:000a4dc0  mov r12,r6
ram:000a4dc2  mov r13,r7
ram:000a4dc4  jarl 0x000bf800,lp
ram:000a4dc8  mov r10,r12
ram:000a4dca  cmp r0,r12
ram:000a4dcc  blt 0x000a4dd0
ram:000a4dce  br 0x000a4dd6
ram:000a4dd0  LAB_ram_000a4dd0: mov r29,r16
ram:000a4dd2  cmp 0xf,r16
ram:000a4dd4  bc 0x000a4d98
ram:000a4dd6  LAB_ram_000a4dd6: mov r29,r15
ram:000a4dd8  mov r15,r11
ram:000a4dda  zxb r11
ram:000a4ddc  mov r11,r10
ram:000a4dde  ld.w 0xc[sp],lp
ram:000a4de2  ld.w 0x0[sp],r29
ram:000a4de6  ld.w 0x4[sp],r28
ram:000a4dea  ld.w 0x8[sp],r27
ram:000a4dee  addi 0x10,sp,sp
ram:000a4df2  jmp [lp]
*/

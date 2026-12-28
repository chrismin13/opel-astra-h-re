// FUN_ram_000a5b0a @ ram:000a5b0a  (180 bytes)

uint FUN_ram_000a5b0a(void)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined8 uVar4;
  
  uVar3 = 0;
  uVar1 = FUN_ram_00023374(2);
  uVar4 = FUN_ram_000bf808(uVar1);
  uVar4 = FUN_ram_000bfd82((int)((ulonglong)uVar4 >> 0x20),(int)uVar4,0,0x40140000);
  uVar1 = FUN_ram_000bf6b4((int)((ulonglong)uVar4 >> 0x20),(int)uVar4);
  uVar1 = FUN_ram_000c0304(uVar1,0x447fc000);
  while( true ) {
    uVar4 = FUN_ram_000bf788(uVar1);
    iVar2 = FUN_ram_000c06c0((&DAT_ram_000f12c0)[uVar3 * 2],(&DAT_ram_000f12c4)[uVar3 * 2],
                             (int)((ulonglong)uVar4 >> 0x20),(int)uVar4);
    if ((-1 < iVar2) || (0xe < uVar3)) break;
    uVar3 = uVar3 + 1 & 0xff;
  }
  return uVar3;
}


/* ---- disassembly ----
ram:000a5b0a  add -0x10,sp
ram:000a5b0c  st.w lp,0xc[sp]
ram:000a5b10  st.w r27,0x8[sp]
ram:000a5b14  st.w r28,0x4[sp]
ram:000a5b18  st.w r29,0x0[sp]
ram:000a5b1c  mov 0x0,r29
ram:000a5b1e  mov 0x2,r6
ram:000a5b20  jarl 0x00023374,lp
ram:000a5b24  mov r10,r12
ram:000a5b26  mov r12,r6
ram:000a5b28  jarl 0x000bf808,lp
ram:000a5b2c  mov r10,r14
ram:000a5b2e  mov r11,r15
ram:000a5b30  movhi 0x4014,r0,r13
ram:000a5b34  mov 0x0,r12
ram:000a5b36  mov r12,r8
ram:000a5b38  mov r13,r9
ram:000a5b3a  mov r14,r6
ram:000a5b3c  mov r15,r7
ram:000a5b3e  jarl 0x000bfd82,lp
ram:000a5b42  mov r10,r12
ram:000a5b44  mov r11,r13
ram:000a5b46  mov r12,r6
ram:000a5b48  mov r13,r7
ram:000a5b4a  jarl 0x000bf6b4,lp
ram:000a5b4e  mov r10,r12
ram:000a5b50  mov 0x447fc000,r27
ram:000a5b56  mov r27,r7
ram:000a5b58  mov r12,r6
ram:000a5b5a  jarl 0x000c0304,lp
ram:000a5b5e  mov r10,r27
ram:000a5b60  br 0x000a5b66
ram:000a5b62  LAB_ram_000a5b62: add 0x1,r29
ram:000a5b64  zxb r29
ram:000a5b66  LAB_ram_000a5b66: mov r29,r12
ram:000a5b68  shl 0x3,r12
ram:000a5b6a  mov 0xf12c0,r13
ram:000a5b70  mov r12,r28
ram:000a5b72  add r13,r28
ram:000a5b74  mov r27,r6
ram:000a5b76  jarl 0x000bf788,lp
ram:000a5b7a  mov r10,r14
ram:000a5b7c  mov r11,r15
ram:000a5b7e  ld.w 0x4[r28],r13
ram:000a5b82  ld.w 0x0[r28],r12
ram:000a5b86  mov r14,r8
ram:000a5b88  mov r15,r9
ram:000a5b8a  mov r12,r6
ram:000a5b8c  mov r13,r7
ram:000a5b8e  jarl 0x000c06c0,lp
ram:000a5b92  mov r10,r12
ram:000a5b94  cmp r0,r12
ram:000a5b96  blt 0x000a5b9a
ram:000a5b98  br 0x000a5ba0
ram:000a5b9a  LAB_ram_000a5b9a: mov r29,r16
ram:000a5b9c  cmp 0xf,r16
ram:000a5b9e  bc 0x000a5b62
ram:000a5ba0  LAB_ram_000a5ba0: mov r29,r15
ram:000a5ba2  mov r15,r11
ram:000a5ba4  zxb r11
ram:000a5ba6  mov r11,r10
ram:000a5ba8  ld.w 0xc[sp],lp
ram:000a5bac  ld.w 0x0[sp],r29
ram:000a5bb0  ld.w 0x4[sp],r28
ram:000a5bb4  ld.w 0x8[sp],r27
ram:000a5bb8  addi 0x10,sp,sp
ram:000a5bbc  jmp [lp]
*/

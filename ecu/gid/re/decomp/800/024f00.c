// FUN_ram_00024f00 @ ram:00024f00  (92 bytes)

ushort FUN_ram_00024f00(void)

{
  ushort uVar1;
  ushort uVar2;
  uint uVar3;
  
  uVar2 = 0;
  uVar3 = 1;
  do {
    if ((&DAT_ram_0100355c)[uVar3] == 0) {
      uVar1 = FUN_ram_00024f5c(uVar3);
      uVar2 = uVar2 | uVar1;
    }
    uVar3 = uVar3 + 1 & 0xff;
  } while (uVar3 < 0x10);
  return uVar2;
}


/* ---- disassembly ----
ram:00024f00  add -0xc,sp
ram:00024f02  st.w lp,0x8[sp]
ram:00024f06  st.w r28,0x4[sp]
ram:00024f0a  st.w r29,0x0[sp]
ram:00024f0e  mov 0x0,r28
ram:00024f10  mov 0x1,r29
ram:00024f12  LAB_ram_00024f12: mov r29,r16
ram:00024f14  shl 0x1,r16
ram:00024f16  mov r16,r17
ram:00024f18  mov 0x100355c,r14
ram:00024f1e  mov r17,r15
ram:00024f20  add r14,r15
ram:00024f22  ld.hu 0x0[r15],r13
ram:00024f26  cmp r0,r13
ram:00024f28  bne 0x00024f38
ram:00024f2a  mov r29,r12
ram:00024f2c  mov r12,r6
ram:00024f2e  jarl 0x00024f5c,lp
ram:00024f32  mov r10,r11
ram:00024f34  or r11,r28
ram:00024f36  zxh r28
ram:00024f38  LAB_ram_00024f38: add 0x1,r29
ram:00024f3a  zxb r29
ram:00024f3c  mov r29,r11
ram:00024f3e  addi -0x10,r11,r0
ram:00024f42  bnc 0x00024f12
ram:00024f44  mov r28,r10
ram:00024f46  mov r10,r11
ram:00024f48  zxh r11
ram:00024f4a  mov r11,r10
ram:00024f4c  ld.w 0x8[sp],lp
ram:00024f50  ld.w 0x0[sp],r29
ram:00024f54  ld.w 0x4[sp],r28
ram:00024f58  add 0xc,sp
ram:00024f5a  jmp [lp]
*/

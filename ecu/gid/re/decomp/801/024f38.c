// FUN_ram_00024f38 @ ram:00024f38  (92 bytes)

ushort FUN_ram_00024f38(void)

{
  ushort uVar1;
  ushort uVar2;
  uint uVar3;
  
  uVar2 = 0;
  uVar3 = 1;
  do {
    if ((&DAT_ram_01003560)[uVar3] == 0) {
      uVar1 = FUN_ram_00024f94(uVar3);
      uVar2 = uVar2 | uVar1;
    }
    uVar3 = uVar3 + 1 & 0xff;
  } while (uVar3 < 0x10);
  return uVar2;
}


/* ---- disassembly ----
ram:00024f38  add -0xc,sp
ram:00024f3a  st.w lp,0x8[sp]
ram:00024f3e  st.w r28,0x4[sp]
ram:00024f42  st.w r29,0x0[sp]
ram:00024f46  mov 0x0,r28
ram:00024f48  mov 0x1,r29
ram:00024f4a  LAB_ram_00024f4a: mov r29,r16
ram:00024f4c  shl 0x1,r16
ram:00024f4e  mov r16,r17
ram:00024f50  mov 0x1003560,r14
ram:00024f56  mov r17,r15
ram:00024f58  add r14,r15
ram:00024f5a  ld.hu 0x0[r15],r13
ram:00024f5e  cmp r0,r13
ram:00024f60  bne 0x00024f70
ram:00024f62  mov r29,r12
ram:00024f64  mov r12,r6
ram:00024f66  jarl 0x00024f94,lp
ram:00024f6a  mov r10,r11
ram:00024f6c  or r11,r28
ram:00024f6e  zxh r28
ram:00024f70  LAB_ram_00024f70: add 0x1,r29
ram:00024f72  zxb r29
ram:00024f74  mov r29,r11
ram:00024f76  addi -0x10,r11,r0
ram:00024f7a  bnc 0x00024f4a
ram:00024f7c  mov r28,r10
ram:00024f7e  mov r10,r11
ram:00024f80  zxh r11
ram:00024f82  mov r11,r10
ram:00024f84  ld.w 0x8[sp],lp
ram:00024f88  ld.w 0x0[sp],r29
ram:00024f8c  ld.w 0x4[sp],r28
ram:00024f90  add 0xc,sp
ram:00024f92  jmp [lp]
*/

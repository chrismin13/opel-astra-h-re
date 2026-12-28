// FUN_ram_00024e0e @ ram:00024e0e  (150 bytes)

void FUN_ram_00024e0e(ushort param_1)

{
  ushort uVar1;
  uint uVar2;
  
  uVar2 = 1;
  do {
    uVar1 = FUN_ram_00024f5c(uVar2);
    if ((uVar1 & param_1) == 0) {
      (&DAT_ram_0100355c)[uVar2] = 0xffff;
    }
    else if ((&DAT_ram_0100355c)[uVar2] == -1) {
      (&DAT_ram_0100355c)[uVar2] = 300;
    }
    uVar2 = uVar2 + 1 & 0xff;
  } while (uVar2 < 0x10);
  return;
}


/* ---- disassembly ----
ram:00024e0e  add -0x10,sp
ram:00024e10  st.w lp,0xc[sp]
ram:00024e14  st.w r27,0x8[sp]
ram:00024e18  st.w r28,0x4[sp]
ram:00024e1c  st.w r29,0x0[sp]
ram:00024e20  mov r6,r28
ram:00024e22  zxh r28
ram:00024e24  mov 0x1,r29
ram:00024e26  LAB_ram_00024e26: mov r28,r27
ram:00024e28  mov r29,r17
ram:00024e2a  mov r17,r6
ram:00024e2c  jarl 0x00024f5c,lp
ram:00024e30  and r27,r10
ram:00024e32  cmp r0,r10
ram:00024e34  be 0x00024e6a
ram:00024e36  mov r29,r15
ram:00024e38  shl 0x1,r15
ram:00024e3a  mov r15,r16
ram:00024e3c  mov 0x100355c,r13
ram:00024e42  mov r16,r14
ram:00024e44  add r13,r14
ram:00024e46  ld.hu 0x0[r14],r12
ram:00024e4a  xori 0xffff,r12,r0
ram:00024e4e  bne 0x00024e82
ram:00024e50  mov r29,r10
ram:00024e52  shl 0x1,r10
ram:00024e54  mov r10,r11
ram:00024e56  mov 0x100355c,r16
ram:00024e5c  mov r11,r17
ram:00024e5e  add r16,r17
ram:00024e60  movea 0x12c,r0,r15
ram:00024e64  st.h r15,0x0[r17]
ram:00024e68  br 0x00024e82
ram:00024e6a  LAB_ram_00024e6a: mov r29,r13
ram:00024e6c  shl 0x1,r13
ram:00024e6e  mov r13,r14
ram:00024e70  mov 0x100355c,r11
ram:00024e76  mov r14,r12
ram:00024e78  add r11,r12
ram:00024e7a  ori 0xffff,r0,r10
ram:00024e7e  st.h r10,0x0[r12]
ram:00024e82  LAB_ram_00024e82: add 0x1,r29
ram:00024e84  zxb r29
ram:00024e86  mov r29,r17
ram:00024e88  addi -0x10,r17,r0
ram:00024e8c  bnc 0x00024e26
ram:00024e8e  ld.w 0xc[sp],lp
ram:00024e92  ld.w 0x0[sp],r29
ram:00024e96  ld.w 0x4[sp],r28
ram:00024e9a  ld.w 0x8[sp],r27
ram:00024e9e  addi 0x10,sp,sp
ram:00024ea2  jmp [lp]
*/

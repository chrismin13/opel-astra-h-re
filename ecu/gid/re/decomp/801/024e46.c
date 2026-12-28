// FUN_ram_00024e46 @ ram:00024e46  (150 bytes)

void FUN_ram_00024e46(ushort param_1)

{
  ushort uVar1;
  uint uVar2;
  
  uVar2 = 1;
  do {
    uVar1 = FUN_ram_00024f94(uVar2);
    if ((uVar1 & param_1) == 0) {
      (&DAT_ram_01003560)[uVar2] = 0xffff;
    }
    else if ((&DAT_ram_01003560)[uVar2] == -1) {
      (&DAT_ram_01003560)[uVar2] = 300;
    }
    uVar2 = uVar2 + 1 & 0xff;
  } while (uVar2 < 0x10);
  return;
}


/* ---- disassembly ----
ram:00024e46  add -0x10,sp
ram:00024e48  st.w lp,0xc[sp]
ram:00024e4c  st.w r27,0x8[sp]
ram:00024e50  st.w r28,0x4[sp]
ram:00024e54  st.w r29,0x0[sp]
ram:00024e58  mov r6,r28
ram:00024e5a  zxh r28
ram:00024e5c  mov 0x1,r29
ram:00024e5e  LAB_ram_00024e5e: mov r28,r27
ram:00024e60  mov r29,r17
ram:00024e62  mov r17,r6
ram:00024e64  jarl 0x00024f94,lp
ram:00024e68  and r27,r10
ram:00024e6a  cmp r0,r10
ram:00024e6c  be 0x00024ea2
ram:00024e6e  mov r29,r15
ram:00024e70  shl 0x1,r15
ram:00024e72  mov r15,r16
ram:00024e74  mov 0x1003560,r13
ram:00024e7a  mov r16,r14
ram:00024e7c  add r13,r14
ram:00024e7e  ld.hu 0x0[r14],r12
ram:00024e82  xori 0xffff,r12,r0
ram:00024e86  bne 0x00024eba
ram:00024e88  mov r29,r10
ram:00024e8a  shl 0x1,r10
ram:00024e8c  mov r10,r11
ram:00024e8e  mov 0x1003560,r16
ram:00024e94  mov r11,r17
ram:00024e96  add r16,r17
ram:00024e98  movea 0x12c,r0,r15
ram:00024e9c  st.h r15,0x0[r17]
ram:00024ea0  br 0x00024eba
ram:00024ea2  LAB_ram_00024ea2: mov r29,r13
ram:00024ea4  shl 0x1,r13
ram:00024ea6  mov r13,r14
ram:00024ea8  mov 0x1003560,r11
ram:00024eae  mov r14,r12
ram:00024eb0  add r11,r12
ram:00024eb2  ori 0xffff,r0,r10
ram:00024eb6  st.h r10,0x0[r12]
ram:00024eba  LAB_ram_00024eba: add 0x1,r29
ram:00024ebc  zxb r29
ram:00024ebe  mov r29,r17
ram:00024ec0  addi -0x10,r17,r0
ram:00024ec4  bnc 0x00024e5e
ram:00024ec6  ld.w 0xc[sp],lp
ram:00024eca  ld.w 0x0[sp],r29
ram:00024ece  ld.w 0x4[sp],r28
ram:00024ed2  ld.w 0x8[sp],r27
ram:00024ed6  addi 0x10,sp,sp
ram:00024eda  jmp [lp]
*/

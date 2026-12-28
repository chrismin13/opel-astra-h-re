// rtc_ram_save_step @ ram:000a7316  (188 bytes)

/* 20 bytes per call; 1 when finished */

bool rtc_ram_save_step(void)

{
  bool bVar1;
  uint uVar2;
  
  uVar2 = 0x14;
  if (0xe8 < DAT_ram_01082952 + 0x14) {
    uVar2 = 0xe9 - DAT_ram_01082952 & 0xffff;
  }
  rtc_ram_store(DAT_ram_01082952,uVar2);
  bVar1 = uVar2 + DAT_ram_01082952 < 0xe9;
  if (bVar1) {
    DAT_ram_01082952 = DAT_ram_01082952 + (short)uVar2;
  }
  else {
    rtc_mark_good();
    DAT_ram_01082952 = 0;
  }
  return !bVar1;
}


/* ---- disassembly ----
ram:000a7316  add -0xc,sp
ram:000a7318  st.w lp,0x8[sp]
ram:000a731c  st.w r28,0x4[sp]
ram:000a7320  st.w r29,0x0[sp]
ram:000a7324  movea 0x14,r0,r29
ram:000a7328  mov 0x0,r28
ram:000a732a  movhi 0x108,r0,r17
ram:000a732e  ld.hu 0x2952[r17],r17
ram:000a7332  mov r29,r16
ram:000a7334  mov r16,r15
ram:000a7336  add r17,r15
ram:000a7338  addi -0xe9,r15,r0
ram:000a733c  blt 0x000a7354
ram:000a733e  movhi 0x108,r0,r14
ram:000a7342  ld.hu 0x2952[r14],r14
ram:000a7346  movea 0xe9,r0,r12
ram:000a734a  mov r12,r13
ram:000a734c  sub r14,r13
ram:000a734e  mov r13,r11
ram:000a7350  zxh r11
ram:000a7352  mov r11,r29
ram:000a7354  LAB_ram_000a7354: movhi 0x108,r0,r10
ram:000a7358  ld.hu 0x2952[r10],r10
ram:000a735c  mov r10,r6
ram:000a735e  mov r29,r17
ram:000a7360  mov r17,r7
ram:000a7362  jarl 0x000a7664,lp
ram:000a7366  movhi 0x108,r0,r16
ram:000a736a  ld.hu 0x2952[r16],r16
ram:000a736e  mov r29,r15
ram:000a7370  mov r15,r14
ram:000a7372  add r16,r14
ram:000a7374  addi -0xe9,r14,r0
ram:000a7378  blt 0x000a738c
ram:000a737a  jarl 0x000a61ea,lp
ram:000a737e  mov 0x0,r19
ram:000a7380  movhi 0x108,r0,r1
ram:000a7384  st.h r19,0x2952[r1]
ram:000a7388  mov 0x1,r28
ram:000a738a  br 0x000a73bc
ram:000a738c  LAB_ram_000a738c: mov r29,r13
ram:000a738e  mov r13,r12
ram:000a7390  movhi 0x108,r0,r19
ram:000a7394  ld.hu 0x2952[r19],r19
ram:000a7398  add r12,r19
ram:000a739a  movhi 0x108,r0,r1
ram:000a739e  st.h r19,0x2952[r1]
ram:000a73a2  movhi 0x108,r0,r19
ram:000a73a6  ld.hu 0x2952[r19],r19
ram:000a73aa  zxh r19
ram:000a73ac  movhi 0x108,r0,r1
ram:000a73b0  st.h r19,0x2952[r1]
ram:000a73b4  movhi 0x108,r0,r11
ram:000a73b8  ld.hu 0x2952[r11],r11
ram:000a73bc  LAB_ram_000a73bc: mov r28,r11
ram:000a73be  zxb r11
ram:000a73c0  mov r11,r10
ram:000a73c2  ld.w 0x8[sp],lp
ram:000a73c6  ld.w 0x0[sp],r29
ram:000a73ca  ld.w 0x4[sp],r28
ram:000a73ce  add 0xc,sp
ram:000a73d0  jmp [lp]
*/

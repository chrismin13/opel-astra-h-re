// FuRuCom_InitQueue @ ram:0006df56  (168 bytes)

/* Clears the 32-entry response queue */

void FuRuCom_InitQueue(void)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    memset(&DAT_ram_010aa640 + uVar1 * 0x10,0,0x10);
    (&DAT_ram_010aa640)[uVar1 * 0x10] = 7;
    (&DAT_ram_010aa644)[uVar1 * 8] = &DAT_ram_010aa650 + uVar1 * 0x20;
    (&DAT_ram_010aa64d)[uVar1 * 0x20] = 1;
    uVar1 = uVar1 + 1 & 0xffff;
  } while (uVar1 < 0x20);
  DAT_ram_010aa548 = 0;
  DAT_ram_010aa54a = 0;
  return;
}


/* ---- disassembly ----
ram:0006df56  add -0x8,sp
ram:0006df58  st.w lp,0x4[sp]
ram:0006df5c  st.w r29,0x0[sp]
ram:0006df60  mov 0x0,r29
ram:0006df62  mov 0x0,r29
ram:0006df64  LAB_ram_0006df64: mov r29,r16
ram:0006df66  shl 0x5,r16
ram:0006df68  mov r16,r17
ram:0006df6a  mov 0x10aa638,r14
ram:0006df70  mov r17,r15
ram:0006df72  add r14,r15
ram:0006df74  movea 0x8,r15,r6
ram:0006df78  mov 0x0,r7
ram:0006df7a  movea 0x10,r0,r8
ram:0006df7e  jarl 0x000aad42,lp
ram:0006df82  mov r29,r12
ram:0006df84  shl 0x5,r12
ram:0006df86  mov r12,r13
ram:0006df88  mov 0x10aa638,r10
ram:0006df8e  mov r13,r11
ram:0006df90  add r10,r11
ram:0006df92  mov 0x7,r17
ram:0006df94  st.h r17,0x8[r11]
ram:0006df98  mov r29,r15
ram:0006df9a  shl 0x5,r15
ram:0006df9c  mov r15,r16
ram:0006df9e  mov 0x10aa638,r13
ram:0006dfa4  mov r16,r14
ram:0006dfa6  add r13,r14
ram:0006dfa8  mov r29,r11
ram:0006dfaa  shl 0x5,r11
ram:0006dfac  mov r11,r12
ram:0006dfae  mov 0x10aa638,r17
ram:0006dfb4  mov r12,r10
ram:0006dfb6  add r17,r10
ram:0006dfb8  movea 0x18,r10,r16
ram:0006dfbc  st.w r16,0xc[r14]
ram:0006dfc0  mov r29,r14
ram:0006dfc2  shl 0x5,r14
ram:0006dfc4  mov r14,r15
ram:0006dfc6  mov 0x10aa638,r12
ram:0006dfcc  mov r15,r13
ram:0006dfce  add r12,r13
ram:0006dfd0  mov 0x1,r11
ram:0006dfd2  st.b r11,0x15[r13]
ram:0006dfd6  add 0x1,r29
ram:0006dfd8  zxh r29
ram:0006dfda  mov r29,r10
ram:0006dfdc  addi -0x20,r10,r0
ram:0006dfe0  bnc 0x0006df64
ram:0006dfe2  movhi 0x10b,r0,r1
ram:0006dfe6  st.h r0,-0x5ab8[r1]
ram:0006dfea  movhi 0x10b,r0,r1
ram:0006dfee  st.h r0,-0x5ab6[r1]
ram:0006dff2  ld.w 0x4[sp],lp
ram:0006dff6  ld.w 0x0[sp],r29
ram:0006dffa  add 0x8,sp
ram:0006dffc  jmp [lp]
*/

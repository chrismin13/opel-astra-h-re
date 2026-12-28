// FUN_ram_0008ba1e @ ram:0008ba1e  (130 bytes)

void FUN_ram_0008ba1e(int param_1,undefined4 param_2,byte param_3)

{
  if ((uint)param_3 + (uint)*(byte *)(param_1 + 5) < 0x80) {
    FUN_ram_000abd0e((uint)*(byte *)(param_1 + 5) * 2 + param_1 + 0xc,param_2,(uint)param_3 << 1);
    *(byte *)(param_1 + 5) = *(char *)(param_1 + 5) + param_3;
    *(undefined2 *)((uint)*(byte *)(param_1 + 5) * 2 + param_1 + 0xc) = 0;
    *(undefined1 *)(param_1 + 8) = 1;
  }
  return;
}


/* ---- disassembly ----
ram:0008ba1e  add -0xc,sp
ram:0008ba20  st.w lp,0x8[sp]
ram:0008ba24  st.w r28,0x4[sp]
ram:0008ba28  st.w r29,0x0[sp]
ram:0008ba2c  mov r6,r29
ram:0008ba2e  mov r7,r9
ram:0008ba30  mov r8,r28
ram:0008ba32  zxb r28
ram:0008ba34  ld.bu 0x5[r29],r17
ram:0008ba38  mov r28,r16
ram:0008ba3a  mov r16,r15
ram:0008ba3c  add r17,r15
ram:0008ba3e  addi -0x80,r15,r0
ram:0008ba42  bge 0x0008ba90
ram:0008ba44  ld.bu 0x5[r29],r12
ram:0008ba48  mov r12,r13
ram:0008ba4a  shl 0x1,r13
ram:0008ba4c  mov r13,r14
ram:0008ba4e  movea 0xc,r29,r10
ram:0008ba52  mov r14,r11
ram:0008ba54  add r10,r11
ram:0008ba56  mov r11,r6
ram:0008ba58  mov r9,r7
ram:0008ba5a  mov r28,r16
ram:0008ba5c  shl 0x1,r16
ram:0008ba5e  mov r16,r17
ram:0008ba60  mov r17,r8
ram:0008ba62  jarl 0x000abd0e,lp
ram:0008ba66  mov r28,r15
ram:0008ba68  mov r15,r14
ram:0008ba6a  ld.bu 0x5[r29],r13
ram:0008ba6e  add r14,r13
ram:0008ba70  st.b r13,0x5[r29]
ram:0008ba74  ld.bu 0x5[r29],r10
ram:0008ba78  mov r10,r11
ram:0008ba7a  shl 0x1,r11
ram:0008ba7c  mov r11,r12
ram:0008ba7e  movea 0xc,r29,r16
ram:0008ba82  mov r12,r17
ram:0008ba84  add r16,r17
ram:0008ba86  st.h r0,0x0[r17]
ram:0008ba8a  mov 0x1,r15
ram:0008ba8c  st.b r15,0x8[r29]
ram:0008ba90  LAB_ram_0008ba90: ld.w 0x8[sp],lp
ram:0008ba94  ld.w 0x0[sp],r29
ram:0008ba98  ld.w 0x4[sp],r28
ram:0008ba9c  add 0xc,sp
ram:0008ba9e  jmp [lp]
*/

// FUN_ram_00008e38 @ ram:00008e38  (50 bytes)

void FUN_ram_00008e38(int param_1,int param_2)

{
  if (param_2 != 0 || param_1 != 0) {
    *(int *)(DAT_ram_01044ddc + 8) = param_1 + DAT_ram_01044de0;
    *(short *)(DAT_ram_01044ddc + 0xc) = (short)param_2;
  }
  return;
}


/* ---- disassembly ----
ram:00008e38  mov r7,r17
ram:00008e3a  or r6,r17
ram:00008e3c  cmp r0,r17
ram:00008e3e  be 0x00008e68
ram:00008e40  movhi 0x104,r0,r16
ram:00008e44  ld.w 0x4ddc[r16],r16
ram:00008e48  movhi 0x104,r0,r14
ram:00008e4c  ld.w 0x4de0[r14],r14
ram:00008e50  mov r6,r15
ram:00008e52  add r14,r15
ram:00008e54  st.w r15,0x8[r16]
ram:00008e58  movhi 0x104,r0,r13
ram:00008e5c  ld.w 0x4ddc[r13],r13
ram:00008e60  mov r7,r12
ram:00008e62  zxh r12
ram:00008e64  st.h r12,0xc[r13]
ram:00008e68  LAB_ram_00008e68: jmp [lp]
*/

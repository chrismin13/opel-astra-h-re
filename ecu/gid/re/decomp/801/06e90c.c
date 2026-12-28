// FUN_ram_0006e90c @ ram:0006e90c  (122 bytes)

void FUN_ram_0006e90c(int *param_1)

{
  if (param_1 != (int *)0x0) {
    param_1[2] = 0;
    *param_1 = (((uint)(param_1 + -0x40a7bd) & 0xffff) / 0x14) * 0x1000 + 0x1060a0c;
    *(undefined2 *)(param_1 + 1) = 0;
    param_1[3] = 0x18;
    param_1[4] = 0;
    FUN_ram_0002ea64(DAT_ram_01029edc,8);
    log_printf("ResetBufferHandle. bufferHandle: %x",param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0006e90c  add -0x8,sp
ram:0006e90e  st.w lp,0x4[sp]
ram:0006e912  st.w r29,0x0[sp]
ram:0006e916  mov r6,r29
ram:0006e918  cmp r0,r29
ram:0006e91a  be 0x0006e97a
ram:0006e91c  mov 0x1029ef4,r16
ram:0006e922  mov r29,r17
ram:0006e924  sub r16,r17
ram:0006e926  mov r17,r15
ram:0006e928  zxh r15
ram:0006e92a  mov r15,r14
ram:0006e92c  movea 0x14,r0,r13
ram:0006e930  divu r13,r14,r0
ram:0006e934  mov r14,r12
ram:0006e936  zxh r12
ram:0006e938  mov r12,r10
ram:0006e93a  st.w r0,0x8[r29]
ram:0006e93e  shl 0xc,r10
ram:0006e940  mov r10,r11
ram:0006e942  mov 0x1060a0c,r16
ram:0006e948  mov r11,r17
ram:0006e94a  add r16,r17
ram:0006e94c  st.w r17,0x0[r29]
ram:0006e950  st.h r0,0x4[r29]
ram:0006e954  movea 0x18,r0,r15
ram:0006e958  st.w r15,0xc[r29]
ram:0006e95c  st.w r0,0x10[r29]
ram:0006e960  movhi 0x103,r0,r6
ram:0006e964  ld.w -0x6124[r6],r6
ram:0006e968  mov 0x8,r7
ram:0006e96a  jarl 0x0002ea64,lp
ram:0006e96e  mov r29,r7
ram:0006e970  mov 0xd3e3e,r6
ram:0006e976  jarl 0x0002eac0,lp
ram:0006e97a  LAB_ram_0006e97a: ld.w 0x4[sp],lp
ram:0006e97e  ld.w 0x0[sp],r29
ram:0006e982  add 0x8,sp
ram:0006e984  jmp [lp]
*/

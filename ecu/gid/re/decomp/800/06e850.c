// FUN_ram_0006e850 @ ram:0006e850  (122 bytes)

void FUN_ram_0006e850(int *param_1)

{
  if (param_1 != (int *)0x0) {
    param_1[2] = 0;
    *param_1 = (((uint)(param_1 + -0x40a772) & 0xffff) / 0x14) * 0x1000 + 0x10600e4;
    *(undefined2 *)(param_1 + 1) = 0;
    param_1[3] = 0x18;
    param_1[4] = 0;
    FUN_ram_0002ed06(DAT_ram_01029db0,8);
    log_printf("ResetBufferHandle. bufferHandle: %x",param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0006e850  add -0x8,sp
ram:0006e852  st.w lp,0x4[sp]
ram:0006e856  st.w r29,0x0[sp]
ram:0006e85a  mov r6,r29
ram:0006e85c  cmp r0,r29
ram:0006e85e  be 0x0006e8be
ram:0006e860  mov 0x1029dc8,r16
ram:0006e866  mov r29,r17
ram:0006e868  sub r16,r17
ram:0006e86a  mov r17,r15
ram:0006e86c  zxh r15
ram:0006e86e  mov r15,r14
ram:0006e870  movea 0x14,r0,r13
ram:0006e874  divu r13,r14,r0
ram:0006e878  mov r14,r12
ram:0006e87a  zxh r12
ram:0006e87c  mov r12,r10
ram:0006e87e  st.w r0,0x8[r29]
ram:0006e882  shl 0xc,r10
ram:0006e884  mov r10,r11
ram:0006e886  mov 0x10600e4,r16
ram:0006e88c  mov r11,r17
ram:0006e88e  add r16,r17
ram:0006e890  st.w r17,0x0[r29]
ram:0006e894  st.h r0,0x4[r29]
ram:0006e898  movea 0x18,r0,r15
ram:0006e89c  st.w r15,0xc[r29]
ram:0006e8a0  st.w r0,0x10[r29]
ram:0006e8a4  movhi 0x103,r0,r6
ram:0006e8a8  ld.w -0x6250[r6],r6
ram:0006e8ac  mov 0x8,r7
ram:0006e8ae  jarl 0x0002ed06,lp
ram:0006e8b2  mov r29,r7
ram:0006e8b4  mov 0xd2d36,r6
ram:0006e8ba  jarl 0x0002ed62,lp
ram:0006e8be  LAB_ram_0006e8be: ld.w 0x4[sp],lp
ram:0006e8c2  ld.w 0x0[sp],r29
ram:0006e8c6  add 0x8,sp
ram:0006e8c8  jmp [lp]
*/

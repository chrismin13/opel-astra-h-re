// FuRuCom_ResetBuffer @ ram:0006d13e  (122 bytes)

/* Empties a display buffer handle: length 0, max 4096, owner 0x18 (free) */

void FuRuCom_ResetBuffer(int *param_1)

{
  if (param_1 != (int *)0x0) {
    param_1[2] = 0;
    *param_1 = (((uint)(param_1 + -0x42a957) & 0xffff) / 0x14) * 0x1000 + 0x10efc1c;
    *(undefined2 *)(param_1 + 1) = 0;
    param_1[3] = 0x18;
    param_1[4] = 0;
    log_begin_module(DAT_ram_010aa544,8);
    log_printf("ResetBufferHandle. bufferHandle: %x",param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0006d13e  add -0x8,sp
ram:0006d140  st.w lp,0x4[sp]
ram:0006d144  st.w r29,0x0[sp]
ram:0006d148  mov r6,r29
ram:0006d14a  cmp r0,r29
ram:0006d14c  be 0x0006d1ac
ram:0006d14e  mov 0x10aa55c,r16
ram:0006d154  mov r29,r17
ram:0006d156  sub r16,r17
ram:0006d158  mov r17,r15
ram:0006d15a  zxh r15
ram:0006d15c  mov r15,r14
ram:0006d15e  movea 0x14,r0,r13
ram:0006d162  divu r13,r14,r0
ram:0006d166  mov r14,r12
ram:0006d168  zxh r12
ram:0006d16a  mov r12,r10
ram:0006d16c  st.w r0,0x8[r29]
ram:0006d170  shl 0xc,r10
ram:0006d172  mov r10,r11
ram:0006d174  mov 0x10efc1c,r16
ram:0006d17a  mov r11,r17
ram:0006d17c  add r16,r17
ram:0006d17e  st.w r17,0x0[r29]
ram:0006d182  st.h r0,0x4[r29]
ram:0006d186  movea 0x18,r0,r15
ram:0006d18a  st.w r15,0xc[r29]
ram:0006d18e  st.w r0,0x10[r29]
ram:0006d192  movhi 0x10b,r0,r6
ram:0006d196  ld.w -0x5abc[r6],r6
ram:0006d19a  mov 0x8,r7
ram:0006d19c  jarl 0x0002e1d4,lp
ram:0006d1a0  mov r29,r7
ram:0006d1a2  mov 0xcf702,r6
ram:0006d1a8  jarl 0x0002e230,lp
ram:0006d1ac  LAB_ram_0006d1ac: ld.w 0x4[sp],lp
ram:0006d1b0  ld.w 0x0[sp],r29
ram:0006d1b4  add 0x8,sp
ram:0006d1b6  jmp [lp]
*/

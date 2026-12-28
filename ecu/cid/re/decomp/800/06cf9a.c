// FuRuCom_ResetBuffer @ ram:0006cf9a  (122 bytes)

/* Empties a display buffer handle: length 0, max 4096, owner 0x18 (free) */

void FuRuCom_ResetBuffer(int *param_1)

{
  if (param_1 != (int *)0x0) {
    param_1[2] = 0;
    *param_1 = (((uint)(param_1 + -0x42a90c) & 0xffff) / 0x14) * 0x1000 + 0x10ef2f4;
    *(undefined2 *)(param_1 + 1) = 0;
    param_1[3] = 0x18;
    param_1[4] = 0;
    log_begin_module(DAT_ram_010aa418,8);
    log_printf("ResetBufferHandle. bufferHandle: %x",param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0006cf9a  add -0x8,sp
ram:0006cf9c  st.w lp,0x4[sp]
ram:0006cfa0  st.w r29,0x0[sp]
ram:0006cfa4  mov r6,r29
ram:0006cfa6  cmp r0,r29
ram:0006cfa8  be 0x0006d008
ram:0006cfaa  mov 0x10aa430,r16
ram:0006cfb0  mov r29,r17
ram:0006cfb2  sub r16,r17
ram:0006cfb4  mov r17,r15
ram:0006cfb6  zxh r15
ram:0006cfb8  mov r15,r14
ram:0006cfba  movea 0x14,r0,r13
ram:0006cfbe  divu r13,r14,r0
ram:0006cfc2  mov r14,r12
ram:0006cfc4  zxh r12
ram:0006cfc6  mov r12,r10
ram:0006cfc8  st.w r0,0x8[r29]
ram:0006cfcc  shl 0xc,r10
ram:0006cfce  mov r10,r11
ram:0006cfd0  mov 0x10ef2f4,r16
ram:0006cfd6  mov r11,r17
ram:0006cfd8  add r16,r17
ram:0006cfda  st.w r17,0x0[r29]
ram:0006cfde  st.h r0,0x4[r29]
ram:0006cfe2  movea 0x18,r0,r15
ram:0006cfe6  st.w r15,0xc[r29]
ram:0006cfea  st.w r0,0x10[r29]
ram:0006cfee  movhi 0x10b,r0,r6
ram:0006cff2  ld.w -0x5be8[r6],r6
ram:0006cff6  mov 0x8,r7
ram:0006cff8  jarl 0x0002e1c2,lp
ram:0006cffc  mov r29,r7
ram:0006cffe  mov 0xce6e2,r6
ram:0006d004  jarl 0x0002e21e,lp
ram:0006d008  LAB_ram_0006d008: ld.w 0x4[sp],lp
ram:0006d00c  ld.w 0x0[sp],r29
ram:0006d010  add 0x8,sp
ram:0006d012  jmp [lp]
*/

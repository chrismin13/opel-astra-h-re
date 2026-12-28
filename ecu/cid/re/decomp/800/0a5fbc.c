// i2c_read_byte @ ram:000a5fbc  (100 bytes)

/* (to, last) */

void i2c_read_byte(byte *param_1,undefined1 param_2)

{
  int iVar1;
  uint uVar2;
  
  *param_1 = 0;
  uVar2 = 0;
  do {
    iVar1 = i2c_read_bit();
    if (iVar1 != 0) {
      *param_1 = *param_1 | (byte)(0x80 >> (uVar2 & 0x1f));
    }
    uVar2 = uVar2 + 1 & 0xff;
  } while (uVar2 < 8);
  i2c_write_bit(param_2);
  return;
}


/* ---- disassembly ----
ram:000a5fbc  add -0x10,sp
ram:000a5fbe  st.w lp,0xc[sp]
ram:000a5fc2  st.w r27,0x8[sp]
ram:000a5fc6  st.w r28,0x4[sp]
ram:000a5fca  st.w r29,0x0[sp]
ram:000a5fce  mov r6,r28
ram:000a5fd0  mov r7,r27
ram:000a5fd2  zxb r27
ram:000a5fd4  st.b r0,0x0[r28]
ram:000a5fd8  mov 0x0,r29
ram:000a5fda  LAB_ram_000a5fda: jarl 0x000a5eb8,lp
ram:000a5fde  cmp r0,r10
ram:000a5fe0  be 0x000a5ff8
ram:000a5fe2  mov r29,r17
ram:000a5fe4  movea 0x80,r0,r15
ram:000a5fe8  mov r15,r16
ram:000a5fea  sar r17,r16
ram:000a5fee  ld.bu 0x0[r28],r14
ram:000a5ff2  or r16,r14
ram:000a5ff4  st.b r14,0x0[r28]
ram:000a5ff8  LAB_ram_000a5ff8: add 0x1,r29
ram:000a5ffa  zxb r29
ram:000a5ffc  mov r29,r13
ram:000a5ffe  cmp 0x8,r13
ram:000a6000  bc 0x000a5fda
ram:000a6002  mov r27,r12
ram:000a6004  mov r12,r6
ram:000a6006  jarl 0x000a5e10,lp
ram:000a600a  ld.w 0xc[sp],lp
ram:000a600e  ld.w 0x0[sp],r29
ram:000a6012  ld.w 0x4[sp],r28
ram:000a6016  ld.w 0x8[sp],r27
ram:000a601a  addi 0x10,sp,sp
ram:000a601e  jmp [lp]
*/

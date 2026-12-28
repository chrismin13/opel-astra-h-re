// i2c_read_byte @ ram:000a6e6e  (100 bytes)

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
ram:000a6e6e  add -0x10,sp
ram:000a6e70  st.w lp,0xc[sp]
ram:000a6e74  st.w r27,0x8[sp]
ram:000a6e78  st.w r28,0x4[sp]
ram:000a6e7c  st.w r29,0x0[sp]
ram:000a6e80  mov r6,r28
ram:000a6e82  mov r7,r27
ram:000a6e84  zxb r27
ram:000a6e86  st.b r0,0x0[r28]
ram:000a6e8a  mov 0x0,r29
ram:000a6e8c  LAB_ram_000a6e8c: jarl 0x000a6d6a,lp
ram:000a6e90  cmp r0,r10
ram:000a6e92  be 0x000a6eaa
ram:000a6e94  mov r29,r17
ram:000a6e96  movea 0x80,r0,r15
ram:000a6e9a  mov r15,r16
ram:000a6e9c  sar r17,r16
ram:000a6ea0  ld.bu 0x0[r28],r14
ram:000a6ea4  or r16,r14
ram:000a6ea6  st.b r14,0x0[r28]
ram:000a6eaa  LAB_ram_000a6eaa: add 0x1,r29
ram:000a6eac  zxb r29
ram:000a6eae  mov r29,r13
ram:000a6eb0  cmp 0x8,r13
ram:000a6eb2  bc 0x000a6e8c
ram:000a6eb4  mov r27,r12
ram:000a6eb6  mov r12,r6
ram:000a6eb8  jarl 0x000a6cc2,lp
ram:000a6ebc  ld.w 0xc[sp],lp
ram:000a6ec0  ld.w 0x0[sp],r29
ram:000a6ec4  ld.w 0x4[sp],r28
ram:000a6ec8  ld.w 0x8[sp],r27
ram:000a6ecc  addi 0x10,sp,sp
ram:000a6ed0  jmp [lp]
*/

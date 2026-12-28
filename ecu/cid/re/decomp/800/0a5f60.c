// i2c_write_byte @ ram:000a5f60  (92 bytes)

/* Returns the acknowledge bit */

undefined1 i2c_write_byte(uint param_1)

{
  undefined1 uVar1;
  uint uVar2;
  
  uVar2 = 0;
  do {
    i2c_write_bit((0x80 >> (uVar2 & 0x1f) & param_1 & 0xff) != 0);
    uVar2 = uVar2 + 1 & 0xff;
  } while (uVar2 < 8);
  uVar1 = i2c_read_bit();
  return uVar1;
}


/* ---- disassembly ----
ram:000a5f60  add -0xc,sp
ram:000a5f62  st.w lp,0x8[sp]
ram:000a5f66  st.w r28,0x4[sp]
ram:000a5f6a  st.w r29,0x0[sp]
ram:000a5f6e  mov r6,r28
ram:000a5f70  zxb r28
ram:000a5f72  mov 0x0,r29
ram:000a5f74  LAB_ram_000a5f74: mov r28,r17
ram:000a5f76  mov r29,r16
ram:000a5f78  movea 0x80,r0,r14
ram:000a5f7c  mov r14,r15
ram:000a5f7e  sar r16,r15
ram:000a5f82  mov r15,r13
ram:000a5f84  and r17,r13
ram:000a5f86  cmp r0,r13
ram:000a5f88  bne 0x000a5f8e
ram:000a5f8a  mov 0x0,r10
ram:000a5f8c  br 0x000a5f90
ram:000a5f8e  LAB_ram_000a5f8e: mov 0x1,r10
ram:000a5f90  LAB_ram_000a5f90: mov r10,r12
ram:000a5f92  mov r12,r6
ram:000a5f94  jarl 0x000a5e10,lp
ram:000a5f98  add 0x1,r29
ram:000a5f9a  zxb r29
ram:000a5f9c  mov r29,r11
ram:000a5f9e  cmp 0x8,r11
ram:000a5fa0  bc 0x000a5f74
ram:000a5fa2  jarl 0x000a5eb8,lp
ram:000a5fa6  mov r10,r11
ram:000a5fa8  zxb r11
ram:000a5faa  mov r11,r10
ram:000a5fac  ld.w 0x8[sp],lp
ram:000a5fb0  ld.w 0x0[sp],r29
ram:000a5fb4  ld.w 0x4[sp],r28
ram:000a5fb8  add 0xc,sp
ram:000a5fba  jmp [lp]
*/

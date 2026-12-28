// i2c_write_byte @ ram:000a6e12  (92 bytes)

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
ram:000a6e12  add -0xc,sp
ram:000a6e14  st.w lp,0x8[sp]
ram:000a6e18  st.w r28,0x4[sp]
ram:000a6e1c  st.w r29,0x0[sp]
ram:000a6e20  mov r6,r28
ram:000a6e22  zxb r28
ram:000a6e24  mov 0x0,r29
ram:000a6e26  LAB_ram_000a6e26: mov r28,r17
ram:000a6e28  mov r29,r16
ram:000a6e2a  movea 0x80,r0,r14
ram:000a6e2e  mov r14,r15
ram:000a6e30  sar r16,r15
ram:000a6e34  mov r15,r13
ram:000a6e36  and r17,r13
ram:000a6e38  cmp r0,r13
ram:000a6e3a  bne 0x000a6e40
ram:000a6e3c  mov 0x0,r10
ram:000a6e3e  br 0x000a6e42
ram:000a6e40  LAB_ram_000a6e40: mov 0x1,r10
ram:000a6e42  LAB_ram_000a6e42: mov r10,r12
ram:000a6e44  mov r12,r6
ram:000a6e46  jarl 0x000a6cc2,lp
ram:000a6e4a  add 0x1,r29
ram:000a6e4c  zxb r29
ram:000a6e4e  mov r29,r11
ram:000a6e50  cmp 0x8,r11
ram:000a6e52  bc 0x000a6e26
ram:000a6e54  jarl 0x000a6d6a,lp
ram:000a6e58  mov r10,r11
ram:000a6e5a  zxb r11
ram:000a6e5c  mov r11,r10
ram:000a6e5e  ld.w 0x8[sp],lp
ram:000a6e62  ld.w 0x0[sp],r29
ram:000a6e66  ld.w 0x4[sp],r28
ram:000a6e6a  add 0xc,sp
ram:000a6e6c  jmp [lp]
*/

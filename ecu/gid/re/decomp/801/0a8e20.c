// FUN_ram_000a8e20 @ ram:000a8e20  (92 bytes)

undefined1 FUN_ram_000a8e20(uint param_1)

{
  undefined1 uVar1;
  uint uVar2;
  
  uVar2 = 0;
  do {
    FUN_ram_000a8cd0((0x80 >> (uVar2 & 0x1f) & param_1 & 0xff) != 0);
    uVar2 = uVar2 + 1 & 0xff;
  } while (uVar2 < 8);
  uVar1 = FUN_ram_000a8d78();
  return uVar1;
}


/* ---- disassembly ----
ram:000a8e20  add -0xc,sp
ram:000a8e22  st.w lp,0x8[sp]
ram:000a8e26  st.w r28,0x4[sp]
ram:000a8e2a  st.w r29,0x0[sp]
ram:000a8e2e  mov r6,r28
ram:000a8e30  zxb r28
ram:000a8e32  mov 0x0,r29
ram:000a8e34  LAB_ram_000a8e34: mov r28,r17
ram:000a8e36  mov r29,r16
ram:000a8e38  movea 0x80,r0,r14
ram:000a8e3c  mov r14,r15
ram:000a8e3e  sar r16,r15
ram:000a8e42  mov r15,r13
ram:000a8e44  and r17,r13
ram:000a8e46  cmp r0,r13
ram:000a8e48  bne 0x000a8e4e
ram:000a8e4a  mov 0x0,r10
ram:000a8e4c  br 0x000a8e50
ram:000a8e4e  LAB_ram_000a8e4e: mov 0x1,r10
ram:000a8e50  LAB_ram_000a8e50: mov r10,r12
ram:000a8e52  mov r12,r6
ram:000a8e54  jarl 0x000a8cd0,lp
ram:000a8e58  add 0x1,r29
ram:000a8e5a  zxb r29
ram:000a8e5c  mov r29,r11
ram:000a8e5e  cmp 0x8,r11
ram:000a8e60  bc 0x000a8e34
ram:000a8e62  jarl 0x000a8d78,lp
ram:000a8e66  mov r10,r11
ram:000a8e68  zxb r11
ram:000a8e6a  mov r11,r10
ram:000a8e6c  ld.w 0x8[sp],lp
ram:000a8e70  ld.w 0x0[sp],r29
ram:000a8e74  ld.w 0x4[sp],r28
ram:000a8e78  add 0xc,sp
ram:000a8e7a  jmp [lp]
*/

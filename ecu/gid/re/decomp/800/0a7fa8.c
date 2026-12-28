// FUN_ram_000a7fa8 @ ram:000a7fa8  (92 bytes)

undefined1 FUN_ram_000a7fa8(uint param_1)

{
  undefined1 uVar1;
  uint uVar2;
  
  uVar2 = 0;
  do {
    FUN_ram_000a7e58((0x80 >> (uVar2 & 0x1f) & param_1 & 0xff) != 0);
    uVar2 = uVar2 + 1 & 0xff;
  } while (uVar2 < 8);
  uVar1 = FUN_ram_000a7f00();
  return uVar1;
}


/* ---- disassembly ----
ram:000a7fa8  add -0xc,sp
ram:000a7faa  st.w lp,0x8[sp]
ram:000a7fae  st.w r28,0x4[sp]
ram:000a7fb2  st.w r29,0x0[sp]
ram:000a7fb6  mov r6,r28
ram:000a7fb8  zxb r28
ram:000a7fba  mov 0x0,r29
ram:000a7fbc  LAB_ram_000a7fbc: mov r28,r17
ram:000a7fbe  mov r29,r16
ram:000a7fc0  movea 0x80,r0,r14
ram:000a7fc4  mov r14,r15
ram:000a7fc6  sar r16,r15
ram:000a7fca  mov r15,r13
ram:000a7fcc  and r17,r13
ram:000a7fce  cmp r0,r13
ram:000a7fd0  bne 0x000a7fd6
ram:000a7fd2  mov 0x0,r10
ram:000a7fd4  br 0x000a7fd8
ram:000a7fd6  LAB_ram_000a7fd6: mov 0x1,r10
ram:000a7fd8  LAB_ram_000a7fd8: mov r10,r12
ram:000a7fda  mov r12,r6
ram:000a7fdc  jarl 0x000a7e58,lp
ram:000a7fe0  add 0x1,r29
ram:000a7fe2  zxb r29
ram:000a7fe4  mov r29,r11
ram:000a7fe6  cmp 0x8,r11
ram:000a7fe8  bc 0x000a7fbc
ram:000a7fea  jarl 0x000a7f00,lp
ram:000a7fee  mov r10,r11
ram:000a7ff0  zxb r11
ram:000a7ff2  mov r11,r10
ram:000a7ff4  ld.w 0x8[sp],lp
ram:000a7ff8  ld.w 0x0[sp],r29
ram:000a7ffc  ld.w 0x4[sp],r28
ram:000a8000  add 0xc,sp
ram:000a8002  jmp [lp]
*/

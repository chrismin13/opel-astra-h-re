// FUN_ram_000a01b0 @ ram:000a01b0  (64 bytes)

void FUN_ram_000a01b0(void)

{
  uint uVar1;
  undefined4 local_c;
  
  local_c = 0;
  uVar1 = 0;
  do {
    FUN_ram_0006a756(uVar1 * 3 + 0x324,&local_c,3);
    uVar1 = uVar1 + 1 & 0xff;
  } while (uVar1 < 6);
  return;
}


/* ---- disassembly ----
ram:000a01b0  add -0xc,sp
ram:000a01b2  st.w lp,0x8[sp]
ram:000a01b6  st.w r29,0x4[sp]
ram:000a01ba  st.w r0,0x0[sp]
ram:000a01be  mov 0x0,r29
ram:000a01c0  LAB_ram_000a01c0: mulhi 0x3,r29,r17
ram:000a01c4  addi 0x324,r17,r16
ram:000a01c8  mov r16,r15
ram:000a01ca  zxh r15
ram:000a01cc  mov r15,r14
ram:000a01ce  mov r14,r6
ram:000a01d0  movea 0x0,sp,r7
ram:000a01d4  mov 0x3,r8
ram:000a01d6  jarl 0x0006a756,lp
ram:000a01da  add 0x1,r29
ram:000a01dc  zxb r29
ram:000a01de  mov r29,r13
ram:000a01e0  cmp 0x5,r13
ram:000a01e2  bnh 0x000a01c0
ram:000a01e4  ld.w 0x8[sp],lp
ram:000a01e8  ld.w 0x4[sp],r29
ram:000a01ec  add 0xc,sp
ram:000a01ee  jmp [lp]
*/

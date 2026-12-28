// FUN_ram_000a6b44 @ ram:000a6b44  (88 bytes)

void FUN_ram_000a6b44(ushort param_1)

{
  ushort uStack_a;
  
  uStack_a = 0xffff;
  eeprom_read(0x92,&uStack_a,2);
  param_1 = param_1 & uStack_a;
  if (DAT_ram_01002568 != param_1) {
    FUN_ram_00009fcc(param_1);
    DAT_ram_01002568 = param_1;
  }
  return;
}


/* ---- disassembly ----
ram:000a6b44  add -0xc,sp
ram:000a6b46  st.w lp,0x8[sp]
ram:000a6b4a  st.w r29,0x4[sp]
ram:000a6b4e  mov r6,r29
ram:000a6b50  zxh r29
ram:000a6b52  ori 0xffff,r0,r17
ram:000a6b56  st.h r17,0x2[sp]
ram:000a6b5a  movea 0x2,sp,r7
ram:000a6b5e  movea 0x92,r0,r6
ram:000a6b62  mov 0x2,r8
ram:000a6b64  jarl 0x0006aab0,lp
ram:000a6b68  ld.hu 0x2[sp],r16
ram:000a6b6c  mov r16,r15
ram:000a6b6e  and r15,r29
ram:000a6b70  zxh r29
ram:000a6b72  movhi 0x100,r0,r14
ram:000a6b76  ld.hu 0x2568[r14],r14
ram:000a6b7a  mov r29,r13
ram:000a6b7c  cmp r13,r14
ram:000a6b7e  be 0x000a6b90
ram:000a6b80  mov r29,r12
ram:000a6b82  mov r12,r6
ram:000a6b84  jarl 0x00009fcc,lp
ram:000a6b88  movhi 0x100,r0,r1
ram:000a6b8c  st.h r29,0x2568[r1]
ram:000a6b90  LAB_ram_000a6b90: ld.w 0x8[sp],lp
ram:000a6b94  ld.w 0x4[sp],r29
ram:000a6b98  add 0xc,sp
ram:000a6b9a  jmp [lp]
*/

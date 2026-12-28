// FUN_ram_000a5ccc @ ram:000a5ccc  (88 bytes)

void FUN_ram_000a5ccc(ushort param_1)

{
  ushort uStack_a;
  
  uStack_a = 0xffff;
  eeprom_read(0x92,&uStack_a,2);
  param_1 = param_1 & uStack_a;
  if (DAT_ram_01002564 != param_1) {
    FUN_ram_00009fcc(param_1);
    DAT_ram_01002564 = param_1;
  }
  return;
}


/* ---- disassembly ----
ram:000a5ccc  add -0xc,sp
ram:000a5cce  st.w lp,0x8[sp]
ram:000a5cd2  st.w r29,0x4[sp]
ram:000a5cd6  mov r6,r29
ram:000a5cd8  zxh r29
ram:000a5cda  ori 0xffff,r0,r17
ram:000a5cde  st.h r17,0x2[sp]
ram:000a5ce2  movea 0x2,sp,r7
ram:000a5ce6  movea 0x92,r0,r6
ram:000a5cea  mov 0x2,r8
ram:000a5cec  jarl 0x0006aa30,lp
ram:000a5cf0  ld.hu 0x2[sp],r16
ram:000a5cf4  mov r16,r15
ram:000a5cf6  and r15,r29
ram:000a5cf8  zxh r29
ram:000a5cfa  movhi 0x100,r0,r14
ram:000a5cfe  ld.hu 0x2564[r14],r14
ram:000a5d02  mov r29,r13
ram:000a5d04  cmp r13,r14
ram:000a5d06  be 0x000a5d18
ram:000a5d08  mov r29,r12
ram:000a5d0a  mov r12,r6
ram:000a5d0c  jarl 0x00009fcc,lp
ram:000a5d10  movhi 0x100,r0,r1
ram:000a5d14  st.h r29,0x2564[r1]
ram:000a5d18  LAB_ram_000a5d18: ld.w 0x8[sp],lp
ram:000a5d1c  ld.w 0x4[sp],r29
ram:000a5d20  add 0xc,sp
ram:000a5d22  jmp [lp]
*/

// FUN_ram_000a857a @ ram:000a857a  (58 bytes)

void FUN_ram_000a857a(ushort param_1)

{
  ushort uStack_6;
  
  uStack_6 = param_1 & 0xff | ~(param_1 & 0xff) << 8;
  FUN_ram_000a8354(0,&uStack_6,2);
  return;
}


/* ---- disassembly ----
ram:000a857a  add -0x8,sp
ram:000a857c  st.w lp,0x4[sp]
ram:000a8580  mov r6,r10
ram:000a8582  zxb r10
ram:000a8584  mov r10,r17
ram:000a8586  not r17,r16
ram:000a8588  mov r16,r15
ram:000a858a  zxb r15
ram:000a858c  mov r15,r14
ram:000a858e  mov r14,r13
ram:000a8590  shl 0x8,r13
ram:000a8592  mov r10,r12
ram:000a8594  mov r12,r11
ram:000a8596  or r13,r11
ram:000a8598  mov r11,r10
ram:000a859a  zxh r10
ram:000a859c  st.h r10,0x2[sp]
ram:000a85a0  movea 0x2,sp,r7
ram:000a85a4  mov 0x0,r6
ram:000a85a6  mov 0x2,r8
ram:000a85a8  jarl 0x000a8354,lp
ram:000a85ac  ld.w 0x4[sp],lp
ram:000a85b0  add 0x8,sp
ram:000a85b2  jmp [lp]
*/

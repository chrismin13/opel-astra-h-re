// FUN_ram_000aae26 @ ram:000aae26  (70 bytes)

void FUN_ram_000aae26(undefined1 *param_1,undefined4 param_2,undefined4 param_3)

{
  ushort uStack_a;
  
  FUN_ram_000aacf8(DAT_ram_010027ec,&uStack_a,param_2,param_3);
  *param_1 = (char)((uint)uStack_a % 100);
  return;
}


/* ---- disassembly ----
ram:000aae26  add -0xc,sp
ram:000aae28  st.w lp,0x8[sp]
ram:000aae2c  st.w r29,0x4[sp]
ram:000aae30  mov r6,r29
ram:000aae32  mov r7,r10
ram:000aae34  mov r8,r11
ram:000aae36  movhi 0x100,r0,r6
ram:000aae3a  ld.w 0x27ec[r6],r6
ram:000aae3e  mov r10,r8
ram:000aae40  mov r11,r9
ram:000aae42  movea 0x2,sp,r7
ram:000aae46  jarl 0x000aacf8,lp
ram:000aae4a  movea 0x64,r0,r16
ram:000aae4e  ld.hu 0x2[sp],r14
ram:000aae52  mov r14,r15
ram:000aae54  divh r16,r15,r17
ram:000aae58  mov r17,r13
ram:000aae5a  zxb r13
ram:000aae5c  st.b r13,0x0[r29]
ram:000aae60  ld.w 0x8[sp],lp
ram:000aae64  ld.w 0x4[sp],r29
ram:000aae68  add 0xc,sp
ram:000aae6a  jmp [lp]
*/

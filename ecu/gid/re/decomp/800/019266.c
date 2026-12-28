// FUN_ram_00019266 @ ram:00019266  (76 bytes)

undefined2 FUN_ram_00019266(void)

{
  undefined2 uVar1;
  
  FUN_ram_0000a558();
  uVar1 = CONCAT11(DAT_ram_01044eb6,DAT_ram_01044eb7);
  FUN_ram_0000a526();
  return uVar1;
}


/* ---- disassembly ----
ram:00019266  add -0x8,sp
ram:00019268  st.w lp,0x4[sp]
ram:0001926c  st.w r29,0x0[sp]
ram:00019270  mov 0x0,r29
ram:00019272  jarl 0x0000a558,lp
ram:00019276  movhi 0x104,r0,r17
ram:0001927a  ld.bu 0x4eb6[r17],r17
ram:0001927e  mov r17,r16
ram:00019280  mov r16,r15
ram:00019282  shl 0x8,r15
ram:00019284  mov r15,r14
ram:00019286  zxh r14
ram:00019288  mov r14,r29
ram:0001928a  movhi 0x104,r0,r13
ram:0001928e  ld.bu 0x4eb7[r13],r13
ram:00019292  mov r13,r12
ram:00019294  mov r12,r11
ram:00019296  or r11,r29
ram:00019298  zxh r29
ram:0001929a  jarl 0x0000a526,lp
ram:0001929e  mov r29,r10
ram:000192a0  mov r10,r11
ram:000192a2  zxh r11
ram:000192a4  mov r11,r10
ram:000192a6  ld.w 0x4[sp],lp
ram:000192aa  ld.w 0x0[sp],r29
ram:000192ae  add 0x8,sp
ram:000192b0  jmp [lp]
*/

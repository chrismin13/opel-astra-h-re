// FUN_ram_00041648 @ ram:00041648  (74 bytes)

void FUN_ram_00041648(undefined2 param_1,undefined2 param_2,undefined4 param_3)

{
  FUN_ram_00041020();
  eeprom_read(param_1,param_3,param_2);
  return;
}


/* ---- disassembly ----
ram:00041648  add -0x10,sp
ram:0004164a  st.w lp,0xc[sp]
ram:0004164e  st.w r27,0x8[sp]
ram:00041652  st.w r28,0x4[sp]
ram:00041656  st.w r29,0x0[sp]
ram:0004165a  mov r6,r28
ram:0004165c  mov r7,r29
ram:0004165e  zxh r29
ram:00041660  mov r8,r27
ram:00041662  jarl 0x00041020,lp
ram:00041666  andi 0xffff,r28,r17
ram:0004166a  mov r17,r16
ram:0004166c  zxh r16
ram:0004166e  mov r16,r15
ram:00041670  mov r15,r6
ram:00041672  mov r27,r7
ram:00041674  mov r29,r14
ram:00041676  mov r14,r8
ram:00041678  jarl 0x0006aab0,lp
ram:0004167c  ld.w 0xc[sp],lp
ram:00041680  ld.w 0x0[sp],r29
ram:00041684  ld.w 0x4[sp],r28
ram:00041688  ld.w 0x8[sp],r27
ram:0004168c  addi 0x10,sp,sp
ram:00041690  jmp [lp]
*/

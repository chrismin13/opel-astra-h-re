// FUN_ram_00019860 @ ram:00019860  (76 bytes)

undefined2 FUN_ram_00019860(void)

{
  undefined2 uVar1;
  
  FUN_ram_0000a558();
  uVar1 = CONCAT11(DAT_ram_01045870,DAT_ram_01045871);
  FUN_ram_0000a526();
  return uVar1;
}


/* ---- disassembly ----
ram:00019860  add -0x8,sp
ram:00019862  st.w lp,0x4[sp]
ram:00019866  st.w r29,0x0[sp]
ram:0001986a  mov 0x0,r29
ram:0001986c  jarl 0x0000a558,lp
ram:00019870  movhi 0x104,r0,r17
ram:00019874  ld.bu 0x5870[r17],r17
ram:00019878  mov r17,r16
ram:0001987a  mov r16,r15
ram:0001987c  shl 0x8,r15
ram:0001987e  mov r15,r14
ram:00019880  zxh r14
ram:00019882  mov r14,r29
ram:00019884  movhi 0x104,r0,r13
ram:00019888  ld.bu 0x5871[r13],r13
ram:0001988c  mov r13,r12
ram:0001988e  mov r12,r11
ram:00019890  or r11,r29
ram:00019892  zxh r29
ram:00019894  jarl 0x0000a526,lp
ram:00019898  mov r29,r10
ram:0001989a  mov r10,r11
ram:0001989c  zxh r11
ram:0001989e  mov r11,r10
ram:000198a0  ld.w 0x4[sp],lp
ram:000198a4  ld.w 0x0[sp],r29
ram:000198a8  add 0x8,sp
ram:000198aa  jmp [lp]
*/

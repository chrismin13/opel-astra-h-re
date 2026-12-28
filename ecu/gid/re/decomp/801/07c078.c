// FUN_ram_0007c078 @ ram:0007c078  (46 bytes)

bool FUN_ram_0007c078(byte *param_1)

{
  FUN_ram_0007c00e(param_1);
  return (*param_1 & 0x20) == 0;
}


/* ---- disassembly ----
ram:0007c078  add -0x8,sp
ram:0007c07a  st.w lp,0x4[sp]
ram:0007c07e  st.w r29,0x0[sp]
ram:0007c082  mov r6,r29
ram:0007c084  mov r29,r6
ram:0007c086  jarl 0x0007c00e,lp
ram:0007c08a  tst1 0x5,0x0[r29]
ram:0007c08e  bne 0x0007c094
ram:0007c090  mov 0x1,r11
ram:0007c092  br 0x0007c096
ram:0007c094  LAB_ram_0007c094: mov 0x0,r11
ram:0007c096  LAB_ram_0007c096: zxb r11
ram:0007c098  mov r11,r10
ram:0007c09a  ld.w 0x4[sp],lp
ram:0007c09e  ld.w 0x0[sp],r29
ram:0007c0a2  add 0x8,sp
ram:0007c0a4  jmp [lp]
*/

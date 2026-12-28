// FUN_ram_0007bd78 @ ram:0007bd78  (48 bytes)

bool FUN_ram_0007bd78(char *param_1)

{
  FUN_ram_0007bd3a(param_1);
  return *param_1 == '\0';
}


/* ---- disassembly ----
ram:0007bd78  add -0x8,sp
ram:0007bd7a  st.w lp,0x4[sp]
ram:0007bd7e  st.w r29,0x0[sp]
ram:0007bd82  mov r6,r29
ram:0007bd84  mov r29,r6
ram:0007bd86  jarl 0x0007bd3a,lp
ram:0007bd8a  ld.bu 0x0[r29],r17
ram:0007bd8e  cmp r0,r17
ram:0007bd90  bne 0x0007bd96
ram:0007bd92  mov 0x1,r11
ram:0007bd94  br 0x0007bd98
ram:0007bd96  LAB_ram_0007bd96: mov 0x0,r11
ram:0007bd98  LAB_ram_0007bd98: zxb r11
ram:0007bd9a  mov r11,r10
ram:0007bd9c  ld.w 0x4[sp],lp
ram:0007bda0  ld.w 0x0[sp],r29
ram:0007bda4  add 0x8,sp
ram:0007bda6  jmp [lp]
*/

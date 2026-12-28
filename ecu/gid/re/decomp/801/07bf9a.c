// FUN_ram_0007bf9a @ ram:0007bf9a  (54 bytes)

bool FUN_ram_0007bf9a(char *param_1)

{
  FUN_ram_0007bf6a(param_1);
  FUN_ram_0007bca0(param_1);
  return *param_1 == '\0';
}


/* ---- disassembly ----
ram:0007bf9a  add -0x8,sp
ram:0007bf9c  st.w lp,0x4[sp]
ram:0007bfa0  st.w r29,0x0[sp]
ram:0007bfa4  mov r6,r29
ram:0007bfa6  mov r29,r6
ram:0007bfa8  jarl 0x0007bf6a,lp
ram:0007bfac  mov r29,r6
ram:0007bfae  jarl 0x0007bca0,lp
ram:0007bfb2  ld.bu 0x0[r29],r17
ram:0007bfb6  cmp r0,r17
ram:0007bfb8  bne 0x0007bfbe
ram:0007bfba  mov 0x1,r11
ram:0007bfbc  br 0x0007bfc0
ram:0007bfbe  LAB_ram_0007bfbe: mov 0x0,r11
ram:0007bfc0  LAB_ram_0007bfc0: zxb r11
ram:0007bfc2  mov r11,r10
ram:0007bfc4  ld.w 0x4[sp],lp
ram:0007bfc8  ld.w 0x0[sp],r29
ram:0007bfcc  add 0x8,sp
ram:0007bfce  jmp [lp]
*/

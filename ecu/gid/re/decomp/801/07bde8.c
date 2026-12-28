// FUN_ram_0007bde8 @ ram:0007bde8  (54 bytes)

bool FUN_ram_0007bde8(char *param_1)

{
  FUN_ram_0007bda8(param_1);
  FUN_ram_0007bca0(param_1);
  return *param_1 == '\0';
}


/* ---- disassembly ----
ram:0007bde8  add -0x8,sp
ram:0007bdea  st.w lp,0x4[sp]
ram:0007bdee  st.w r29,0x0[sp]
ram:0007bdf2  mov r6,r29
ram:0007bdf4  mov r29,r6
ram:0007bdf6  jarl 0x0007bda8,lp
ram:0007bdfa  mov r29,r6
ram:0007bdfc  jarl 0x0007bca0,lp
ram:0007be00  ld.bu 0x0[r29],r17
ram:0007be04  cmp r0,r17
ram:0007be06  bne 0x0007be0c
ram:0007be08  mov 0x1,r11
ram:0007be0a  br 0x0007be0e
ram:0007be0c  LAB_ram_0007be0c: mov 0x0,r11
ram:0007be0e  LAB_ram_0007be0e: zxb r11
ram:0007be10  mov r11,r10
ram:0007be12  ld.w 0x4[sp],lp
ram:0007be16  ld.w 0x0[sp],r29
ram:0007be1a  add 0x8,sp
ram:0007be1c  jmp [lp]
*/

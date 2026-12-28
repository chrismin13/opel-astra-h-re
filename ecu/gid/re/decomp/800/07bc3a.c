// FUN_ram_0007bc3a @ ram:0007bc3a  (54 bytes)

bool FUN_ram_0007bc3a(char *param_1)

{
  FUN_ram_0007bc70(param_1);
  FUN_ram_0007b7fe(param_1);
  return *param_1 == '\0';
}


/* ---- disassembly ----
ram:0007bc3a  add -0x8,sp
ram:0007bc3c  st.w lp,0x4[sp]
ram:0007bc40  st.w r29,0x0[sp]
ram:0007bc44  mov r6,r29
ram:0007bc46  mov r29,r6
ram:0007bc48  jarl 0x0007bc70,lp
ram:0007bc4c  mov r29,r6
ram:0007bc4e  jarl 0x0007b7fe,lp
ram:0007bc52  ld.bu 0x0[r29],r17
ram:0007bc56  cmp r0,r17
ram:0007bc58  bne 0x0007bc5e
ram:0007bc5a  mov 0x1,r11
ram:0007bc5c  br 0x0007bc60
ram:0007bc5e  LAB_ram_0007bc5e: mov 0x0,r11
ram:0007bc60  LAB_ram_0007bc60: zxb r11
ram:0007bc62  mov r11,r10
ram:0007bc64  ld.w 0x4[sp],lp
ram:0007bc68  ld.w 0x0[sp],r29
ram:0007bc6c  add 0x8,sp
ram:0007bc6e  jmp [lp]
*/

// FUN_ram_0007b862 @ ram:0007b862  (54 bytes)

bool FUN_ram_0007b862(char *param_1)

{
  FUN_ram_0007b83a(param_1);
  FUN_ram_0007b7fe(param_1);
  return *param_1 == '\0';
}


/* ---- disassembly ----
ram:0007b862  add -0x8,sp
ram:0007b864  st.w lp,0x4[sp]
ram:0007b868  st.w r29,0x0[sp]
ram:0007b86c  mov r6,r29
ram:0007b86e  mov r29,r6
ram:0007b870  jarl 0x0007b83a,lp
ram:0007b874  mov r29,r6
ram:0007b876  jarl 0x0007b7fe,lp
ram:0007b87a  ld.bu 0x0[r29],r17
ram:0007b87e  cmp r0,r17
ram:0007b880  bne 0x0007b886
ram:0007b882  mov 0x1,r11
ram:0007b884  br 0x0007b888
ram:0007b886  LAB_ram_0007b886: mov 0x0,r11
ram:0007b888  LAB_ram_0007b888: zxb r11
ram:0007b88a  mov r11,r10
ram:0007b88c  ld.w 0x4[sp],lp
ram:0007b890  ld.w 0x0[sp],r29
ram:0007b894  add 0x8,sp
ram:0007b896  jmp [lp]
*/

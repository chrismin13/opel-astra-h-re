// FUN_ram_0007c0dc @ ram:0007c0dc  (54 bytes)

bool FUN_ram_0007c0dc(char *param_1)

{
  FUN_ram_0007c112(param_1);
  FUN_ram_0007bca0(param_1);
  return *param_1 == '\0';
}


/* ---- disassembly ----
ram:0007c0dc  add -0x8,sp
ram:0007c0de  st.w lp,0x4[sp]
ram:0007c0e2  st.w r29,0x0[sp]
ram:0007c0e6  mov r6,r29
ram:0007c0e8  mov r29,r6
ram:0007c0ea  jarl 0x0007c112,lp
ram:0007c0ee  mov r29,r6
ram:0007c0f0  jarl 0x0007bca0,lp
ram:0007c0f4  ld.bu 0x0[r29],r17
ram:0007c0f8  cmp r0,r17
ram:0007c0fa  bne 0x0007c100
ram:0007c0fc  mov 0x1,r11
ram:0007c0fe  br 0x0007c102
ram:0007c100  LAB_ram_0007c100: mov 0x0,r11
ram:0007c102  LAB_ram_0007c102: zxb r11
ram:0007c104  mov r11,r10
ram:0007c106  ld.w 0x4[sp],lp
ram:0007c10a  ld.w 0x0[sp],r29
ram:0007c10e  add 0x8,sp
ram:0007c110  jmp [lp]
*/

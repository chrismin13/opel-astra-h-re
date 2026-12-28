// FUN_ram_00038dee @ ram:00038dee  (56 bytes)

bool FUN_ram_00038dee(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_ram_00038e26();
  return *(uint *)(param_1 + 0xc) <= (uint)(iVar1 - *(int *)(param_1 + 8));
}


/* ---- disassembly ----
ram:00038dee  add -0x8,sp
ram:00038df0  st.w lp,0x4[sp]
ram:00038df4  st.w r29,0x0[sp]
ram:00038df8  mov r6,r29
ram:00038dfa  jarl 0x00038e26,lp
ram:00038dfe  mov r10,r11
ram:00038e00  ld.w 0x8[r29],r16
ram:00038e04  mov r11,r17
ram:00038e06  sub r16,r17
ram:00038e08  ld.w 0xc[r29],r15
ram:00038e0c  cmp r15,r17
ram:00038e0e  setfnc r11
ram:00038e12  mov r11,r14
ram:00038e14  mov r14,r11
ram:00038e16  zxb r11
ram:00038e18  mov r11,r10
ram:00038e1a  ld.w 0x4[sp],lp
ram:00038e1e  ld.w 0x0[sp],r29
ram:00038e22  add 0x8,sp
ram:00038e24  jmp [lp]
*/

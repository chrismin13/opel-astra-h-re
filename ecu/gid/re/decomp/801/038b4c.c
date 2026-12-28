// FUN_ram_00038b4c @ ram:00038b4c  (56 bytes)

bool FUN_ram_00038b4c(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_ram_00038b84();
  return *(uint *)(param_1 + 0xc) <= (uint)(iVar1 - *(int *)(param_1 + 8));
}


/* ---- disassembly ----
ram:00038b4c  add -0x8,sp
ram:00038b4e  st.w lp,0x4[sp]
ram:00038b52  st.w r29,0x0[sp]
ram:00038b56  mov r6,r29
ram:00038b58  jarl 0x00038b84,lp
ram:00038b5c  mov r10,r11
ram:00038b5e  ld.w 0x8[r29],r16
ram:00038b62  mov r11,r17
ram:00038b64  sub r16,r17
ram:00038b66  ld.w 0xc[r29],r15
ram:00038b6a  cmp r15,r17
ram:00038b6c  setfnc r11
ram:00038b70  mov r11,r14
ram:00038b72  mov r14,r11
ram:00038b74  zxb r11
ram:00038b76  mov r11,r10
ram:00038b78  ld.w 0x4[sp],lp
ram:00038b7c  ld.w 0x0[sp],r29
ram:00038b80  add 0x8,sp
ram:00038b82  jmp [lp]
*/

// FUN_ram_0003be68 @ ram:0003be68  (114 bytes)

void FUN_ram_0003be68(void)

{
  uint uVar1;
  
  FUN_ram_0002e864("stackLog",&DAT_ram_010084dc);
  FUN_ram_0002ea64(DAT_ram_010084dc,8);
  log_printf("Starting Stack supervision\n");
  FUN_ram_0003c02c(0);
  uVar1 = 0;
  do {
    (&DAT_ram_01046c50)[uVar1 * 2] = 0;
    (&DAT_ram_01046c4f)[uVar1 * 2] = 0;
    uVar1 = uVar1 + 1 & 0xff;
  } while (uVar1 < 0x14);
  return;
}


/* ---- disassembly ----
ram:0003be68  add -0x4,sp
ram:0003be6a  st.w lp,0x0[sp]
ram:0003be6e  mov 0xcac04,r6
ram:0003be74  mov 0x10084dc,r7
ram:0003be7a  jarl 0x0002e864,lp
ram:0003be7e  movhi 0x101,r0,r6
ram:0003be82  ld.w -0x7b24[r6],r6
ram:0003be86  mov 0x8,r7
ram:0003be88  jarl 0x0002ea64,lp
ram:0003be8c  mov 0xcabe8,r6
ram:0003be92  jarl 0x0002eac0,lp
ram:0003be96  mov 0x0,r6
ram:0003be98  jarl 0x0003c02c,lp
ram:0003be9c  mov 0x0,r9
ram:0003be9e  LAB_ram_0003be9e: mov r9,r16
ram:0003bea0  shl 0x1,r16
ram:0003bea2  mov r16,r17
ram:0003bea4  mov 0x1046c4f,r14
ram:0003beaa  mov r17,r15
ram:0003beac  add r14,r15
ram:0003beae  st.b r0,0x1[r15]
ram:0003beb2  mov r9,r12
ram:0003beb4  shl 0x1,r12
ram:0003beb6  mov r12,r13
ram:0003beb8  mov 0x1046c4f,r10
ram:0003bebe  mov r13,r11
ram:0003bec0  add r10,r11
ram:0003bec2  st.b r0,0x0[r11]
ram:0003bec6  add 0x1,r9
ram:0003bec8  zxb r9
ram:0003beca  mov r9,r17
ram:0003becc  addi -0x14,r17,r0
ram:0003bed0  bnc 0x0003be9e
ram:0003bed2  ld.w 0x0[sp],lp
ram:0003bed6  add 0x4,sp
ram:0003bed8  jmp [lp]
*/

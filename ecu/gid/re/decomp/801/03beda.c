// FUN_ram_0003beda @ ram:0003beda  (56 bytes)

void FUN_ram_0003beda(void)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    (&DAT_ram_01046c50)[uVar1 * 2] = 0;
    (&DAT_ram_01046c4f)[uVar1 * 2] = 0;
    uVar1 = uVar1 + 1 & 0xff;
  } while (uVar1 < 0x14);
  return;
}


/* ---- disassembly ----
ram:0003beda  mov 0x0,r9
ram:0003bedc  LAB_ram_0003bedc: mov r9,r16
ram:0003bede  shl 0x1,r16
ram:0003bee0  mov r16,r17
ram:0003bee2  mov 0x1046c4f,r14
ram:0003bee8  mov r17,r15
ram:0003beea  add r14,r15
ram:0003beec  st.b r0,0x1[r15]
ram:0003bef0  mov r9,r12
ram:0003bef2  shl 0x1,r12
ram:0003bef4  mov r12,r13
ram:0003bef6  mov 0x1046c4f,r10
ram:0003befc  mov r13,r11
ram:0003befe  add r10,r11
ram:0003bf00  st.b r0,0x0[r11]
ram:0003bf04  add 0x1,r9
ram:0003bf06  zxb r9
ram:0003bf08  mov r9,r17
ram:0003bf0a  addi -0x14,r17,r0
ram:0003bf0e  bnc 0x0003bedc
ram:0003bf10  jmp [lp]
*/

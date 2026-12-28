// FUN_ram_0002121e @ ram:0002121e  (50 bytes)

void FUN_ram_0002121e(undefined4 param_1,undefined2 *param_2,undefined1 *param_3,int param_4)

{
  uint uVar1;
  
  *param_2 = 0x4c6;
  *param_3 = 8;
  uVar1 = 0;
  do {
    *(undefined1 *)(uVar1 + param_4) = (&DAT_ram_0100349c)[uVar1];
    uVar1 = uVar1 + 1 & 0xff;
  } while (uVar1 < 8);
  return;
}


/* ---- disassembly ----
ram:0002121e  movea 0x4c6,r0,r17
ram:00021222  st.h r17,0x0[r7]
ram:00021226  mov 0x8,r16
ram:00021228  st.b r16,0x0[r8]
ram:0002122c  mov 0x0,r10
ram:0002122e  LAB_ram_0002122e: mov r10,r15
ram:00021230  add r9,r15
ram:00021232  mov 0x100349c,r13
ram:00021238  mov r10,r14
ram:0002123a  add r13,r14
ram:0002123c  ld.bu 0x0[r14],r12
ram:00021240  st.b r12,0x0[r15]
ram:00021244  add 0x1,r10
ram:00021246  zxb r10
ram:00021248  mov r10,r11
ram:0002124a  cmp 0x8,r11
ram:0002124c  bc 0x0002122e
ram:0002124e  jmp [lp]
*/

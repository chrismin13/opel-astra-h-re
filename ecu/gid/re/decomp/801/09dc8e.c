// FUN_ram_0009dc8e @ ram:0009dc8e  (100 bytes)

undefined4 FUN_ram_0009dc8e(int param_1,char param_2,int param_3,ushort param_4)

{
  undefined4 uVar1;
  
  if ((param_2 == '\x06') && (6 < param_4)) {
    FUN_ram_0008d1a0(param_1 + 0xe0,
                     (int)CONCAT11(*(undefined1 *)(param_3 + 4),*(undefined1 *)(param_3 + 5)));
    uVar1 = FUN_ram_0009f62e();
    FUN_ram_0009f71e(uVar1,(int)*(char *)(param_3 + 5));
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0009dc8e  add -0x8,sp
ram:0009dc90  st.w lp,0x4[sp]
ram:0009dc94  st.w r29,0x0[sp]
ram:0009dc98  mov r6,r10
ram:0009dc9a  zxb r7
ram:0009dc9c  zxh r9
ram:0009dc9e  mov r7,r17
ram:0009dca0  cmp 0x6,r17
ram:0009dca2  bne 0x0009dce2
ram:0009dca4  mov r9,r16
ram:0009dca6  cmp 0x7,r16
ram:0009dca8  bc 0x0009dce2
ram:0009dcaa  mov r8,r29
ram:0009dcac  movea 0xe0,r10,r6
ram:0009dcb0  ld.bu 0x4[r29],r15
ram:0009dcb4  mov r15,r14
ram:0009dcb6  shl 0x8,r14
ram:0009dcb8  ld.bu 0x5[r29],r13
ram:0009dcbc  mov r13,r12
ram:0009dcbe  or r14,r12
ram:0009dcc0  mov r12,r11
ram:0009dcc2  sxh r11
ram:0009dcc4  mov r11,r10
ram:0009dcc6  mov r10,r7
ram:0009dcc8  jarl 0x0008d1a0,lp
ram:0009dccc  jarl 0x0009f62e,lp
ram:0009dcd0  mov r10,r6
ram:0009dcd2  ld.b 0x5[r29],r17
ram:0009dcd6  mov r17,r16
ram:0009dcd8  mov r16,r7
ram:0009dcda  jarl 0x0009f71e,lp
ram:0009dcde  mov 0x1,r11
ram:0009dce0  br 0x0009dce4
ram:0009dce2  LAB_ram_0009dce2: mov 0x0,r11
ram:0009dce4  LAB_ram_0009dce4: mov r11,r10
ram:0009dce6  ld.w 0x4[sp],lp
ram:0009dcea  ld.w 0x0[sp],r29
ram:0009dcee  add 0x8,sp
ram:0009dcf0  jmp [lp]
*/

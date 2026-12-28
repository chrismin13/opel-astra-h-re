// FUN_ram_0003c20a @ ram:0003c20a  (184 bytes)

void FUN_ram_0003c20a(void)

{
  undefined4 uVar1;
  uint uVar2;
  
  uVar1 = FUN_ram_0002f10c();
  if (DAT_ram_01000248 != '\0') {
    shell_print("Stack usage in percent for all tasks.\r\n");
    uVar2 = 0;
    do {
      FUN_ram_000bcaae(uVar1,"\r\nTask: %d  : ",uVar2);
      shell_print(uVar1);
      FUN_ram_000bcaae(uVar1,"all time high = %d%% ; ",(&DAT_ram_01046328)[uVar2 * 2]);
      shell_print(uVar1);
      FUN_ram_000bcaae(uVar1,"last read usage value = %d%%",(&DAT_ram_01046327)[uVar2 * 2]);
      shell_print(uVar1);
      uVar2 = uVar2 + 1 & 0xff;
    } while (uVar2 < 0x14);
    shell_print(&DAT_ram_000c9db8);
  }
  return;
}


/* ---- disassembly ----
ram:0003c20a  add -0xc,sp
ram:0003c20c  st.w lp,0x8[sp]
ram:0003c210  st.w r28,0x4[sp]
ram:0003c214  st.w r29,0x0[sp]
ram:0003c218  jarl 0x0002f10c,lp
ram:0003c21c  mov r10,r28
ram:0003c21e  movhi 0x100,r0,r17
ram:0003c222  ld.bu 0x248[r17],r17
ram:0003c226  cmp r0,r17
ram:0003c228  be 0x0003c2b2
ram:0003c22a  mov 0xc9dbc,r6
ram:0003c230  jarl 0x0002f284,lp
ram:0003c234  mov 0x0,r29
ram:0003c236  LAB_ram_0003c236: mov r28,r6
ram:0003c238  mov r29,r16
ram:0003c23a  mov r16,r8
ram:0003c23c  mov 0xc9dfc,r7
ram:0003c242  jarl 0x000bcaae,lp
ram:0003c246  mov r28,r6
ram:0003c248  jarl 0x0002f284,lp
ram:0003c24c  mov r28,r6
ram:0003c24e  mov r29,r14
ram:0003c250  shl 0x1,r14
ram:0003c252  mov r14,r15
ram:0003c254  mov 0x1046327,r12
ram:0003c25a  mov r15,r13
ram:0003c25c  add r12,r13
ram:0003c25e  ld.bu 0x1[r13],r11
ram:0003c262  mov r11,r8
ram:0003c264  mov 0xc9de4,r7
ram:0003c26a  jarl 0x000bcaae,lp
ram:0003c26e  mov r28,r6
ram:0003c270  jarl 0x0002f284,lp
ram:0003c274  mov r28,r6
ram:0003c276  mov r29,r17
ram:0003c278  shl 0x1,r17
ram:0003c27a  mov r17,r10
ram:0003c27c  mov 0x1046327,r15
ram:0003c282  mov r10,r16
ram:0003c284  add r15,r16
ram:0003c286  ld.bu 0x0[r16],r14
ram:0003c28a  mov r14,r8
ram:0003c28c  mov 0xc9e0c,r7
ram:0003c292  jarl 0x000bcaae,lp
ram:0003c296  mov r28,r6
ram:0003c298  jarl 0x0002f284,lp
ram:0003c29c  add 0x1,r29
ram:0003c29e  zxb r29
ram:0003c2a0  mov r29,r13
ram:0003c2a2  addi -0x14,r13,r0
ram:0003c2a6  bnc 0x0003c236
ram:0003c2a8  mov 0xc9db8,r6
ram:0003c2ae  jarl 0x0002f284,lp
ram:0003c2b2  LAB_ram_0003c2b2: ld.w 0x8[sp],lp
ram:0003c2b6  ld.w 0x0[sp],r29
ram:0003c2ba  ld.w 0x4[sp],r28
ram:0003c2be  add 0xc,sp
ram:0003c2c0  jmp [lp]
*/

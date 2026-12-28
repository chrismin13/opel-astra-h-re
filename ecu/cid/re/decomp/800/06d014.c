// FuRuCom_LogOutOfBuffers @ ram:0006d014  (204 bytes)

/* Logs the owner and allocation time of all 11 buffers when none is free */

void FuRuCom_LogOutOfBuffers(void)

{
  ushort uVar1;
  
  log_begin_module(DAT_ram_010aa418,1);
  log_printf("***************************\n");
  log_begin_module(DAT_ram_010aa418,1);
  log_printf("Out of vacant buffers!!!!!!\n");
  log_begin_module(DAT_ram_010aa418,1);
  log_printf("***************************\n");
  uVar1 = 0;
  do {
    if ((&DAT_ram_010aa438)[(short)uVar1 * 5] == 1) {
      log_begin_module(DAT_ram_010aa418,1);
      log_printf("Buffer%x owned by %d allocated at %ld\n",uVar1,
                 *(undefined4 *)(&DAT_ram_010aa43c + (short)uVar1 * 0x14),
                 *(undefined4 *)(&DAT_ram_010aa440 + (short)uVar1 * 0x14));
    }
    uVar1 = uVar1 + 1;
  } while (uVar1 < 0xb);
  return;
}


/* ---- disassembly ----
ram:0006d014  add -0x8,sp
ram:0006d016  st.w lp,0x4[sp]
ram:0006d01a  st.w r29,0x0[sp]
ram:0006d01e  movhi 0x10b,r0,r6
ram:0006d022  ld.w -0x5be8[r6],r6
ram:0006d026  mov 0x1,r7
ram:0006d028  jarl 0x0002e1c2,lp
ram:0006d02c  mov 0xce706,r6
ram:0006d032  jarl 0x0002e21e,lp
ram:0006d036  movhi 0x10b,r0,r6
ram:0006d03a  ld.w -0x5be8[r6],r6
ram:0006d03e  mov 0x1,r7
ram:0006d040  jarl 0x0002e1c2,lp
ram:0006d044  mov 0xce726,r6
ram:0006d04a  jarl 0x0002e21e,lp
ram:0006d04e  movhi 0x10b,r0,r6
ram:0006d052  ld.w -0x5be8[r6],r6
ram:0006d056  mov 0x1,r7
ram:0006d058  jarl 0x0002e1c2,lp
ram:0006d05c  mov 0xce706,r6
ram:0006d062  jarl 0x0002e21e,lp
ram:0006d066  mov 0x0,r29
ram:0006d068  LAB_ram_0006d068: mov r29,r17
ram:0006d06a  sxh r17
ram:0006d06c  mulhi 0x14,r17,r16
ram:0006d070  mov 0x10aa430,r14
ram:0006d076  mov r16,r15
ram:0006d078  add r14,r15
ram:0006d07a  ld.w 0x8[r15],r13
ram:0006d07e  cmp 0x1,r13
ram:0006d080  bne 0x0006d0ca
ram:0006d082  movhi 0x10b,r0,r6
ram:0006d086  ld.w -0x5be8[r6],r6
ram:0006d08a  mov 0x1,r7
ram:0006d08c  jarl 0x0002e1c2,lp
ram:0006d090  mov r29,r12
ram:0006d092  mov r12,r7
ram:0006d094  mov r29,r11
ram:0006d096  sxh r11
ram:0006d098  mulhi 0x14,r11,r10
ram:0006d09c  mov 0x10aa430,r16
ram:0006d0a2  mov r10,r17
ram:0006d0a4  add r16,r17
ram:0006d0a6  ld.w 0xc[r17],r8
ram:0006d0aa  mov r29,r15
ram:0006d0ac  sxh r15
ram:0006d0ae  mulhi 0x14,r15,r14
ram:0006d0b2  mov 0x10aa430,r12
ram:0006d0b8  mov r14,r13
ram:0006d0ba  add r12,r13
ram:0006d0bc  ld.w 0x10[r13],r9
ram:0006d0c0  mov 0xce746,r6
ram:0006d0c6  jarl 0x0002e21e,lp
ram:0006d0ca  LAB_ram_0006d0ca: add 0x1,r29
ram:0006d0cc  zxh r29
ram:0006d0ce  mov r29,r11
ram:0006d0d0  cmp 0xb,r11
ram:0006d0d2  bc 0x0006d068
ram:0006d0d4  ld.w 0x4[sp],lp
ram:0006d0d8  ld.w 0x0[sp],r29
ram:0006d0dc  add 0x8,sp
ram:0006d0de  jmp [lp]
*/

// FuRuCom_LogOutOfBuffers @ ram:0006d1b8  (204 bytes)

/* Logs the owner and allocation time of all 11 buffers when none is free */

void FuRuCom_LogOutOfBuffers(void)

{
  ushort uVar1;
  
  log_begin_module(DAT_ram_010aa544,1);
  log_printf("***************************\n");
  log_begin_module(DAT_ram_010aa544,1);
  log_printf("Out of vacant buffers!!!!!!\n");
  log_begin_module(DAT_ram_010aa544,1);
  log_printf("***************************\n");
  uVar1 = 0;
  do {
    if ((&DAT_ram_010aa564)[(short)uVar1 * 5] == 1) {
      log_begin_module(DAT_ram_010aa544,1);
      log_printf("Buffer%x owned by %d allocated at %ld\n",uVar1,
                 *(undefined4 *)(&DAT_ram_010aa568 + (short)uVar1 * 0x14),
                 *(undefined4 *)(&DAT_ram_010aa56c + (short)uVar1 * 0x14));
    }
    uVar1 = uVar1 + 1;
  } while (uVar1 < 0xb);
  return;
}


/* ---- disassembly ----
ram:0006d1b8  add -0x8,sp
ram:0006d1ba  st.w lp,0x4[sp]
ram:0006d1be  st.w r29,0x0[sp]
ram:0006d1c2  movhi 0x10b,r0,r6
ram:0006d1c6  ld.w -0x5abc[r6],r6
ram:0006d1ca  mov 0x1,r7
ram:0006d1cc  jarl 0x0002e1d4,lp
ram:0006d1d0  mov 0xcf726,r6
ram:0006d1d6  jarl 0x0002e230,lp
ram:0006d1da  movhi 0x10b,r0,r6
ram:0006d1de  ld.w -0x5abc[r6],r6
ram:0006d1e2  mov 0x1,r7
ram:0006d1e4  jarl 0x0002e1d4,lp
ram:0006d1e8  mov 0xcf746,r6
ram:0006d1ee  jarl 0x0002e230,lp
ram:0006d1f2  movhi 0x10b,r0,r6
ram:0006d1f6  ld.w -0x5abc[r6],r6
ram:0006d1fa  mov 0x1,r7
ram:0006d1fc  jarl 0x0002e1d4,lp
ram:0006d200  mov 0xcf726,r6
ram:0006d206  jarl 0x0002e230,lp
ram:0006d20a  mov 0x0,r29
ram:0006d20c  LAB_ram_0006d20c: mov r29,r17
ram:0006d20e  sxh r17
ram:0006d210  mulhi 0x14,r17,r16
ram:0006d214  mov 0x10aa55c,r14
ram:0006d21a  mov r16,r15
ram:0006d21c  add r14,r15
ram:0006d21e  ld.w 0x8[r15],r13
ram:0006d222  cmp 0x1,r13
ram:0006d224  bne 0x0006d26e
ram:0006d226  movhi 0x10b,r0,r6
ram:0006d22a  ld.w -0x5abc[r6],r6
ram:0006d22e  mov 0x1,r7
ram:0006d230  jarl 0x0002e1d4,lp
ram:0006d234  mov r29,r12
ram:0006d236  mov r12,r7
ram:0006d238  mov r29,r11
ram:0006d23a  sxh r11
ram:0006d23c  mulhi 0x14,r11,r10
ram:0006d240  mov 0x10aa55c,r16
ram:0006d246  mov r10,r17
ram:0006d248  add r16,r17
ram:0006d24a  ld.w 0xc[r17],r8
ram:0006d24e  mov r29,r15
ram:0006d250  sxh r15
ram:0006d252  mulhi 0x14,r15,r14
ram:0006d256  mov 0x10aa55c,r12
ram:0006d25c  mov r14,r13
ram:0006d25e  add r12,r13
ram:0006d260  ld.w 0x10[r13],r9
ram:0006d264  mov 0xcf766,r6
ram:0006d26a  jarl 0x0002e230,lp
ram:0006d26e  LAB_ram_0006d26e: add 0x1,r29
ram:0006d270  zxh r29
ram:0006d272  mov r29,r11
ram:0006d274  cmp 0xb,r11
ram:0006d276  bc 0x0006d20c
ram:0006d278  ld.w 0x4[sp],lp
ram:0006d27c  ld.w 0x0[sp],r29
ram:0006d280  add 0x8,sp
ram:0006d282  jmp [lp]
*/

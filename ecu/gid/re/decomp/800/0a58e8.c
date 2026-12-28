// FUN_ram_000a58e8 @ ram:000a58e8  (92 bytes)

void FUN_ram_000a58e8(void)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = 0;
  do {
    uVar2 = 0;
    do {
      if ((&DAT_ram_010418e8)[uVar2 + (short)iVar1 * 0xc] == '\x01') {
        FUN_ram_000a57e6(uVar2,iVar1);
      }
      uVar2 = uVar2 + 1 & 0xff;
    } while (uVar2 < 0xc);
    iVar1 = iVar1 + 1;
  } while (iVar1 < 3);
  return;
}


/* ---- disassembly ----
ram:000a58e8  add -0xc,sp
ram:000a58ea  st.w lp,0x8[sp]
ram:000a58ee  st.w r28,0x4[sp]
ram:000a58f2  st.w r29,0x0[sp]
ram:000a58f6  mov 0x0,r28
ram:000a58f8  LAB_ram_000a58f8: mov 0x0,r29
ram:000a58fa  LAB_ram_000a58fa: mov r28,r17
ram:000a58fc  sxh r17
ram:000a58fe  mulhi 0xc,r17,r16
ram:000a5902  mov r29,r14
ram:000a5904  add r16,r14
ram:000a5906  mov r14,r15
ram:000a5908  mov 0x10418e8,r12
ram:000a590e  mov r15,r13
ram:000a5910  add r12,r13
ram:000a5912  ld.bu 0x0[r13],r11
ram:000a5916  cmp 0x1,r11
ram:000a5918  bne 0x000a5924
ram:000a591a  mov r29,r10
ram:000a591c  mov r10,r6
ram:000a591e  mov r28,r7
ram:000a5920  jarl 0x000a57e6,lp
ram:000a5924  LAB_ram_000a5924: add 0x1,r29
ram:000a5926  zxb r29
ram:000a5928  mov r29,r17
ram:000a592a  cmp 0xc,r17
ram:000a592c  bc 0x000a58fa
ram:000a592e  add 0x1,r28
ram:000a5930  cmp 0x3,r28
ram:000a5932  blt 0x000a58f8
ram:000a5934  ld.w 0x8[sp],lp
ram:000a5938  ld.w 0x0[sp],r29
ram:000a593c  ld.w 0x4[sp],r28
ram:000a5940  add 0xc,sp
ram:000a5942  jmp [lp]
*/

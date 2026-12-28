// il_rx_stop @ ram:00010950  (152 bytes)

/* (channel) Receiving off */

void il_rx_stop(int param_1)

{
  if (((&DAT_ram_010d4ba2)[param_1] & 0xc) != 0) {
    (&DAT_ram_010d4ba2)[param_1] = (&DAT_ram_010d4ba2)[param_1] & 0xf3;
    il_clear(&DAT_ram_010d4c23 + *(ushort *)(&DAT_ram_000bbc00 + param_1 * 2),
             *(short *)(&DAT_ram_000bbc00 + (param_1 + 1) * 2) -
             *(short *)(&DAT_ram_000bbc00 + param_1 * 2) & 0xff);
  }
  return;
}


/* ---- disassembly ----
ram:00010950  add -0x4,sp
ram:00010952  st.w lp,0x0[sp]
ram:00010956  mov r6,r9
ram:00010958  mov 0x10d4ba2,r16
ram:0001095e  mov r9,r17
ram:00010960  add r16,r17
ram:00010962  ld.bu 0x0[r17],r14
ram:00010966  andi 0xc,r14,r15
ram:0001096a  cmp r0,r15
ram:0001096c  be 0x000109e0
ram:0001096e  mov 0x10d4ba2,r12
ram:00010974  mov r9,r13
ram:00010976  add r12,r13
ram:00010978  ld.bu 0x0[r13],r11
ram:0001097c  andi 0xf3,r11,r11
ram:00010980  st.b r11,0x0[r13]
ram:00010984  mov r9,r17
ram:00010986  shl 0x1,r17
ram:00010988  mov r17,r10
ram:0001098a  mov 0xbbc00,r15
ram:00010990  mov r10,r16
ram:00010992  add r15,r16
ram:00010994  ld.hu 0x0[r16],r13
ram:00010998  mov 0x10d4c23,r12
ram:0001099e  mov r13,r14
ram:000109a0  add r12,r14
ram:000109a2  mov r14,r6
ram:000109a4  addi 0x1,r9,r11
ram:000109a8  mov r11,r17
ram:000109aa  shl 0x1,r17
ram:000109ac  mov r17,r10
ram:000109ae  mov 0xbbc00,r15
ram:000109b4  mov r10,r16
ram:000109b6  add r15,r16
ram:000109b8  ld.hu 0x0[r16],r14
ram:000109bc  mov r9,r12
ram:000109be  shl 0x1,r12
ram:000109c0  mov r12,r13
ram:000109c2  mov 0xbbc00,r10
ram:000109c8  mov r13,r11
ram:000109ca  add r10,r11
ram:000109cc  ld.hu 0x0[r11],r17
ram:000109d0  mov r14,r16
ram:000109d2  sub r17,r16
ram:000109d4  mov r16,r15
ram:000109d6  zxb r15
ram:000109d8  mov r15,r14
ram:000109da  mov r14,r7
ram:000109dc  jarl 0x0000fe5c,lp
ram:000109e0  LAB_ram_000109e0: ld.w 0x0[sp],lp
ram:000109e4  add 0x4,sp
ram:000109e6  jmp [lp]
*/

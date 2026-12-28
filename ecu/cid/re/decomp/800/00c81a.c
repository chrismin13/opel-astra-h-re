// vn_all_off @ ram:0000c81a  (372 bytes)

/* (channel) Ends all virtual networks at once */

void vn_all_off(int param_1)

{
  char cVar1;
  int iVar2;
  
  cVar1 = (&DAT_ram_000bbfe9)[param_1];
  while( true ) {
    cVar1 = cVar1 + -1;
    iVar2 = (int)cVar1;
    if (iVar2 < (char)(&DAT_ram_000bbfe8)[param_1]) break;
    (&DAT_ram_01083895)[iVar2] = 0;
    (&DAT_ram_01083892)[iVar2] = 0;
  }
  (&DAT_ram_0108386a)[param_1 * 4] = (&DAT_ram_0108386a)[param_1 * 4] & 0xfe;
  (&DAT_ram_0108386a)[param_1 * 4] = (&DAT_ram_0108386a)[param_1 * 4] & 0xfd;
  cVar1 = (&DAT_ram_000bbfc5)[param_1];
  while( true ) {
    cVar1 = cVar1 + -1;
    iVar2 = (int)cVar1;
    if (iVar2 < (char)(&DAT_ram_000bbfc4)[param_1]) break;
    if ((&DAT_ram_010838b4)[iVar2] != '\0') {
      (&DAT_ram_0108386a)[param_1 * 4] = (&DAT_ram_0108386a)[param_1 * 4] | 4;
      (&DAT_ram_010838b4)[iVar2] = 0;
      *(undefined2 *)(&DAT_ram_01083898 + iVar2 * 2) = 0;
      il_rx_timeout_disconnect(param_1,cVar1);
      il_rx_disconnect(param_1,cVar1);
      il_tx_disconnect(param_1,cVar1);
      vn_on_deactivated(param_1,iVar2 - (uint)(byte)(&DAT_ram_000bbfc4)[param_1] & 0xff);
    }
  }
  return;
}


/* ---- disassembly ----
ram:0000c81a  add -0xc,sp
ram:0000c81c  st.w lp,0x8[sp]
ram:0000c820  st.w r28,0x4[sp]
ram:0000c824  st.w r29,0x0[sp]
ram:0000c828  mov r6,r28
ram:0000c82a  addi 0x1,r28,r17
ram:0000c82e  mov 0xbbfe8,r15
ram:0000c834  mov r17,r16
ram:0000c836  add r15,r16
ram:0000c838  ld.b 0x0[r16],r14
ram:0000c83c  mov r14,r13
ram:0000c83e  addi -0x1,r13,r12
ram:0000c842  mov r12,r11
ram:0000c844  sxb r11
ram:0000c846  mov r11,r29
ram:0000c848  br 0x0000c86e
ram:0000c84a  LAB_ram_0000c84a: mov 0x1083895,r17
ram:0000c850  mov r29,r16
ram:0000c852  add r17,r16
ram:0000c854  mov r16,r10
ram:0000c856  st.b r0,0x0[r10]
ram:0000c85a  mov 0x1083892,r14
ram:0000c860  mov r29,r13
ram:0000c862  add r14,r13
ram:0000c864  mov r13,r15
ram:0000c866  st.b r0,0x0[r15]
ram:0000c86a  add -0x1,r29
ram:0000c86c  sxb r29
ram:0000c86e  LAB_ram_0000c86e: mov r29,r12
ram:0000c870  mov 0xbbfe8,r10
ram:0000c876  mov r28,r11
ram:0000c878  add r10,r11
ram:0000c87a  ld.b 0x0[r11],r17
ram:0000c87e  mov r17,r16
ram:0000c880  cmp r16,r12
ram:0000c882  bge 0x0000c84a
ram:0000c884  mov r28,r14
ram:0000c886  shl 0x2,r14
ram:0000c888  mov r14,r15
ram:0000c88a  mov 0x1083868,r12
ram:0000c890  mov r15,r13
ram:0000c892  add r12,r13
ram:0000c894  clr1 0x0,0x2[r13]
ram:0000c898  mov r28,r10
ram:0000c89a  shl 0x2,r10
ram:0000c89c  mov r10,r11
ram:0000c89e  mov 0x1083868,r16
ram:0000c8a4  mov r11,r17
ram:0000c8a6  add r16,r17
ram:0000c8a8  clr1 0x1,0x2[r17]
ram:0000c8ac  addi 0x1,r28,r15
ram:0000c8b0  mov 0xbbfc4,r13
ram:0000c8b6  mov r15,r14
ram:0000c8b8  add r13,r14
ram:0000c8ba  ld.b 0x0[r14],r12
ram:0000c8be  mov r12,r11
ram:0000c8c0  addi -0x1,r11,r10
ram:0000c8c4  mov r10,r17
ram:0000c8c6  sxb r17
ram:0000c8c8  mov r17,r29
ram:0000c8ca  br 0x0000c968
ram:0000c8cc  LAB_ram_0000c8cc: mov 0x10838b4,r15
ram:0000c8d2  mov r29,r14
ram:0000c8d4  add r15,r14
ram:0000c8d6  mov r14,r16
ram:0000c8d8  ld.bu 0x0[r16],r13
ram:0000c8dc  cmp r0,r13
ram:0000c8de  be 0x0000c964
ram:0000c8e0  mov r28,r11
ram:0000c8e2  shl 0x2,r11
ram:0000c8e4  mov r11,r12
ram:0000c8e6  mov 0x1083868,r17
ram:0000c8ec  mov r12,r10
ram:0000c8ee  add r17,r10
ram:0000c8f0  set1 0x2,0x2[r10]
ram:0000c8f4  mov 0x10838b4,r15
ram:0000c8fa  mov r29,r14
ram:0000c8fc  add r15,r14
ram:0000c8fe  mov r14,r16
ram:0000c900  st.b r0,0x0[r16]
ram:0000c904  mov r29,r12
ram:0000c906  shl 0x1,r12
ram:0000c908  mov r12,r13
ram:0000c90a  mov 0x1083898,r10
ram:0000c910  mov r13,r11
ram:0000c912  add r10,r11
ram:0000c914  st.h r0,0x0[r11]
ram:0000c918  mov r28,r6
ram:0000c91a  mov r29,r17
ram:0000c91c  zxb r17
ram:0000c91e  mov r17,r16
ram:0000c920  mov r16,r7
ram:0000c922  jarl 0x00011ba2,lp
ram:0000c926  mov r28,r6
ram:0000c928  mov r29,r15
ram:0000c92a  zxb r15
ram:0000c92c  mov r15,r14
ram:0000c92e  mov r14,r7
ram:0000c930  jarl 0x000119ba,lp
ram:0000c934  mov r28,r6
ram:0000c936  mov r29,r13
ram:0000c938  zxb r13
ram:0000c93a  mov r13,r12
ram:0000c93c  mov r12,r7
ram:0000c93e  jarl 0x0001175a,lp
ram:0000c942  mov r28,r6
ram:0000c944  mov r29,r11
ram:0000c946  mov 0xbbfc4,r17
ram:0000c94c  mov r28,r10
ram:0000c94e  add r17,r10
ram:0000c950  ld.bu 0x0[r10],r16
ram:0000c954  mov r11,r15
ram:0000c956  sub r16,r15
ram:0000c958  mov r15,r14
ram:0000c95a  zxb r14
ram:0000c95c  mov r14,r13
ram:0000c95e  mov r13,r7
ram:0000c960  jarl 0x00024088,lp
ram:0000c964  LAB_ram_0000c964: add -0x1,r29
ram:0000c966  sxb r29
ram:0000c968  LAB_ram_0000c968: mov r29,r12
ram:0000c96a  mov 0xbbfc4,r10
ram:0000c970  mov r28,r11
ram:0000c972  add r10,r11
ram:0000c974  ld.b 0x0[r11],r17
ram:0000c978  mov r17,r16
ram:0000c97a  cmp r16,r12
ram:0000c97c  bge 0x0000c8cc
ram:0000c97e  ld.w 0x8[sp],lp
ram:0000c982  ld.w 0x0[sp],r29
ram:0000c986  ld.w 0x4[sp],r28
ram:0000c98a  add 0xc,sp
ram:0000c98c  jmp [lp]
*/

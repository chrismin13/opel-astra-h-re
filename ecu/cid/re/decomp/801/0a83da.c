// uart_read @ ram:000a83da  (154 bytes)

/* (buffer, length, error) */

undefined2 uart_read(undefined4 param_1,undefined2 param_2,byte *param_3)

{
  byte bVar1;
  int iVar2;
  undefined2 uStack_e;
  
  uStack_e = param_2;
  uart_rx_irq_off();
  iVar2 = ring_read(&DAT_ram_011010a4,param_1,&uStack_e);
  if (iVar2 == 0) {
    uStack_e = 0;
  }
  bVar1 = ring_get_overflow(&DAT_ram_011010a4);
  DAT_ram_010c28b0 = DAT_ram_010c28b0 | bVar1;
  if (DAT_ram_010c28b0 != 0) {
    ring_set_overflow(&DAT_ram_011010a4,0);
  }
  *param_3 = DAT_ram_010c28b0;
  DAT_ram_010c28b0 = 0;
  uart_rx_irq_on();
  return uStack_e;
}


/* ---- disassembly ----
ram:000a83da  add -0x10,sp
ram:000a83dc  st.w lp,0xc[sp]
ram:000a83e0  st.w r28,0x8[sp]
ram:000a83e4  st.w r29,0x4[sp]
ram:000a83e8  mov r6,r29
ram:000a83ea  st.h r7,0x2[sp]
ram:000a83ee  mov r8,r28
ram:000a83f0  jarl 0x000a8ce4,lp
ram:000a83f4  mov r29,r7
ram:000a83f6  mov 0x11010a4,r6
ram:000a83fc  movea 0x2,sp,r8
ram:000a8400  jarl 0x000375e2,lp
ram:000a8404  cmp r0,r10
ram:000a8406  bne 0x000a840c
ram:000a8408  st.h r0,0x2[sp]
ram:000a840c  LAB_ram_000a840c: mov 0x11010a4,r6
ram:000a8412  jarl 0x0003756e,lp
ram:000a8416  mov r10,r12
ram:000a8418  mov 0x10c28b0,r11
ram:000a841e  ld.bu 0x0[r11],r10
ram:000a8422  or r12,r10
ram:000a8424  st.b r10,0x0[r11]
ram:000a8428  movhi 0x10c,r0,r17
ram:000a842c  ld.bu 0x28b0[r17],r17
ram:000a8430  cmp r0,r17
ram:000a8432  be 0x000a8440
ram:000a8434  mov 0x11010a4,r6
ram:000a843a  mov 0x0,r7
ram:000a843c  jarl 0x0003757c,lp
ram:000a8440  LAB_ram_000a8440: movhi 0x10c,r0,r16
ram:000a8444  ld.bu 0x28b0[r16],r16
ram:000a8448  st.b r16,0x0[r28]
ram:000a844c  movhi 0x10c,r0,r1
ram:000a8450  st.b r0,0x28b0[r1]
ram:000a8454  jarl 0x000a8ca6,lp
ram:000a8458  ld.hu 0x2[sp],r15
ram:000a845c  mov r15,r11
ram:000a845e  zxh r11
ram:000a8460  mov r11,r10
ram:000a8462  ld.w 0xc[sp],lp
ram:000a8466  ld.w 0x4[sp],r29
ram:000a846a  ld.w 0x8[sp],r28
ram:000a846e  addi 0x10,sp,sp
ram:000a8472  jmp [lp]
*/

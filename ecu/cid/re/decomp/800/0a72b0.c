// tp9_send @ ram:000a72b0  (150 bytes)

/* Channel 9: 766, for node 8 */

undefined4 tp9_send(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = DAT_ram_010d3fac;
  uVar2 = 0;
  can_global_irq_disable();
  if ((DAT_ram_01082bbc == (undefined *)0x0) || (1000 < (uint)(iVar1 - DAT_ram_010c1f80))) {
    DAT_ram_010c1f80 = DAT_ram_010d3fac;
    DAT_ram_01082bbc = &DAT_ram_01100730;
    iVar1 = comm_state_allows(8);
    if ((iVar1 == 0) || (iVar1 = can_transmit(0), iVar1 != 1)) {
      DAT_ram_01082bbc = (undefined *)0x0;
      uVar2 = 0;
    }
    else {
      uVar2 = 1;
    }
  }
  can_global_irq_restore();
  return uVar2;
}


/* ---- disassembly ----
ram:000a72b0  add -0xc,sp
ram:000a72b2  st.w lp,0x8[sp]
ram:000a72b6  st.w r28,0x4[sp]
ram:000a72ba  st.w r29,0x0[sp]
ram:000a72be  mov 0x0,r29
ram:000a72c0  movhi 0x10d,r0,r28
ram:000a72c4  ld.w 0x3fac[r28],r28
ram:000a72c8  jarl 0x0000a600,lp
ram:000a72cc  movhi 0x108,r0,r17
ram:000a72d0  ld.w 0x2bbc[r17],r17
ram:000a72d4  cmp r0,r17
ram:000a72d6  be 0x000a72ea
ram:000a72d8  movhi 0x10c,r0,r15
ram:000a72dc  ld.w 0x1f80[r15],r15
ram:000a72e0  mov r28,r16
ram:000a72e2  sub r15,r16
ram:000a72e4  addi -0x3e9,r16,r0
ram:000a72e8  bnc 0x000a732a
ram:000a72ea  LAB_ram_000a72ea: movhi 0x10d,r0,r14
ram:000a72ee  ld.w 0x3fac[r14],r14
ram:000a72f2  movhi 0x10c,r0,r1
ram:000a72f6  st.w r14,0x1f80[r1]
ram:000a72fa  mov 0x1100730,r13
ram:000a7300  movhi 0x108,r0,r1
ram:000a7304  st.w r13,0x2bbc[r1]
ram:000a7308  mov 0x8,r6
ram:000a730a  jarl 0x00023d6e,lp
ram:000a730e  cmp r0,r10
ram:000a7310  be 0x000a7320
ram:000a7312  mov 0x0,r6
ram:000a7314  jarl 0x0000b08e,lp
ram:000a7318  cmp 0x1,r10
ram:000a731a  bne 0x000a7320
ram:000a731c  mov 0x1,r29
ram:000a731e  br 0x000a732a
ram:000a7320  LAB_ram_000a7320: movhi 0x108,r0,r1
ram:000a7324  st.w r0,0x2bbc[r1]
ram:000a7328  mov 0x0,r29
ram:000a732a  LAB_ram_000a732a: jarl 0x0000a5ce,lp
ram:000a732e  mov r29,r12
ram:000a7330  mov r12,r11
ram:000a7332  zxb r11
ram:000a7334  mov r11,r10
ram:000a7336  ld.w 0x8[sp],lp
ram:000a733a  ld.w 0x0[sp],r29
ram:000a733e  ld.w 0x4[sp],r28
ram:000a7342  add 0xc,sp
ram:000a7344  jmp [lp]
*/

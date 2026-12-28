// tp8_send @ ram:000a721a  (150 bytes)

/* Channel 8: 766, for node 1; one channel at a time */

undefined4 tp8_send(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = DAT_ram_010d3fac;
  uVar2 = 0;
  can_global_irq_disable();
  if ((DAT_ram_01082bbc == (undefined *)0x0) || (1000 < (uint)(iVar1 - DAT_ram_010c1f80))) {
    DAT_ram_010c1f80 = DAT_ram_010d3fac;
    DAT_ram_01082bbc = &DAT_ram_011006f4;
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
ram:000a721a  add -0xc,sp
ram:000a721c  st.w lp,0x8[sp]
ram:000a7220  st.w r28,0x4[sp]
ram:000a7224  st.w r29,0x0[sp]
ram:000a7228  mov 0x0,r29
ram:000a722a  movhi 0x10d,r0,r28
ram:000a722e  ld.w 0x3fac[r28],r28
ram:000a7232  jarl 0x0000a600,lp
ram:000a7236  movhi 0x108,r0,r17
ram:000a723a  ld.w 0x2bbc[r17],r17
ram:000a723e  cmp r0,r17
ram:000a7240  be 0x000a7254
ram:000a7242  movhi 0x10c,r0,r15
ram:000a7246  ld.w 0x1f80[r15],r15
ram:000a724a  mov r28,r16
ram:000a724c  sub r15,r16
ram:000a724e  addi -0x3e9,r16,r0
ram:000a7252  bnc 0x000a7294
ram:000a7254  LAB_ram_000a7254: movhi 0x10d,r0,r14
ram:000a7258  ld.w 0x3fac[r14],r14
ram:000a725c  movhi 0x10c,r0,r1
ram:000a7260  st.w r14,0x1f80[r1]
ram:000a7264  mov 0x11006f4,r13
ram:000a726a  movhi 0x108,r0,r1
ram:000a726e  st.w r13,0x2bbc[r1]
ram:000a7272  mov 0x8,r6
ram:000a7274  jarl 0x00023d6e,lp
ram:000a7278  cmp r0,r10
ram:000a727a  be 0x000a728a
ram:000a727c  mov 0x0,r6
ram:000a727e  jarl 0x0000b08e,lp
ram:000a7282  cmp 0x1,r10
ram:000a7284  bne 0x000a728a
ram:000a7286  mov 0x1,r29
ram:000a7288  br 0x000a7294
ram:000a728a  LAB_ram_000a728a: movhi 0x108,r0,r1
ram:000a728e  st.w r0,0x2bbc[r1]
ram:000a7292  mov 0x0,r29
ram:000a7294  LAB_ram_000a7294: jarl 0x0000a5ce,lp
ram:000a7298  mov r29,r12
ram:000a729a  mov r12,r11
ram:000a729c  zxb r11
ram:000a729e  mov r11,r10
ram:000a72a0  ld.w 0x8[sp],lp
ram:000a72a4  ld.w 0x0[sp],r29
ram:000a72a8  ld.w 0x4[sp],r28
ram:000a72ac  add 0xc,sp
ram:000a72ae  jmp [lp]
*/

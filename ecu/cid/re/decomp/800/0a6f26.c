// tp5_send @ ram:000a6f26  (150 bytes)

/* Channel 5: 666, answers node 1; 666 is used by one channel at a time, at most 1 s */

undefined4 tp5_send(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = DAT_ram_010d3fac;
  uVar2 = 0;
  can_global_irq_disable();
  if ((DAT_ram_01082bb8 == (undefined *)0x0) || (1000 < (uint)(iVar1 - DAT_ram_010c1f80))) {
    DAT_ram_010c1f80 = DAT_ram_010d3fac;
    DAT_ram_01082bb8 = &DAT_ram_01100640;
    iVar1 = comm_state_allows(4);
    if ((iVar1 == 0) || (iVar1 = can_transmit(6), iVar1 != 1)) {
      DAT_ram_01082bb8 = (undefined *)0x0;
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
ram:000a6f26  add -0xc,sp
ram:000a6f28  st.w lp,0x8[sp]
ram:000a6f2c  st.w r28,0x4[sp]
ram:000a6f30  st.w r29,0x0[sp]
ram:000a6f34  mov 0x0,r29
ram:000a6f36  movhi 0x10d,r0,r28
ram:000a6f3a  ld.w 0x3fac[r28],r28
ram:000a6f3e  jarl 0x0000a600,lp
ram:000a6f42  movhi 0x108,r0,r17
ram:000a6f46  ld.w 0x2bb8[r17],r17
ram:000a6f4a  cmp r0,r17
ram:000a6f4c  be 0x000a6f60
ram:000a6f4e  movhi 0x10c,r0,r15
ram:000a6f52  ld.w 0x1f80[r15],r15
ram:000a6f56  mov r28,r16
ram:000a6f58  sub r15,r16
ram:000a6f5a  addi -0x3e9,r16,r0
ram:000a6f5e  bnc 0x000a6fa0
ram:000a6f60  LAB_ram_000a6f60: movhi 0x10d,r0,r14
ram:000a6f64  ld.w 0x3fac[r14],r14
ram:000a6f68  movhi 0x10c,r0,r1
ram:000a6f6c  st.w r14,0x1f80[r1]
ram:000a6f70  mov 0x1100640,r13
ram:000a6f76  movhi 0x108,r0,r1
ram:000a6f7a  st.w r13,0x2bb8[r1]
ram:000a6f7e  mov 0x4,r6
ram:000a6f80  jarl 0x00023d6e,lp
ram:000a6f84  cmp r0,r10
ram:000a6f86  be 0x000a6f96
ram:000a6f88  mov 0x6,r6
ram:000a6f8a  jarl 0x0000b08e,lp
ram:000a6f8e  cmp 0x1,r10
ram:000a6f90  bne 0x000a6f96
ram:000a6f92  mov 0x1,r29
ram:000a6f94  br 0x000a6fa0
ram:000a6f96  LAB_ram_000a6f96: movhi 0x108,r0,r1
ram:000a6f9a  st.w r0,0x2bb8[r1]
ram:000a6f9e  mov 0x0,r29
ram:000a6fa0  LAB_ram_000a6fa0: jarl 0x0000a5ce,lp
ram:000a6fa4  mov r29,r12
ram:000a6fa6  mov r12,r11
ram:000a6fa8  zxb r11
ram:000a6faa  mov r11,r10
ram:000a6fac  ld.w 0x8[sp],lp
ram:000a6fb0  ld.w 0x0[sp],r29
ram:000a6fb4  ld.w 0x4[sp],r28
ram:000a6fb8  add 0xc,sp
ram:000a6fba  jmp [lp]
*/

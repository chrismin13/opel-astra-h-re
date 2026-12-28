// tp6_send @ ram:000a6fbc  (150 bytes)

/* Channel 6: 666, answers node 7 */

undefined4 tp6_send(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = DAT_ram_010d3fac;
  uVar2 = 0;
  can_global_irq_disable();
  if ((DAT_ram_01082bb8 == (undefined *)0x0) || (1000 < (uint)(iVar1 - DAT_ram_010c1f80))) {
    DAT_ram_010c1f80 = DAT_ram_010d3fac;
    DAT_ram_01082bb8 = &DAT_ram_0110067c;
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
ram:000a6fbc  add -0xc,sp
ram:000a6fbe  st.w lp,0x8[sp]
ram:000a6fc2  st.w r28,0x4[sp]
ram:000a6fc6  st.w r29,0x0[sp]
ram:000a6fca  mov 0x0,r29
ram:000a6fcc  movhi 0x10d,r0,r28
ram:000a6fd0  ld.w 0x3fac[r28],r28
ram:000a6fd4  jarl 0x0000a600,lp
ram:000a6fd8  movhi 0x108,r0,r17
ram:000a6fdc  ld.w 0x2bb8[r17],r17
ram:000a6fe0  cmp r0,r17
ram:000a6fe2  be 0x000a6ff6
ram:000a6fe4  movhi 0x10c,r0,r15
ram:000a6fe8  ld.w 0x1f80[r15],r15
ram:000a6fec  mov r28,r16
ram:000a6fee  sub r15,r16
ram:000a6ff0  addi -0x3e9,r16,r0
ram:000a6ff4  bnc 0x000a7036
ram:000a6ff6  LAB_ram_000a6ff6: movhi 0x10d,r0,r14
ram:000a6ffa  ld.w 0x3fac[r14],r14
ram:000a6ffe  movhi 0x10c,r0,r1
ram:000a7002  st.w r14,0x1f80[r1]
ram:000a7006  mov 0x110067c,r13
ram:000a700c  movhi 0x108,r0,r1
ram:000a7010  st.w r13,0x2bb8[r1]
ram:000a7014  mov 0x4,r6
ram:000a7016  jarl 0x00023d6e,lp
ram:000a701a  cmp r0,r10
ram:000a701c  be 0x000a702c
ram:000a701e  mov 0x6,r6
ram:000a7020  jarl 0x0000b08e,lp
ram:000a7024  cmp 0x1,r10
ram:000a7026  bne 0x000a702c
ram:000a7028  mov 0x1,r29
ram:000a702a  br 0x000a7036
ram:000a702c  LAB_ram_000a702c: movhi 0x108,r0,r1
ram:000a7030  st.w r0,0x2bb8[r1]
ram:000a7034  mov 0x0,r29
ram:000a7036  LAB_ram_000a7036: jarl 0x0000a5ce,lp
ram:000a703a  mov r29,r12
ram:000a703c  mov r12,r11
ram:000a703e  zxb r11
ram:000a7040  mov r11,r10
ram:000a7042  ld.w 0x8[sp],lp
ram:000a7046  ld.w 0x0[sp],r29
ram:000a704a  ld.w 0x4[sp],r28
ram:000a704e  add 0xc,sp
ram:000a7050  jmp [lp]
*/

// tp7_send @ ram:000a7052  (150 bytes)

/* Channel 7: 666, answers node 8 */

undefined4 tp7_send(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = DAT_ram_010d3fac;
  uVar2 = 0;
  can_global_irq_disable();
  if ((DAT_ram_01082bb8 == (undefined *)0x0) || (1000 < (uint)(iVar1 - DAT_ram_010c1f80))) {
    DAT_ram_010c1f80 = DAT_ram_010d3fac;
    DAT_ram_01082bb8 = &DAT_ram_011006b8;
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
ram:000a7052  add -0xc,sp
ram:000a7054  st.w lp,0x8[sp]
ram:000a7058  st.w r28,0x4[sp]
ram:000a705c  st.w r29,0x0[sp]
ram:000a7060  mov 0x0,r29
ram:000a7062  movhi 0x10d,r0,r28
ram:000a7066  ld.w 0x3fac[r28],r28
ram:000a706a  jarl 0x0000a600,lp
ram:000a706e  movhi 0x108,r0,r17
ram:000a7072  ld.w 0x2bb8[r17],r17
ram:000a7076  cmp r0,r17
ram:000a7078  be 0x000a708c
ram:000a707a  movhi 0x10c,r0,r15
ram:000a707e  ld.w 0x1f80[r15],r15
ram:000a7082  mov r28,r16
ram:000a7084  sub r15,r16
ram:000a7086  addi -0x3e9,r16,r0
ram:000a708a  bnc 0x000a70cc
ram:000a708c  LAB_ram_000a708c: movhi 0x10d,r0,r14
ram:000a7090  ld.w 0x3fac[r14],r14
ram:000a7094  movhi 0x10c,r0,r1
ram:000a7098  st.w r14,0x1f80[r1]
ram:000a709c  mov 0x11006b8,r13
ram:000a70a2  movhi 0x108,r0,r1
ram:000a70a6  st.w r13,0x2bb8[r1]
ram:000a70aa  mov 0x4,r6
ram:000a70ac  jarl 0x00023d6e,lp
ram:000a70b0  cmp r0,r10
ram:000a70b2  be 0x000a70c2
ram:000a70b4  mov 0x6,r6
ram:000a70b6  jarl 0x0000b08e,lp
ram:000a70ba  cmp 0x1,r10
ram:000a70bc  bne 0x000a70c2
ram:000a70be  mov 0x1,r29
ram:000a70c0  br 0x000a70cc
ram:000a70c2  LAB_ram_000a70c2: movhi 0x108,r0,r1
ram:000a70c6  st.w r0,0x2bb8[r1]
ram:000a70ca  mov 0x0,r29
ram:000a70cc  LAB_ram_000a70cc: jarl 0x0000a5ce,lp
ram:000a70d0  mov r29,r12
ram:000a70d2  mov r12,r11
ram:000a70d4  zxb r11
ram:000a70d6  mov r11,r10
ram:000a70d8  ld.w 0x8[sp],lp
ram:000a70dc  ld.w 0x0[sp],r29
ram:000a70e0  ld.w 0x4[sp],r28
ram:000a70e4  add 0xc,sp
ram:000a70e6  jmp [lp]
*/

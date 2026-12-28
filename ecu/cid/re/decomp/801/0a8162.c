// tp9_send @ ram:000a8162  (150 bytes)

/* Channel 9: 766, for node 8 */

undefined4 tp9_send(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = DAT_ram_010d48d4;
  uVar2 = 0;
  can_global_irq_disable();
  if ((DAT_ram_01082bbc == (undefined *)0x0) || (1000 < (uint)(iVar1 - DAT_ram_010c28a8))) {
    DAT_ram_010c28a8 = DAT_ram_010d48d4;
    DAT_ram_01082bbc = &DAT_ram_01101058;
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
ram:000a8162  add -0xc,sp
ram:000a8164  st.w lp,0x8[sp]
ram:000a8168  st.w r28,0x4[sp]
ram:000a816c  st.w r29,0x0[sp]
ram:000a8170  mov 0x0,r29
ram:000a8172  movhi 0x10d,r0,r28
ram:000a8176  ld.w 0x48d4[r28],r28
ram:000a817a  jarl 0x0000a600,lp
ram:000a817e  movhi 0x108,r0,r17
ram:000a8182  ld.w 0x2bbc[r17],r17
ram:000a8186  cmp r0,r17
ram:000a8188  be 0x000a819c
ram:000a818a  movhi 0x10c,r0,r15
ram:000a818e  ld.w 0x28a8[r15],r15
ram:000a8192  mov r28,r16
ram:000a8194  sub r15,r16
ram:000a8196  addi -0x3e9,r16,r0
ram:000a819a  bnc 0x000a81dc
ram:000a819c  LAB_ram_000a819c: movhi 0x10d,r0,r14
ram:000a81a0  ld.w 0x48d4[r14],r14
ram:000a81a4  movhi 0x10c,r0,r1
ram:000a81a8  st.w r14,0x28a8[r1]
ram:000a81ac  mov 0x1101058,r13
ram:000a81b2  movhi 0x108,r0,r1
ram:000a81b6  st.w r13,0x2bbc[r1]
ram:000a81ba  mov 0x8,r6
ram:000a81bc  jarl 0x00023d80,lp
ram:000a81c0  cmp r0,r10
ram:000a81c2  be 0x000a81d2
ram:000a81c4  mov 0x0,r6
ram:000a81c6  jarl 0x0000b08e,lp
ram:000a81ca  cmp 0x1,r10
ram:000a81cc  bne 0x000a81d2
ram:000a81ce  mov 0x1,r29
ram:000a81d0  br 0x000a81dc
ram:000a81d2  LAB_ram_000a81d2: movhi 0x108,r0,r1
ram:000a81d6  st.w r0,0x2bbc[r1]
ram:000a81da  mov 0x0,r29
ram:000a81dc  LAB_ram_000a81dc: jarl 0x0000a5ce,lp
ram:000a81e0  mov r29,r12
ram:000a81e2  mov r12,r11
ram:000a81e4  zxb r11
ram:000a81e6  mov r11,r10
ram:000a81e8  ld.w 0x8[sp],lp
ram:000a81ec  ld.w 0x0[sp],r29
ram:000a81f0  ld.w 0x4[sp],r28
ram:000a81f4  add 0xc,sp
ram:000a81f6  jmp [lp]
*/

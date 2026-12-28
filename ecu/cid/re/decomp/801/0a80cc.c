// tp8_send @ ram:000a80cc  (150 bytes)

/* Channel 8: 766, for node 1; one channel at a time */

undefined4 tp8_send(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = DAT_ram_010d48d4;
  uVar2 = 0;
  can_global_irq_disable();
  if ((DAT_ram_01082bbc == (undefined *)0x0) || (1000 < (uint)(iVar1 - DAT_ram_010c28a8))) {
    DAT_ram_010c28a8 = DAT_ram_010d48d4;
    DAT_ram_01082bbc = &DAT_ram_0110101c;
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
ram:000a80cc  add -0xc,sp
ram:000a80ce  st.w lp,0x8[sp]
ram:000a80d2  st.w r28,0x4[sp]
ram:000a80d6  st.w r29,0x0[sp]
ram:000a80da  mov 0x0,r29
ram:000a80dc  movhi 0x10d,r0,r28
ram:000a80e0  ld.w 0x48d4[r28],r28
ram:000a80e4  jarl 0x0000a600,lp
ram:000a80e8  movhi 0x108,r0,r17
ram:000a80ec  ld.w 0x2bbc[r17],r17
ram:000a80f0  cmp r0,r17
ram:000a80f2  be 0x000a8106
ram:000a80f4  movhi 0x10c,r0,r15
ram:000a80f8  ld.w 0x28a8[r15],r15
ram:000a80fc  mov r28,r16
ram:000a80fe  sub r15,r16
ram:000a8100  addi -0x3e9,r16,r0
ram:000a8104  bnc 0x000a8146
ram:000a8106  LAB_ram_000a8106: movhi 0x10d,r0,r14
ram:000a810a  ld.w 0x48d4[r14],r14
ram:000a810e  movhi 0x10c,r0,r1
ram:000a8112  st.w r14,0x28a8[r1]
ram:000a8116  mov 0x110101c,r13
ram:000a811c  movhi 0x108,r0,r1
ram:000a8120  st.w r13,0x2bbc[r1]
ram:000a8124  mov 0x8,r6
ram:000a8126  jarl 0x00023d80,lp
ram:000a812a  cmp r0,r10
ram:000a812c  be 0x000a813c
ram:000a812e  mov 0x0,r6
ram:000a8130  jarl 0x0000b08e,lp
ram:000a8134  cmp 0x1,r10
ram:000a8136  bne 0x000a813c
ram:000a8138  mov 0x1,r29
ram:000a813a  br 0x000a8146
ram:000a813c  LAB_ram_000a813c: movhi 0x108,r0,r1
ram:000a8140  st.w r0,0x2bbc[r1]
ram:000a8144  mov 0x0,r29
ram:000a8146  LAB_ram_000a8146: jarl 0x0000a5ce,lp
ram:000a814a  mov r29,r12
ram:000a814c  mov r12,r11
ram:000a814e  zxb r11
ram:000a8150  mov r11,r10
ram:000a8152  ld.w 0x8[sp],lp
ram:000a8156  ld.w 0x0[sp],r29
ram:000a815a  ld.w 0x4[sp],r28
ram:000a815e  add 0xc,sp
ram:000a8160  jmp [lp]
*/

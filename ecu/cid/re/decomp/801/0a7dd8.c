// tp5_send @ ram:000a7dd8  (150 bytes)

/* Channel 5: 666, answers node 1; 666 is used by one channel at a time, at most 1 s */

undefined4 tp5_send(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = DAT_ram_010d48d4;
  uVar2 = 0;
  can_global_irq_disable();
  if ((DAT_ram_01082bb8 == (undefined *)0x0) || (1000 < (uint)(iVar1 - DAT_ram_010c28a8))) {
    DAT_ram_010c28a8 = DAT_ram_010d48d4;
    DAT_ram_01082bb8 = &DAT_ram_01100f68;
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
ram:000a7dd8  add -0xc,sp
ram:000a7dda  st.w lp,0x8[sp]
ram:000a7dde  st.w r28,0x4[sp]
ram:000a7de2  st.w r29,0x0[sp]
ram:000a7de6  mov 0x0,r29
ram:000a7de8  movhi 0x10d,r0,r28
ram:000a7dec  ld.w 0x48d4[r28],r28
ram:000a7df0  jarl 0x0000a600,lp
ram:000a7df4  movhi 0x108,r0,r17
ram:000a7df8  ld.w 0x2bb8[r17],r17
ram:000a7dfc  cmp r0,r17
ram:000a7dfe  be 0x000a7e12
ram:000a7e00  movhi 0x10c,r0,r15
ram:000a7e04  ld.w 0x28a8[r15],r15
ram:000a7e08  mov r28,r16
ram:000a7e0a  sub r15,r16
ram:000a7e0c  addi -0x3e9,r16,r0
ram:000a7e10  bnc 0x000a7e52
ram:000a7e12  LAB_ram_000a7e12: movhi 0x10d,r0,r14
ram:000a7e16  ld.w 0x48d4[r14],r14
ram:000a7e1a  movhi 0x10c,r0,r1
ram:000a7e1e  st.w r14,0x28a8[r1]
ram:000a7e22  mov 0x1100f68,r13
ram:000a7e28  movhi 0x108,r0,r1
ram:000a7e2c  st.w r13,0x2bb8[r1]
ram:000a7e30  mov 0x4,r6
ram:000a7e32  jarl 0x00023d80,lp
ram:000a7e36  cmp r0,r10
ram:000a7e38  be 0x000a7e48
ram:000a7e3a  mov 0x6,r6
ram:000a7e3c  jarl 0x0000b08e,lp
ram:000a7e40  cmp 0x1,r10
ram:000a7e42  bne 0x000a7e48
ram:000a7e44  mov 0x1,r29
ram:000a7e46  br 0x000a7e52
ram:000a7e48  LAB_ram_000a7e48: movhi 0x108,r0,r1
ram:000a7e4c  st.w r0,0x2bb8[r1]
ram:000a7e50  mov 0x0,r29
ram:000a7e52  LAB_ram_000a7e52: jarl 0x0000a5ce,lp
ram:000a7e56  mov r29,r12
ram:000a7e58  mov r12,r11
ram:000a7e5a  zxb r11
ram:000a7e5c  mov r11,r10
ram:000a7e5e  ld.w 0x8[sp],lp
ram:000a7e62  ld.w 0x0[sp],r29
ram:000a7e66  ld.w 0x4[sp],r28
ram:000a7e6a  add 0xc,sp
ram:000a7e6c  jmp [lp]
*/

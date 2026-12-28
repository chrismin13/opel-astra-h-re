// tp6_send @ ram:000a7e6e  (150 bytes)

/* Channel 6: 666, answers node 7 */

undefined4 tp6_send(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = DAT_ram_010d48d4;
  uVar2 = 0;
  can_global_irq_disable();
  if ((DAT_ram_01082bb8 == (undefined *)0x0) || (1000 < (uint)(iVar1 - DAT_ram_010c28a8))) {
    DAT_ram_010c28a8 = DAT_ram_010d48d4;
    DAT_ram_01082bb8 = &DAT_ram_01100fa4;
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
ram:000a7e6e  add -0xc,sp
ram:000a7e70  st.w lp,0x8[sp]
ram:000a7e74  st.w r28,0x4[sp]
ram:000a7e78  st.w r29,0x0[sp]
ram:000a7e7c  mov 0x0,r29
ram:000a7e7e  movhi 0x10d,r0,r28
ram:000a7e82  ld.w 0x48d4[r28],r28
ram:000a7e86  jarl 0x0000a600,lp
ram:000a7e8a  movhi 0x108,r0,r17
ram:000a7e8e  ld.w 0x2bb8[r17],r17
ram:000a7e92  cmp r0,r17
ram:000a7e94  be 0x000a7ea8
ram:000a7e96  movhi 0x10c,r0,r15
ram:000a7e9a  ld.w 0x28a8[r15],r15
ram:000a7e9e  mov r28,r16
ram:000a7ea0  sub r15,r16
ram:000a7ea2  addi -0x3e9,r16,r0
ram:000a7ea6  bnc 0x000a7ee8
ram:000a7ea8  LAB_ram_000a7ea8: movhi 0x10d,r0,r14
ram:000a7eac  ld.w 0x48d4[r14],r14
ram:000a7eb0  movhi 0x10c,r0,r1
ram:000a7eb4  st.w r14,0x28a8[r1]
ram:000a7eb8  mov 0x1100fa4,r13
ram:000a7ebe  movhi 0x108,r0,r1
ram:000a7ec2  st.w r13,0x2bb8[r1]
ram:000a7ec6  mov 0x4,r6
ram:000a7ec8  jarl 0x00023d80,lp
ram:000a7ecc  cmp r0,r10
ram:000a7ece  be 0x000a7ede
ram:000a7ed0  mov 0x6,r6
ram:000a7ed2  jarl 0x0000b08e,lp
ram:000a7ed6  cmp 0x1,r10
ram:000a7ed8  bne 0x000a7ede
ram:000a7eda  mov 0x1,r29
ram:000a7edc  br 0x000a7ee8
ram:000a7ede  LAB_ram_000a7ede: movhi 0x108,r0,r1
ram:000a7ee2  st.w r0,0x2bb8[r1]
ram:000a7ee6  mov 0x0,r29
ram:000a7ee8  LAB_ram_000a7ee8: jarl 0x0000a5ce,lp
ram:000a7eec  mov r29,r12
ram:000a7eee  mov r12,r11
ram:000a7ef0  zxb r11
ram:000a7ef2  mov r11,r10
ram:000a7ef4  ld.w 0x8[sp],lp
ram:000a7ef8  ld.w 0x0[sp],r29
ram:000a7efc  ld.w 0x4[sp],r28
ram:000a7f00  add 0xc,sp
ram:000a7f02  jmp [lp]
*/

// tp7_send @ ram:000a7f04  (150 bytes)

/* Channel 7: 666, answers node 8 */

undefined4 tp7_send(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = DAT_ram_010d48d4;
  uVar2 = 0;
  can_global_irq_disable();
  if ((DAT_ram_01082bb8 == (undefined *)0x0) || (1000 < (uint)(iVar1 - DAT_ram_010c28a8))) {
    DAT_ram_010c28a8 = DAT_ram_010d48d4;
    DAT_ram_01082bb8 = &DAT_ram_01100fe0;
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
ram:000a7f04  add -0xc,sp
ram:000a7f06  st.w lp,0x8[sp]
ram:000a7f0a  st.w r28,0x4[sp]
ram:000a7f0e  st.w r29,0x0[sp]
ram:000a7f12  mov 0x0,r29
ram:000a7f14  movhi 0x10d,r0,r28
ram:000a7f18  ld.w 0x48d4[r28],r28
ram:000a7f1c  jarl 0x0000a600,lp
ram:000a7f20  movhi 0x108,r0,r17
ram:000a7f24  ld.w 0x2bb8[r17],r17
ram:000a7f28  cmp r0,r17
ram:000a7f2a  be 0x000a7f3e
ram:000a7f2c  movhi 0x10c,r0,r15
ram:000a7f30  ld.w 0x28a8[r15],r15
ram:000a7f34  mov r28,r16
ram:000a7f36  sub r15,r16
ram:000a7f38  addi -0x3e9,r16,r0
ram:000a7f3c  bnc 0x000a7f7e
ram:000a7f3e  LAB_ram_000a7f3e: movhi 0x10d,r0,r14
ram:000a7f42  ld.w 0x48d4[r14],r14
ram:000a7f46  movhi 0x10c,r0,r1
ram:000a7f4a  st.w r14,0x28a8[r1]
ram:000a7f4e  mov 0x1100fe0,r13
ram:000a7f54  movhi 0x108,r0,r1
ram:000a7f58  st.w r13,0x2bb8[r1]
ram:000a7f5c  mov 0x4,r6
ram:000a7f5e  jarl 0x00023d80,lp
ram:000a7f62  cmp r0,r10
ram:000a7f64  be 0x000a7f74
ram:000a7f66  mov 0x6,r6
ram:000a7f68  jarl 0x0000b08e,lp
ram:000a7f6c  cmp 0x1,r10
ram:000a7f6e  bne 0x000a7f74
ram:000a7f70  mov 0x1,r29
ram:000a7f72  br 0x000a7f7e
ram:000a7f74  LAB_ram_000a7f74: movhi 0x108,r0,r1
ram:000a7f78  st.w r0,0x2bb8[r1]
ram:000a7f7c  mov 0x0,r29
ram:000a7f7e  LAB_ram_000a7f7e: jarl 0x0000a5ce,lp
ram:000a7f82  mov r29,r12
ram:000a7f84  mov r12,r11
ram:000a7f86  zxb r11
ram:000a7f88  mov r11,r10
ram:000a7f8a  ld.w 0x8[sp],lp
ram:000a7f8e  ld.w 0x0[sp],r29
ram:000a7f92  ld.w 0x4[sp],r28
ram:000a7f96  add 0xc,sp
ram:000a7f98  jmp [lp]
*/

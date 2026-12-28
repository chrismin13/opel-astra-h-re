// FUN_ram_0003d874 @ ram:0003d874  (78 bytes)

void FUN_ram_0003d874(undefined4 param_1)

{
  uint uVar1;
  
  uVar1 = 1;
  do {
    if ((0xefff >> (uVar1 & 0x1f) & 1U) != 0) {
      FUN_ram_0003e72a(param_1,1,uVar1);
    }
    uVar1 = uVar1 + 1 & 0xff;
  } while (uVar1 < 0x10);
  return;
}


/* ---- disassembly ----
ram:0003d874  add -0xc,sp
ram:0003d876  st.w lp,0x8[sp]
ram:0003d87a  st.w r28,0x4[sp]
ram:0003d87e  st.w r29,0x0[sp]
ram:0003d882  mov r6,r28
ram:0003d884  mov 0x1,r29
ram:0003d886  LAB_ram_0003d886: mov r29,r17
ram:0003d888  ori 0xefff,r0,r15
ram:0003d88c  mov r15,r16
ram:0003d88e  sar r17,r16
ram:0003d892  andi 0x1,r16,r14
ram:0003d896  cmp r0,r14
ram:0003d898  be 0x0003d8a6
ram:0003d89a  mov r28,r6
ram:0003d89c  mov r29,r13
ram:0003d89e  mov r13,r8
ram:0003d8a0  mov 0x1,r7
ram:0003d8a2  jarl 0x0003e72a,lp
ram:0003d8a6  LAB_ram_0003d8a6: add 0x1,r29
ram:0003d8a8  zxb r29
ram:0003d8aa  mov r29,r12
ram:0003d8ac  addi -0x10,r12,r0
ram:0003d8b0  bnc 0x0003d886
ram:0003d8b2  ld.w 0x8[sp],lp
ram:0003d8b6  ld.w 0x0[sp],r29
ram:0003d8ba  ld.w 0x4[sp],r28
ram:0003d8be  add 0xc,sp
ram:0003d8c0  jmp [lp]
*/

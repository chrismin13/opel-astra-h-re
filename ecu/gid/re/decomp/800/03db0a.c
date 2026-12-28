// FUN_ram_0003db0a @ ram:0003db0a  (78 bytes)

void FUN_ram_0003db0a(undefined4 param_1)

{
  uint uVar1;
  
  uVar1 = 1;
  do {
    if ((0xefff >> (uVar1 & 0x1f) & 1U) != 0) {
      FUN_ram_0003e9c0(param_1,1,uVar1);
    }
    uVar1 = uVar1 + 1 & 0xff;
  } while (uVar1 < 0x10);
  return;
}


/* ---- disassembly ----
ram:0003db0a  add -0xc,sp
ram:0003db0c  st.w lp,0x8[sp]
ram:0003db10  st.w r28,0x4[sp]
ram:0003db14  st.w r29,0x0[sp]
ram:0003db18  mov r6,r28
ram:0003db1a  mov 0x1,r29
ram:0003db1c  LAB_ram_0003db1c: mov r29,r17
ram:0003db1e  ori 0xefff,r0,r15
ram:0003db22  mov r15,r16
ram:0003db24  sar r17,r16
ram:0003db28  andi 0x1,r16,r14
ram:0003db2c  cmp r0,r14
ram:0003db2e  be 0x0003db3c
ram:0003db30  mov r28,r6
ram:0003db32  mov r29,r13
ram:0003db34  mov r13,r8
ram:0003db36  mov 0x1,r7
ram:0003db38  jarl 0x0003e9c0,lp
ram:0003db3c  LAB_ram_0003db3c: add 0x1,r29
ram:0003db3e  zxb r29
ram:0003db40  mov r29,r12
ram:0003db42  addi -0x10,r12,r0
ram:0003db46  bnc 0x0003db1c
ram:0003db48  ld.w 0x8[sp],lp
ram:0003db4c  ld.w 0x0[sp],r29
ram:0003db50  ld.w 0x4[sp],r28
ram:0003db54  add 0xc,sp
ram:0003db56  jmp [lp]
*/

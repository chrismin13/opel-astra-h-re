// FUN_ram_0004f5d8 @ ram:0004f5d8  (130 bytes)

undefined4 FUN_ram_0004f5d8(int param_1,char param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = (int)param_2;
  if (iVar2 - 1U < 6) {
    iVar1 = (iVar2 - 1U & 0xff) * 0xd8 + param_1;
    if (((*(char *)(iVar1 + 0x385) == '\0') && (iVar1 = FUN_ram_0004cd80(iVar1 + 0x31c), iVar1 != 0)
        ) && (*(char *)(iVar2 + param_1 + 0x133b) == '\0')) {
      FUN_ram_000662da(&DAT_ram_01029be0,1 << (iVar2 - 1U & 0x1f) & 0xff);
      *(undefined1 *)(iVar2 + param_1 + 0x133b) = 1;
      return 1;
    }
  }
  return 0;
}


/* ---- disassembly ----
ram:0004f5d8  add -0x10,sp
ram:0004f5da  st.w lp,0xc[sp]
ram:0004f5de  st.w r27,0x8[sp]
ram:0004f5e2  st.w r28,0x4[sp]
ram:0004f5e6  st.w r29,0x0[sp]
ram:0004f5ea  mov r6,r28
ram:0004f5ec  mov r7,r29
ram:0004f5ee  sxb r29
ram:0004f5f0  addi -0x1,r29,r17
ram:0004f5f4  cmp 0x6,r17
ram:0004f5f6  bnc 0x0004f642
ram:0004f5f8  addi -0x1,r29,r27
ram:0004f5fc  mov r27,r14
ram:0004f5fe  zxb r14
ram:0004f600  mulhi 0xd8,r14,r13
ram:0004f604  add r28,r13
ram:0004f606  ld.bu 0x385[r13],r11
ram:0004f60a  addi 0x31c,r13,r6
ram:0004f60e  cmp r0,r11
ram:0004f610  bne 0x0004f642
ram:0004f612  jarl 0x0004cd80,lp
ram:0004f616  cmp r0,r10
ram:0004f618  be 0x0004f642
ram:0004f61a  mov r29,r16
ram:0004f61c  add r28,r16
ram:0004f61e  ld.bu 0x133b[r16],r14
ram:0004f622  cmp r0,r14
ram:0004f624  bne 0x0004f642
ram:0004f626  mov 0x1,r7
ram:0004f628  shl r27,r7
ram:0004f62c  zxb r7
ram:0004f62e  mov 0x1029be0,r6
ram:0004f634  jarl 0x000662da,lp
ram:0004f638  add r28,r29
ram:0004f63a  mov 0x1,r10
ram:0004f63c  st.b r10,0x133b[r29]
ram:0004f640  br 0x0004f644
ram:0004f642  LAB_ram_0004f642: mov 0x0,r10
ram:0004f644  LAB_ram_0004f644: ld.w 0x8[sp],r27
ram:0004f648  ld.w 0x4[sp],r28
ram:0004f64c  ld.w 0x0[sp],r29
ram:0004f650  ld.w 0xc[sp],lp
ram:0004f654  addi 0x10,sp,sp
ram:0004f658  jmp [lp]
*/

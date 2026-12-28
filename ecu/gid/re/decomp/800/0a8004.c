// FUN_ram_000a8004 @ ram:000a8004  (100 bytes)

void FUN_ram_000a8004(byte *param_1,undefined1 param_2)

{
  int iVar1;
  uint uVar2;
  
  *param_1 = 0;
  uVar2 = 0;
  do {
    iVar1 = FUN_ram_000a7f00();
    if (iVar1 != 0) {
      *param_1 = *param_1 | (byte)(0x80 >> (uVar2 & 0x1f));
    }
    uVar2 = uVar2 + 1 & 0xff;
  } while (uVar2 < 8);
  FUN_ram_000a7e58(param_2);
  return;
}


/* ---- disassembly ----
ram:000a8004  add -0x10,sp
ram:000a8006  st.w lp,0xc[sp]
ram:000a800a  st.w r27,0x8[sp]
ram:000a800e  st.w r28,0x4[sp]
ram:000a8012  st.w r29,0x0[sp]
ram:000a8016  mov r6,r28
ram:000a8018  mov r7,r27
ram:000a801a  zxb r27
ram:000a801c  st.b r0,0x0[r28]
ram:000a8020  mov 0x0,r29
ram:000a8022  LAB_ram_000a8022: jarl 0x000a7f00,lp
ram:000a8026  cmp r0,r10
ram:000a8028  be 0x000a8040
ram:000a802a  mov r29,r17
ram:000a802c  movea 0x80,r0,r15
ram:000a8030  mov r15,r16
ram:000a8032  sar r17,r16
ram:000a8036  ld.bu 0x0[r28],r14
ram:000a803a  or r16,r14
ram:000a803c  st.b r14,0x0[r28]
ram:000a8040  LAB_ram_000a8040: add 0x1,r29
ram:000a8042  zxb r29
ram:000a8044  mov r29,r13
ram:000a8046  cmp 0x8,r13
ram:000a8048  bc 0x000a8022
ram:000a804a  mov r27,r12
ram:000a804c  mov r12,r6
ram:000a804e  jarl 0x000a7e58,lp
ram:000a8052  ld.w 0xc[sp],lp
ram:000a8056  ld.w 0x0[sp],r29
ram:000a805a  ld.w 0x4[sp],r28
ram:000a805e  ld.w 0x8[sp],r27
ram:000a8062  addi 0x10,sp,sp
ram:000a8066  jmp [lp]
*/

// FUN_ram_0004fb44 @ ram:0004fb44  (84 bytes)

int FUN_ram_0004fb44(int param_1)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  do {
    iVar1 = FUN_ram_000684f2(param_1 + 0x844 + uVar2 * 400);
    if (iVar1 != 0) {
      return param_1 + 0x844 + uVar2 * 400;
    }
    uVar2 = uVar2 + 1 & 0xffff;
  } while (uVar2 < 6);
  return 0;
}


/* ---- disassembly ----
ram:0004fb44  add -0x10,sp
ram:0004fb46  st.w lp,0xc[sp]
ram:0004fb4a  st.w r27,0x8[sp]
ram:0004fb4e  st.w r28,0x4[sp]
ram:0004fb52  st.w r29,0x0[sp]
ram:0004fb56  mov r6,r27
ram:0004fb58  mov 0x0,r29
ram:0004fb5a  LAB_ram_0004fb5a: movea 0x190,r0,r28
ram:0004fb5e  mul r29,r28,r0
ram:0004fb62  movea 0x844,r27,r6
ram:0004fb66  add r28,r6
ram:0004fb68  jarl 0x000684f2,lp
ram:0004fb6c  cmp r0,r10
ram:0004fb6e  be 0x0004fb78
ram:0004fb70  movea 0x844,r27,r10
ram:0004fb74  add r28,r10
ram:0004fb76  br 0x0004fb82
ram:0004fb78  LAB_ram_0004fb78: add 0x1,r29
ram:0004fb7a  zxh r29
ram:0004fb7c  cmp 0x6,r29
ram:0004fb7e  bc 0x0004fb5a
ram:0004fb80  mov 0x0,r10
ram:0004fb82  LAB_ram_0004fb82: ld.w 0x8[sp],r27
ram:0004fb86  ld.w 0x4[sp],r28
ram:0004fb8a  ld.w 0x0[sp],r29
ram:0004fb8e  ld.w 0xc[sp],lp
ram:0004fb92  addi 0x10,sp,sp
ram:0004fb96  jmp [lp]
*/

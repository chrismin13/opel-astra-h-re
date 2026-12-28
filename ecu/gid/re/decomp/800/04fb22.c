// FUN_ram_0004fb22 @ ram:0004fb22  (84 bytes)

int FUN_ram_0004fb22(int param_1)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  do {
    iVar1 = FUN_ram_000684b8(param_1 + 0x844 + uVar2 * 400);
    if (iVar1 != 0) {
      return param_1 + 0x844 + uVar2 * 400;
    }
    uVar2 = uVar2 + 1 & 0xffff;
  } while (uVar2 < 6);
  return 0;
}


/* ---- disassembly ----
ram:0004fb22  add -0x10,sp
ram:0004fb24  st.w lp,0xc[sp]
ram:0004fb28  st.w r27,0x8[sp]
ram:0004fb2c  st.w r28,0x4[sp]
ram:0004fb30  st.w r29,0x0[sp]
ram:0004fb34  mov r6,r27
ram:0004fb36  mov 0x0,r29
ram:0004fb38  LAB_ram_0004fb38: movea 0x190,r0,r28
ram:0004fb3c  mul r29,r28,r0
ram:0004fb40  movea 0x844,r27,r6
ram:0004fb44  add r28,r6
ram:0004fb46  jarl 0x000684b8,lp
ram:0004fb4a  cmp r0,r10
ram:0004fb4c  be 0x0004fb56
ram:0004fb4e  movea 0x844,r27,r10
ram:0004fb52  add r28,r10
ram:0004fb54  br 0x0004fb60
ram:0004fb56  LAB_ram_0004fb56: add 0x1,r29
ram:0004fb58  zxh r29
ram:0004fb5a  cmp 0x6,r29
ram:0004fb5c  bc 0x0004fb38
ram:0004fb5e  mov 0x0,r10
ram:0004fb60  LAB_ram_0004fb60: ld.w 0x8[sp],r27
ram:0004fb64  ld.w 0x4[sp],r28
ram:0004fb68  ld.w 0x0[sp],r29
ram:0004fb6c  ld.w 0xc[sp],lp
ram:0004fb70  addi 0x10,sp,sp
ram:0004fb74  jmp [lp]
*/

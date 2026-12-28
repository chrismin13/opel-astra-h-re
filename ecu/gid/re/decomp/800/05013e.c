// FUN_ram_0005013e @ ram:0005013e  (92 bytes)

int FUN_ram_0005013e(int param_1)

{
  int iVar1;
  uint uVar2;
  
  if ((param_1 != 0) || (param_1 = FUN_ram_000b52a6(0x2940), param_1 != 0)) {
    FUN_ram_000b4f18(param_1,0x50,0x84,FUN_ram_0005010c);
    FUN_ram_00008a18();
    uVar2 = 0;
    do {
      iVar1 = uVar2 * 0x84;
      uVar2 = uVar2 + 1 & 0xffff;
      *(undefined1 *)(iVar1 + param_1 + 0x80) = 0;
    } while (uVar2 < 0x50);
  }
  return param_1;
}


/* ---- disassembly ----
ram:0005013e  add -0x8,sp
ram:00050140  st.w lp,0x4[sp]
ram:00050144  st.w r29,0x0[sp]
ram:00050148  mov r6,r29
ram:0005014a  cmp r0,r29
ram:0005014c  bne 0x0005015c
ram:0005014e  movea 0x2940,r0,r6
ram:00050152  jarl 0x000b52a6,lp
ram:00050156  mov r10,r29
ram:00050158  cmp r0,r29
ram:0005015a  be 0x0005018c
ram:0005015c  LAB_ram_0005015c: mov r29,r6
ram:0005015e  mov 0x5010c,r9
ram:00050164  movea 0x50,r0,r7
ram:00050168  movea 0x84,r0,r8
ram:0005016c  jarl 0x000b4f18,lp
ram:00050170  jarl 0x00008a18,lp
ram:00050174  mov 0x0,r10
ram:00050176  LAB_ram_00050176: mov r10,r17
ram:00050178  mul 0x84,r17,r0
ram:0005017c  add 0x1,r10
ram:0005017e  zxh r10
ram:00050180  add r29,r17
ram:00050182  st.b r0,0x80[r17]
ram:00050186  addi -0x50,r10,r0
ram:0005018a  bnc 0x00050176
ram:0005018c  LAB_ram_0005018c: mov r29,r10
ram:0005018e  ld.w 0x0[sp],r29
ram:00050192  ld.w 0x4[sp],lp
ram:00050196  add 0x8,sp
ram:00050198  jmp [lp]
*/

// FUN_ram_000bbc9e @ ram:000bbc9e  (72 bytes)

undefined4 FUN_ram_000bbc9e(short param_1,short param_2)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  sVar1 = param_2;
  if (param_1 != 0) {
    do {
      if (sVar1 == 0) {
        return 0;
      }
      iVar2 = FUN_ram_000baa34();
      sVar1 = *(short *)(iVar2 + 0x16);
    } while (sVar1 != param_2);
    uVar3 = 1;
  }
  return uVar3;
}


/* ---- disassembly ----
ram:000bbc9e  add -0xc,sp
ram:000bbca0  st.w lp,0x8[sp]
ram:000bbca4  st.w r28,0x4[sp]
ram:000bbca8  st.w r29,0x0[sp]
ram:000bbcac  shl 0x10,r6
ram:000bbcae  sar 0x10,r6
ram:000bbcb0  mov r7,r28
ram:000bbcb2  shl 0x10,r28
ram:000bbcb4  sar 0x10,r28
ram:000bbcb6  mov 0x0,r29
ram:000bbcb8  cmp r0,r6
ram:000bbcba  be 0x000bbcd4
ram:000bbcbc  cmp r0,r28
ram:000bbcbe  be 0x000bbcd4
ram:000bbcc0  LAB_ram_000bbcc0: jarl 0x000baa34,lp
ram:000bbcc4  ld.h 0x16[r10],r6
ram:000bbcc8  cmp r28,r6
ram:000bbcca  bne 0x000bbcd0
ram:000bbccc  mov 0x1,r29
ram:000bbcce  br 0x000bbcd4
ram:000bbcd0  LAB_ram_000bbcd0: cmp r0,r6
ram:000bbcd2  bne 0x000bbcc0
ram:000bbcd4  LAB_ram_000bbcd4: mov r29,r10
ram:000bbcd6  ld.w 0x4[sp],r28
ram:000bbcda  ld.w 0x0[sp],r29
ram:000bbcde  ld.w 0x8[sp],lp
ram:000bbce2  add 0xc,sp
ram:000bbce4  jmp [lp]
*/

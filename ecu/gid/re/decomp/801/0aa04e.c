// FUN_ram_000aa04e @ ram:000aa04e  (70 bytes)

undefined4 FUN_ram_000aa04e(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_ram_00023f14(4);
  if (iVar1 != 0) {
    FUN_ram_0002232a(&DAT_ram_01071d94,0x47,8,*(undefined4 *)(param_1 + 8));
  }
  return 0;
}


/* ---- disassembly ----
ram:000aa04e  add -0x8,sp
ram:000aa050  st.w lp,0x4[sp]
ram:000aa054  st.w r29,0x0[sp]
ram:000aa058  mov r6,r29
ram:000aa05a  mov 0x0,r10
ram:000aa05c  mov 0x4,r6
ram:000aa05e  jarl 0x00023f14,lp
ram:000aa062  mov r10,r11
ram:000aa064  cmp r0,r11
ram:000aa066  bne 0x000aa06c
ram:000aa068  mov 0x0,r11
ram:000aa06a  br 0x000aa086
ram:000aa06c  LAB_ram_000aa06c: movea 0x47,r0,r10
ram:000aa070  mov r10,r17
ram:000aa072  mov r17,r7
ram:000aa074  ld.w 0x8[r29],r9
ram:000aa078  mov 0x1071d94,r6
ram:000aa07e  mov 0x8,r8
ram:000aa080  jarl 0x0002232a,lp
ram:000aa084  mov 0x0,r11
ram:000aa086  LAB_ram_000aa086: mov r11,r10
ram:000aa088  ld.w 0x4[sp],lp
ram:000aa08c  ld.w 0x0[sp],r29
ram:000aa090  add 0x8,sp
ram:000aa092  jmp [lp]
*/

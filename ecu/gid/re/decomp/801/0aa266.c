// FUN_ram_000aa266 @ ram:000aa266  (70 bytes)

undefined4 FUN_ram_000aa266(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_ram_00023f14(4);
  if (iVar1 != 0) {
    FUN_ram_0002232a(&DAT_ram_01071e0c,0x41,8,*(undefined4 *)(param_1 + 8));
  }
  return 0;
}


/* ---- disassembly ----
ram:000aa266  add -0x8,sp
ram:000aa268  st.w lp,0x4[sp]
ram:000aa26c  st.w r29,0x0[sp]
ram:000aa270  mov r6,r29
ram:000aa272  mov 0x0,r10
ram:000aa274  mov 0x4,r6
ram:000aa276  jarl 0x00023f14,lp
ram:000aa27a  mov r10,r11
ram:000aa27c  cmp r0,r11
ram:000aa27e  bne 0x000aa284
ram:000aa280  mov 0x0,r11
ram:000aa282  br 0x000aa29e
ram:000aa284  LAB_ram_000aa284: movea 0x41,r0,r10
ram:000aa288  mov r10,r17
ram:000aa28a  mov r17,r7
ram:000aa28c  ld.w 0x8[r29],r9
ram:000aa290  mov 0x1071e0c,r6
ram:000aa296  mov 0x8,r8
ram:000aa298  jarl 0x0002232a,lp
ram:000aa29c  mov 0x0,r11
ram:000aa29e  LAB_ram_000aa29e: mov r11,r10
ram:000aa2a0  ld.w 0x4[sp],lp
ram:000aa2a4  ld.w 0x0[sp],r29
ram:000aa2a8  add 0x8,sp
ram:000aa2aa  jmp [lp]
*/

// memdev_mark_lines @ ram:000b306e  (102 bytes)

/* Marks used pixels line by line */

void memdev_mark_lines(int param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5)

{
  bool bVar1;
  
  do {
    (**(code **)(*(int *)(param_1 + 8) + 4))(param_1,param_2,param_3,param_4);
    bVar1 = param_5 != 1;
    param_5 = param_5 + -1;
    param_3 = param_3 + 1;
  } while (bVar1);
  return;
}


/* ---- disassembly ----
ram:000b306e  addi -0x18,sp,sp
ram:000b3072  st.w lp,0x14[sp]
ram:000b3076  st.w r27,0x8[sp]
ram:000b307a  mov r6,r27
ram:000b307c  st.w r26,0xc[sp]
ram:000b3080  mov r7,r26
ram:000b3082  st.w r29,0x0[sp]
ram:000b3086  mov r8,r29
ram:000b3088  st.w r25,0x10[sp]
ram:000b308c  mov r9,r25
ram:000b308e  st.w r28,0x4[sp]
ram:000b3092  ld.w 0x18[sp],r28
ram:000b3096  LAB_ram_000b3096: mov r27,r6
ram:000b3098  ld.w 0x8[r27],r17
ram:000b309c  mov r26,r7
ram:000b309e  mov r29,r8
ram:000b30a0  add 0x1,r29
ram:000b30a2  ld.w 0x4[r17],r17
ram:000b30a6  mov r25,r9
ram:000b30a8  movhi 0xb,r0,lp
ram:000b30ac  movea 0x30b2,lp,lp
ram:000b30b0  jmp [r17]
ram:000b30b2  add -0x1,r28
ram:000b30b4  bne 0x000b3096
ram:000b30b6  ld.w 0x10[sp],r25
ram:000b30ba  ld.w 0xc[sp],r26
ram:000b30be  ld.w 0x8[sp],r27
ram:000b30c2  ld.w 0x4[sp],r28
ram:000b30c6  ld.w 0x0[sp],r29
ram:000b30ca  ld.w 0x14[sp],lp
ram:000b30ce  addi 0x18,sp,sp
ram:000b30d2  jmp [lp]
*/

// FUN_ram_00068764 @ ram:00068764  (84 bytes)

short FUN_ram_00068764(undefined4 param_1,short *param_2,short param_3)

{
  short sVar1;
  short sVar2;
  
  sVar2 = 0;
  if (param_2 != (short *)0x0) {
    for (; (*param_2 != 0 && (param_2 = param_2 + 1, param_3 != 0)); param_3 = param_3 + -1) {
      sVar1 = FUN_ram_000b7530();
      sVar2 = sVar2 + sVar1;
    }
  }
  return sVar2;
}


/* ---- disassembly ----
ram:00068764  add -0x10,sp
ram:00068766  st.w lp,0xc[sp]
ram:0006876a  st.w r27,0x8[sp]
ram:0006876e  st.w r28,0x4[sp]
ram:00068772  st.w r29,0x0[sp]
ram:00068776  mov r7,r27
ram:00068778  mov r8,r29
ram:0006877a  zxh r29
ram:0006877c  mov 0x0,r28
ram:0006877e  cmp r0,r27
ram:00068780  be 0x0006879e
ram:00068782  br 0x00068796
ram:00068784  LAB_ram_00068784: add 0x2,r27
ram:00068786  cmp r0,r29
ram:00068788  be 0x0006879e
ram:0006878a  jarl 0x000b7530,lp
ram:0006878e  add r10,r28
ram:00068790  zxh r28
ram:00068792  add -0x1,r29
ram:00068794  zxh r29
ram:00068796  LAB_ram_00068796: ld.hu 0x0[r27],r6
ram:0006879a  cmp r0,r6
ram:0006879c  bne 0x00068784
ram:0006879e  LAB_ram_0006879e: mov r28,r10
ram:000687a0  ld.w 0x0[sp],r29
ram:000687a4  ld.w 0xc[sp],lp
ram:000687a8  ld.w 0x4[sp],r28
ram:000687ac  ld.w 0x8[sp],r27
ram:000687b0  zxh r10
ram:000687b2  addi 0x10,sp,sp
ram:000687b6  jmp [lp]
*/

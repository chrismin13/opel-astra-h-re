// CWnd_TextWidth @ ram:000671c0  (84 bytes)

short CWnd_TextWidth(undefined4 param_1,short *param_2,short param_3)

{
  short sVar1;
  short sVar2;
  
  sVar2 = 0;
  if (param_2 != (short *)0x0) {
    for (; (*param_2 != 0 && (param_2 = param_2 + 1, param_3 != 0)); param_3 = param_3 + -1) {
      sVar1 = GUI_GetCharDistX();
      sVar2 = sVar2 + sVar1;
    }
  }
  return sVar2;
}


/* ---- disassembly ----
ram:000671c0  add -0x10,sp
ram:000671c2  st.w lp,0xc[sp]
ram:000671c6  st.w r27,0x8[sp]
ram:000671ca  st.w r28,0x4[sp]
ram:000671ce  st.w r29,0x0[sp]
ram:000671d2  mov r7,r27
ram:000671d4  mov r8,r29
ram:000671d6  zxh r29
ram:000671d8  mov 0x0,r28
ram:000671da  cmp r0,r27
ram:000671dc  be 0x000671fa
ram:000671de  br 0x000671f2
ram:000671e0  LAB_ram_000671e0: add 0x2,r27
ram:000671e2  cmp r0,r29
ram:000671e4  be 0x000671fa
ram:000671e6  jarl 0x000b1e66,lp
ram:000671ea  add r10,r28
ram:000671ec  zxh r28
ram:000671ee  add -0x1,r29
ram:000671f0  zxh r29
ram:000671f2  LAB_ram_000671f2: ld.hu 0x0[r27],r6
ram:000671f6  cmp r0,r6
ram:000671f8  bne 0x000671e0
ram:000671fa  LAB_ram_000671fa: mov r28,r10
ram:000671fc  ld.w 0x0[sp],r29
ram:00067200  ld.w 0xc[sp],lp
ram:00067204  ld.w 0x4[sp],r28
ram:00067208  ld.w 0x8[sp],r27
ram:0006720c  zxh r10
ram:0006720e  addi 0x10,sp,sp
ram:00067212  jmp [lp]
*/

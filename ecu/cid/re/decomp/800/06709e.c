// CWnd_TextWidth @ ram:0006709e  (84 bytes)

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
ram:0006709e  add -0x10,sp
ram:000670a0  st.w lp,0xc[sp]
ram:000670a4  st.w r27,0x8[sp]
ram:000670a8  st.w r28,0x4[sp]
ram:000670ac  st.w r29,0x0[sp]
ram:000670b0  mov r7,r27
ram:000670b2  mov r8,r29
ram:000670b4  zxh r29
ram:000670b6  mov 0x0,r28
ram:000670b8  cmp r0,r27
ram:000670ba  be 0x000670d8
ram:000670bc  br 0x000670d0
ram:000670be  LAB_ram_000670be: add 0x2,r27
ram:000670c0  cmp r0,r29
ram:000670c2  be 0x000670d8
ram:000670c4  jarl 0x000b0fb6,lp
ram:000670c8  add r10,r28
ram:000670ca  zxh r28
ram:000670cc  add -0x1,r29
ram:000670ce  zxh r29
ram:000670d0  LAB_ram_000670d0: ld.hu 0x0[r27],r6
ram:000670d4  cmp r0,r6
ram:000670d6  bne 0x000670be
ram:000670d8  LAB_ram_000670d8: mov r28,r10
ram:000670da  ld.w 0x0[sp],r29
ram:000670de  ld.w 0xc[sp],lp
ram:000670e2  ld.w 0x4[sp],r28
ram:000670e6  ld.w 0x8[sp],r27
ram:000670ea  zxh r10
ram:000670ec  addi 0x10,sp,sp
ram:000670f0  jmp [lp]
*/

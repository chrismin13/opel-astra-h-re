// FUN_ram_000746ac @ ram:000746ac  (68 bytes)

void FUN_ram_000746ac(int param_1,int param_2)

{
  if ((*(int *)(param_2 + 4) == 0x81) && (*(int *)(param_1 + 0x8c10) == 0)) {
    fu_request_display(param_1,200,8,0);
    *(undefined1 *)(param_1 + 0x52) = 0;
  }
  return;
}


/* ---- disassembly ----
ram:000746ac  add -0x8,sp
ram:000746ae  st.w lp,0x4[sp]
ram:000746b2  st.w r29,0x0[sp]
ram:000746b6  mov r6,r29
ram:000746b8  ld.w 0x4[r7],r17
ram:000746bc  addi -0x81,r17,r0
ram:000746c0  bne 0x000746e4
ram:000746c2  movhi 0x1,r29,r18
ram:000746c6  movea -0x73f0,r18,r18
ram:000746ca  ld.w 0x0[r18],r16
ram:000746ce  cmp r0,r16
ram:000746d0  bne 0x000746e4
ram:000746d2  mov r29,r6
ram:000746d4  movea 0xc8,r0,r7
ram:000746d8  mov 0x8,r8
ram:000746da  mov 0x0,r9
ram:000746dc  jarl 0x0008f84a,lp
ram:000746e0  st.b r0,0x52[r29]
ram:000746e4  LAB_ram_000746e4: ld.w 0x4[sp],lp
ram:000746e8  ld.w 0x0[sp],r29
ram:000746ec  add 0x8,sp
ram:000746ee  jmp [lp]
*/

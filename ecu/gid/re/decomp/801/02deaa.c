// FUN_ram_0002deaa @ ram:0002deaa  (84 bytes)

void FUN_ram_0002deaa(int param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = FUN_ram_000be49e(param_1);
  for (uVar2 = 0; uVar2 < (uVar1 & 0xffff); uVar2 = uVar2 + 1 & 0xffff) {
    shell_line_editor(*(undefined1 *)(uVar2 + param_1));
  }
  return;
}


/* ---- disassembly ----
ram:0002deaa  add -0x10,sp
ram:0002deac  st.w lp,0xc[sp]
ram:0002deb0  st.w r27,0x8[sp]
ram:0002deb4  st.w r28,0x4[sp]
ram:0002deb8  st.w r29,0x0[sp]
ram:0002debc  mov r6,r28
ram:0002debe  mov r28,r6
ram:0002dec0  jarl 0x000be49e,lp
ram:0002dec4  zxh r10
ram:0002dec6  mov r10,r27
ram:0002dec8  mov 0x0,r29
ram:0002deca  br 0x0002dee0
ram:0002decc  LAB_ram_0002decc: mov r29,r17
ram:0002dece  add r28,r17
ram:0002ded0  ld.bu 0x0[r17],r16
ram:0002ded4  mov r16,r15
ram:0002ded6  mov r15,r6
ram:0002ded8  jarl 0x0002defe,lp
ram:0002dedc  add 0x1,r29
ram:0002dede  zxh r29
ram:0002dee0  LAB_ram_0002dee0: mov r29,r14
ram:0002dee2  mov r27,r13
ram:0002dee4  cmp r13,r14
ram:0002dee6  bc 0x0002decc
ram:0002dee8  ld.w 0xc[sp],lp
ram:0002deec  ld.w 0x0[sp],r29
ram:0002def0  ld.w 0x4[sp],r28
ram:0002def4  ld.w 0x8[sp],r27
ram:0002def8  addi 0x10,sp,sp
ram:0002defc  jmp [lp]
*/

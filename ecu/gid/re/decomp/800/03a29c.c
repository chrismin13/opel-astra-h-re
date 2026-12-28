// FUN_ram_0003a29c @ ram:0003a29c  (60 bytes)

void FUN_ram_0003a29c(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_ram_000089ea();
  FUN_ram_0003a328(param_1,*(undefined4 *)(&DAT_ram_01006b88 + (short)uVar1 * 0x144),uVar1);
  return;
}


/* ---- disassembly ----
ram:0003a29c  add -0x8,sp
ram:0003a29e  st.w lp,0x4[sp]
ram:0003a2a2  st.w r29,0x0[sp]
ram:0003a2a6  mov r6,r29
ram:0003a2a8  jarl 0x000089ea,lp
ram:0003a2ac  mov r10,r17
ram:0003a2ae  sxh r17
ram:0003a2b0  mulhi 0x144,r17,r16
ram:0003a2b4  mov 0x1006b88,r14
ram:0003a2ba  mov r16,r15
ram:0003a2bc  add r14,r15
ram:0003a2be  ld.w 0x0[r15],r11
ram:0003a2c2  mov r29,r6
ram:0003a2c4  mov r11,r7
ram:0003a2c6  mov r10,r8
ram:0003a2c8  jarl 0x0003a328,lp
ram:0003a2cc  ld.w 0x4[sp],lp
ram:0003a2d0  ld.w 0x0[sp],r29
ram:0003a2d4  add 0x8,sp
ram:0003a2d6  jmp [lp]
*/

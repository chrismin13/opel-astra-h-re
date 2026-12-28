// FUN_ram_0006ee96 @ ram:0006ee96  (102 bytes)

void FUN_ram_0006ee96(int param_1)

{
  int iVar1;
  int local_8;
  
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 0xc) = 1;
    *(undefined4 *)(param_1 + 0x10) = DAT_ram_01044de0;
    local_8 = param_1;
    iVar1 = FUN_ram_0003a638(0x31,&local_8,4);
    if (iVar1 == 0) {
      FUN_ram_0006ea0e(local_8);
      FUN_ram_0002ed06(DAT_ram_01029db0,1);
      log_printf("ProcessWodInd: CS_PostMessage returns false\n");
    }
  }
  return;
}


/* ---- disassembly ----
ram:0006ee96  add -0x8,sp
ram:0006ee98  st.w lp,0x4[sp]
ram:0006ee9c  st.w r6,0x0[sp]
ram:0006eea0  ld.w 0x0[sp],r17
ram:0006eea4  cmp r0,r17
ram:0006eea6  be 0x0006eef4
ram:0006eea8  ld.w 0x0[sp],r16
ram:0006eeac  mov 0x1,r15
ram:0006eeae  st.w r15,0xc[r16]
ram:0006eeb2  ld.w 0x0[sp],r14
ram:0006eeb6  movhi 0x104,r0,r13
ram:0006eeba  ld.w 0x4de0[r13],r13
ram:0006eebe  st.w r13,0x10[r14]
ram:0006eec2  movea 0x0,sp,r7
ram:0006eec6  movea 0x31,r0,r6
ram:0006eeca  mov 0x4,r8
ram:0006eecc  jarl 0x0003a638,lp
ram:0006eed0  cmp r0,r10
ram:0006eed2  bne 0x0006eef4
ram:0006eed4  ld.w 0x0[sp],r6
ram:0006eed8  jarl 0x0006ea0e,lp
ram:0006eedc  movhi 0x103,r0,r6
ram:0006eee0  ld.w -0x6250[r6],r6
ram:0006eee4  mov 0x1,r7
ram:0006eee6  jarl 0x0002ed06,lp
ram:0006eeea  mov 0xd2e9a,r6
ram:0006eef0  jarl 0x0002ed62,lp
ram:0006eef4  LAB_ram_0006eef4: ld.w 0x4[sp],lp
ram:0006eef8  add 0x8,sp
ram:0006eefa  jmp [lp]
*/

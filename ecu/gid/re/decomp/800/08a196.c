// FUN_ram_0008a196 @ ram:0008a196  (200 bytes)

void FUN_ram_0008a196(int param_1,char *param_2)

{
  if (param_2 == (char *)0x0) {
    FUN_ram_0002ed1a(0x10,2);
    log_printf("Power manager sent NULL pointer!");
  }
  else if (*param_2 == '\x05') {
    if (*(char *)(param_1 + 0xa08) == '\0') {
      *(undefined1 *)(param_1 + 0xa08) = 1;
      FUN_ram_0008a25e(param_1,param_1 + 0x5b0,0x2e);
    }
  }
  else if ((*param_2 == '\x04') && (*(char *)(param_1 + 0xa08) != '\0')) {
    *(undefined1 *)(param_1 + 0xa08) = 0;
    if (*(char *)(param_1 + 0x1060) != '\0') {
      FUN_ram_0002ed1a(0x10,8);
      log_printf("Calling ProcessSelfRestoring(false)");
      FUN_ram_00089fc0(param_1,0);
      FUN_ram_0002ed1a(0x10,8);
      log_printf("Leaving ProcessSelfRestoring(false)");
    }
    *(undefined1 *)(param_1 + 0x1060) = 0;
    FUN_ram_0008a462(param_1,param_1 + 0x5b0,0x2e);
    FUN_ram_0008a6ac(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0008a196  add -0xc,sp
ram:0008a198  st.w lp,0x8[sp]
ram:0008a19c  st.w r29,0x4[sp]
ram:0008a1a0  mov r6,r29
ram:0008a1a2  cmp r0,r7
ram:0008a1a4  be 0x0008a23e
ram:0008a1a6  ld.bu 0x0[r7],r17
ram:0008a1aa  st.w r17,0x0[sp]
ram:0008a1ae  movea 0x0,sp,r10
ram:0008a1b2  ld.w 0x0[r10],r16
ram:0008a1b6  cmp 0x5,r16
ram:0008a1b8  bne 0x0008a1d8
ram:0008a1ba  ld.bu 0xa08[r29],r15
ram:0008a1be  cmp r0,r15
ram:0008a1c0  bne 0x0008a252
ram:0008a1c2  mov 0x1,r14
ram:0008a1c4  st.b r14,0xa08[r29]
ram:0008a1c8  mov r29,r6
ram:0008a1ca  movea 0x5b0,r29,r7
ram:0008a1ce  movea 0x2e,r0,r8
ram:0008a1d2  jarl 0x0008a25e,lp
ram:0008a1d6  br 0x0008a252
ram:0008a1d8  LAB_ram_0008a1d8: ld.w 0x0[r10],r13
ram:0008a1dc  cmp 0x4,r13
ram:0008a1de  bne 0x0008a252
ram:0008a1e0  ld.bu 0xa08[r29],r12
ram:0008a1e4  cmp r0,r12
ram:0008a1e6  be 0x0008a252
ram:0008a1e8  st.b r0,0xa08[r29]
ram:0008a1ec  ld.bu 0x1060[r29],r11
ram:0008a1f0  cmp r0,r11
ram:0008a1f2  be 0x0008a224
ram:0008a1f4  movea 0x10,r0,r6
ram:0008a1f8  mov 0x8,r7
ram:0008a1fa  jarl 0x0002ed1a,lp
ram:0008a1fe  mov 0xd876c,r6
ram:0008a204  jarl 0x0002ed62,lp
ram:0008a208  mov r29,r6
ram:0008a20a  mov 0x0,r7
ram:0008a20c  jarl 0x00089fc0,lp
ram:0008a210  movea 0x10,r0,r6
ram:0008a214  mov 0x8,r7
ram:0008a216  jarl 0x0002ed1a,lp
ram:0008a21a  mov 0xd8790,r6
ram:0008a220  jarl 0x0002ed62,lp
ram:0008a224  LAB_ram_0008a224: st.b r0,0x1060[r29]
ram:0008a228  mov r29,r6
ram:0008a22a  movea 0x5b0,r29,r7
ram:0008a22e  movea 0x2e,r0,r8
ram:0008a232  jarl 0x0008a462,lp
ram:0008a236  mov r29,r6
ram:0008a238  jarl 0x0008a6ac,lp
ram:0008a23c  br 0x0008a252
ram:0008a23e  LAB_ram_0008a23e: movea 0x10,r0,r6
ram:0008a242  mov 0x2,r7
ram:0008a244  jarl 0x0002ed1a,lp
ram:0008a248  mov 0xd87b4,r6
ram:0008a24e  jarl 0x0002ed62,lp
ram:0008a252  LAB_ram_0008a252: ld.w 0x8[sp],lp
ram:0008a256  ld.w 0x4[sp],r29
ram:0008a25a  add 0xc,sp
ram:0008a25c  jmp [lp]
*/

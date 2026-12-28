// FUN_ram_0004ccaa @ ram:0004ccaa  (72 bytes)

undefined4 FUN_ram_0004ccaa(int param_1)

{
  if ((*(char *)(param_1 + 0x69) != '\0') && (*(char *)(param_1 + 0xc) != '\0')) {
    (**(code **)(*(int *)(param_1 + 0x2c) + 0x1c))
              (*(short *)(*(int *)(param_1 + 0x2c) + 0x18) + param_1);
  }
  FUN_ram_0006852e(param_1);
  return 1;
}


/* ---- disassembly ----
ram:0004ccaa  add -0x8,sp
ram:0004ccac  st.w lp,0x4[sp]
ram:0004ccb0  st.w r29,0x0[sp]
ram:0004ccb4  mov r6,r29
ram:0004ccb6  ld.bu 0x69[r29],r17
ram:0004ccba  cmp r0,r17
ram:0004ccbc  be 0x0004ccde
ram:0004ccbe  ld.bu 0xc[r29],r16
ram:0004ccc2  cmp r0,r16
ram:0004ccc4  be 0x0004ccde
ram:0004ccc6  ld.w 0x2c[r29],r10
ram:0004ccca  ld.h 0x18[r10],r14
ram:0004ccce  ld.w 0x1c[r10],r13
ram:0004ccd2  mov 0x4ccde,lp
ram:0004ccd8  mov r14,r6
ram:0004ccda  add r29,r6
ram:0004ccdc  jmp [r13]
ram:0004ccde  LAB_ram_0004ccde: mov r29,r6
ram:0004cce0  jarl 0x0006852e,lp
ram:0004cce4  ld.w 0x4[sp],lp
ram:0004cce8  ld.w 0x0[sp],r29
ram:0004ccec  mov 0x1,r10
ram:0004ccee  add 0x8,sp
ram:0004ccf0  jmp [lp]
*/

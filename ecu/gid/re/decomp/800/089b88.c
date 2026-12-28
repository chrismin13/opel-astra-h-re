// FUN_ram_00089b88 @ ram:00089b88  (104 bytes)

void FUN_ram_00089b88(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_ram_00090fac(param_1,1);
  if (iVar1 != 0) {
    if (*(int *)(param_1 + 0xa00) == 0) {
      FUN_ram_0002ee84("assert failed line %d ",0x233);
    }
    else {
      iVar1 = FUN_ram_00090008(param_1,*(undefined4 *)(*(int *)(*(int *)(param_1 + 0xa00) + 8) + 4))
      ;
      if (iVar1 == 0) {
        FUN_ram_0002ed1a(0x10,1);
        log_printf("Could not build popup\n ");
      }
    }
  }
  return;
}


/* ---- disassembly ----
ram:00089b88  add -0x8,sp
ram:00089b8a  st.w lp,0x4[sp]
ram:00089b8e  st.w r29,0x0[sp]
ram:00089b92  mov r6,r29
ram:00089b94  mov r29,r6
ram:00089b96  mov 0x1,r7
ram:00089b98  jarl 0x00090fac,lp
ram:00089b9c  cmp r0,r10
ram:00089b9e  be 0x00089be4
ram:00089ba0  ld.w 0xa00[r29],r17
ram:00089ba4  cmp r0,r17
ram:00089ba6  bne 0x00089bb8
ram:00089ba8  mov 0xd8700,r6
ram:00089bae  movea 0x233,r0,r7
ram:00089bb2  jarl 0x0002ee84,lp
ram:00089bb6  br 0x00089be4
ram:00089bb8  LAB_ram_00089bb8: ld.w 0xa00[r29],r16
ram:00089bbc  ld.w 0x8[r16],r10
ram:00089bc0  mov r29,r6
ram:00089bc2  ld.w 0x4[r10],r15
ram:00089bc6  mov r15,r7
ram:00089bc8  jarl 0x00090008,lp
ram:00089bcc  cmp r0,r10
ram:00089bce  bne 0x00089be4
ram:00089bd0  movea 0x10,r0,r6
ram:00089bd4  mov 0x1,r7
ram:00089bd6  jarl 0x0002ed1a,lp
ram:00089bda  mov 0xd86e8,r6
ram:00089be0  jarl 0x0002ed62,lp
ram:00089be4  LAB_ram_00089be4: ld.w 0x4[sp],lp
ram:00089be8  ld.w 0x0[sp],r29
ram:00089bec  add 0x8,sp
ram:00089bee  jmp [lp]
*/

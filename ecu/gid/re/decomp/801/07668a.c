// FUN_ram_0007668a @ ram:0007668a  (138 bytes)

void FUN_ram_0007668a(int param_1)

{
  int iVar1;
  
  FUN_ram_0002ea78(0xf,0x20);
  log_printf("IC::CalculateFunction()+++\n");
  FUN_ram_0007682c(param_1);
  if ((*(char *)(param_1 + 0xf4) == '\0') && (iVar1 = FUN_ram_0007bec6(param_1 + 0xf8), iVar1 == 0))
  {
    FUN_ram_00076714(param_1,0);
  }
  else {
    FUN_ram_00076714(param_1,1);
  }
  (**(code **)(*(int *)(param_1 + 100) + 0xb4))
            (*(short *)(*(int *)(param_1 + 100) + 0xb0) + param_1);
  FUN_ram_0002ea78(0xf,0x20);
  log_printf("IC::CalculateFunction()---\n");
  return;
}


/* ---- disassembly ----
ram:0007668a  add -0x8,sp
ram:0007668c  st.w lp,0x4[sp]
ram:00076690  st.w r29,0x0[sp]
ram:00076694  mov r6,r29
ram:00076696  mov 0xf,r6
ram:00076698  movea 0x20,r0,r7
ram:0007669c  jarl 0x0002ea78,lp
ram:000766a0  mov 0xd4f98,r6
ram:000766a6  jarl 0x0002eac0,lp
ram:000766aa  mov r29,r6
ram:000766ac  jarl 0x0007682c,lp
ram:000766b0  ld.bu 0xf4[r29],r17
ram:000766b4  cmp r0,r17
ram:000766b6  bne 0x000766c4
ram:000766b8  movea 0xf8,r29,r6
ram:000766bc  jarl 0x0007bec6,lp
ram:000766c0  cmp r0,r10
ram:000766c2  be 0x000766ce
ram:000766c4  LAB_ram_000766c4: mov r29,r6
ram:000766c6  mov 0x1,r7
ram:000766c8  jarl 0x00076714,lp
ram:000766cc  br 0x000766d6
ram:000766ce  LAB_ram_000766ce: mov r29,r6
ram:000766d0  mov 0x0,r7
ram:000766d2  jarl 0x00076714,lp
ram:000766d6  LAB_ram_000766d6: ld.w 0x64[r29],r10
ram:000766da  addi 0xb0,r10,r10
ram:000766de  ld.h 0x0[r10],r15
ram:000766e2  mov r15,r16
ram:000766e4  add r29,r16
ram:000766e6  mov r16,r6
ram:000766e8  ld.w 0x4[r10],r14
ram:000766ec  mov 0x766f4,lp
ram:000766f2  jmp [r14]
ram:000766f4  mov 0xf,r6
ram:000766f6  movea 0x20,r0,r7
ram:000766fa  jarl 0x0002ea78,lp
ram:000766fe  mov 0xd4fb4,r6
ram:00076704  jarl 0x0002eac0,lp
ram:00076708  ld.w 0x4[sp],lp
ram:0007670c  ld.w 0x0[sp],r29
ram:00076710  add 0x8,sp
ram:00076712  jmp [lp]
*/

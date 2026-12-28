// FUN_ram_000761e8 @ ram:000761e8  (138 bytes)

void FUN_ram_000761e8(int param_1)

{
  int iVar1;
  
  FUN_ram_0002ed1a(0xf,0x20);
  log_printf("IC::CalculateFunction()+++\n");
  FUN_ram_0007638a(param_1);
  if ((*(char *)(param_1 + 0xf4) == '\0') && (iVar1 = FUN_ram_0007ba24(param_1 + 0xf8), iVar1 == 0))
  {
    FUN_ram_00076272(param_1,0);
  }
  else {
    FUN_ram_00076272(param_1,1);
  }
  (**(code **)(*(int *)(param_1 + 100) + 0xb4))
            (*(short *)(*(int *)(param_1 + 100) + 0xb0) + param_1);
  FUN_ram_0002ed1a(0xf,0x20);
  log_printf("IC::CalculateFunction()---\n");
  return;
}


/* ---- disassembly ----
ram:000761e8  add -0x8,sp
ram:000761ea  st.w lp,0x4[sp]
ram:000761ee  st.w r29,0x0[sp]
ram:000761f2  mov r6,r29
ram:000761f4  mov 0xf,r6
ram:000761f6  movea 0x20,r0,r7
ram:000761fa  jarl 0x0002ed1a,lp
ram:000761fe  mov 0xd3e5c,r6
ram:00076204  jarl 0x0002ed62,lp
ram:00076208  mov r29,r6
ram:0007620a  jarl 0x0007638a,lp
ram:0007620e  ld.bu 0xf4[r29],r17
ram:00076212  cmp r0,r17
ram:00076214  bne 0x00076222
ram:00076216  movea 0xf8,r29,r6
ram:0007621a  jarl 0x0007ba24,lp
ram:0007621e  cmp r0,r10
ram:00076220  be 0x0007622c
ram:00076222  LAB_ram_00076222: mov r29,r6
ram:00076224  mov 0x1,r7
ram:00076226  jarl 0x00076272,lp
ram:0007622a  br 0x00076234
ram:0007622c  LAB_ram_0007622c: mov r29,r6
ram:0007622e  mov 0x0,r7
ram:00076230  jarl 0x00076272,lp
ram:00076234  LAB_ram_00076234: ld.w 0x64[r29],r10
ram:00076238  addi 0xb0,r10,r10
ram:0007623c  ld.h 0x0[r10],r15
ram:00076240  mov r15,r16
ram:00076242  add r29,r16
ram:00076244  mov r16,r6
ram:00076246  ld.w 0x4[r10],r14
ram:0007624a  mov 0x76252,lp
ram:00076250  jmp [r14]
ram:00076252  mov 0xf,r6
ram:00076254  movea 0x20,r0,r7
ram:00076258  jarl 0x0002ed1a,lp
ram:0007625c  mov 0xd3e78,r6
ram:00076262  jarl 0x0002ed62,lp
ram:00076266  ld.w 0x4[sp],lp
ram:0007626a  ld.w 0x0[sp],r29
ram:0007626e  add 0x8,sp
ram:00076270  jmp [lp]
*/

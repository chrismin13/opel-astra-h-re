// IC_CalculateFunction @ ram:00074ebc  (138 bytes)

/* One step per 500 ms */

void IC_CalculateFunction(int param_1)

{
  int iVar1;
  
  log_begin(0xf,0x20);
  log_printf("IC::CalculateFunction()+++\n");
  IC_SetMyState(param_1);
  if ((*(char *)(param_1 + 0xf4) == '\0') &&
     (iVar1 = CInputFuelCutOff_Get(param_1 + 0xf8), iVar1 == 0)) {
    IC_Store(param_1,0);
  }
  else {
    IC_Store(param_1,1);
  }
  (**(code **)(*(int *)(param_1 + 100) + 0xb4))
            (*(short *)(*(int *)(param_1 + 100) + 0xb0) + param_1);
  log_begin(0xf,0x20);
  log_printf("IC::CalculateFunction()---\n");
  return;
}


/* ---- disassembly ----
ram:00074ebc  add -0x8,sp
ram:00074ebe  st.w lp,0x4[sp]
ram:00074ec2  st.w r29,0x0[sp]
ram:00074ec6  mov r6,r29
ram:00074ec8  mov 0xf,r6
ram:00074eca  movea 0x20,r0,r7
ram:00074ece  jarl 0x0002e1e8,lp
ram:00074ed2  mov 0xd085c,r6
ram:00074ed8  jarl 0x0002e230,lp
ram:00074edc  mov r29,r6
ram:00074ede  jarl 0x0007505e,lp
ram:00074ee2  ld.bu 0xf4[r29],r17
ram:00074ee6  cmp r0,r17
ram:00074ee8  bne 0x00074ef6
ram:00074eea  movea 0xf8,r29,r6
ram:00074eee  jarl 0x0007a6f8,lp
ram:00074ef2  cmp r0,r10
ram:00074ef4  be 0x00074f00
ram:00074ef6  LAB_ram_00074ef6: mov r29,r6
ram:00074ef8  mov 0x1,r7
ram:00074efa  jarl 0x00074f46,lp
ram:00074efe  br 0x00074f08
ram:00074f00  LAB_ram_00074f00: mov r29,r6
ram:00074f02  mov 0x0,r7
ram:00074f04  jarl 0x00074f46,lp
ram:00074f08  LAB_ram_00074f08: ld.w 0x64[r29],r10
ram:00074f0c  addi 0xb0,r10,r10
ram:00074f10  ld.h 0x0[r10],r15
ram:00074f14  mov r15,r16
ram:00074f16  add r29,r16
ram:00074f18  mov r16,r6
ram:00074f1a  ld.w 0x4[r10],r14
ram:00074f1e  mov 0x74f26,lp
ram:00074f24  jmp [r14]
ram:00074f26  mov 0xf,r6
ram:00074f28  movea 0x20,r0,r7
ram:00074f2c  jarl 0x0002e1e8,lp
ram:00074f30  mov 0xd0878,r6
ram:00074f36  jarl 0x0002e230,lp
ram:00074f3a  ld.w 0x4[sp],lp
ram:00074f3e  ld.w 0x0[sp],r29
ram:00074f42  add 0x8,sp
ram:00074f44  jmp [lp]
*/

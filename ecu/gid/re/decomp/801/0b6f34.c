// FUN_ram_000b6f34 @ ram:000b6f34  (46 bytes)

int FUN_ram_000b6f34(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  while( true ) {
    if (param_3 + -1 <= iVar2) {
      return param_4;
    }
    if (param_2 == 0) {
      param_2 = param_3;
    }
    param_2 = param_2 + -1;
    iVar1 = (int)*(short *)(param_2 * 4 + param_1 + 2);
    if (iVar1 != param_4) break;
    iVar2 = iVar2 + 1;
  }
  return iVar1;
}


/* ---- disassembly ----
ram:000b6f34  mov r9,r11
ram:000b6f36  mov 0x0,r10
ram:000b6f38  br 0x000b6f56
ram:000b6f3a  LAB_ram_000b6f3a: cmp r0,r7
ram:000b6f3c  bne 0x000b6f40
ram:000b6f3e  mov r8,r7
ram:000b6f40  LAB_ram_000b6f40: add -0x1,r7
ram:000b6f42  mov r7,r17
ram:000b6f44  shl 0x2,r17
ram:000b6f46  add r6,r17
ram:000b6f48  ld.h 0x2[r17],r9
ram:000b6f4c  cmp r11,r9
ram:000b6f4e  be 0x000b6f54
ram:000b6f50  mov r9,r10
ram:000b6f52  br 0x000b6f60
ram:000b6f54  LAB_ram_000b6f54: add 0x1,r10
ram:000b6f56  LAB_ram_000b6f56: addi -0x1,r8,r14
ram:000b6f5a  cmp r14,r10
ram:000b6f5c  blt 0x000b6f3a
ram:000b6f5e  mov r11,r10
ram:000b6f60  LAB_ram_000b6f60: jmp [lp]
*/

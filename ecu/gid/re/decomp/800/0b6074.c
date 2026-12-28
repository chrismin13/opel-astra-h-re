// FUN_ram_000b6074 @ ram:000b6074  (46 bytes)

int FUN_ram_000b6074(int param_1,int param_2,int param_3,int param_4)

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
ram:000b6074  mov r9,r11
ram:000b6076  mov 0x0,r10
ram:000b6078  br 0x000b6096
ram:000b607a  LAB_ram_000b607a: cmp r0,r7
ram:000b607c  bne 0x000b6080
ram:000b607e  mov r8,r7
ram:000b6080  LAB_ram_000b6080: add -0x1,r7
ram:000b6082  mov r7,r17
ram:000b6084  shl 0x2,r17
ram:000b6086  add r6,r17
ram:000b6088  ld.h 0x2[r17],r9
ram:000b608c  cmp r11,r9
ram:000b608e  be 0x000b6094
ram:000b6090  mov r9,r10
ram:000b6092  br 0x000b60a0
ram:000b6094  LAB_ram_000b6094: add 0x1,r10
ram:000b6096  LAB_ram_000b6096: addi -0x1,r8,r14
ram:000b609a  cmp r14,r10
ram:000b609c  blt 0x000b607a
ram:000b609e  mov r11,r10
ram:000b60a0  LAB_ram_000b60a0: jmp [lp]
*/

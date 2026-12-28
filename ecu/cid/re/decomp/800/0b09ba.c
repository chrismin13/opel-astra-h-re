// gl_poly_prev_y @ ram:000b09ba  (46 bytes)

/* Last different y before a polygon point */

int gl_poly_prev_y(int param_1,int param_2,int param_3,int param_4)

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
ram:000b09ba  mov r9,r11
ram:000b09bc  mov 0x0,r10
ram:000b09be  br 0x000b09dc
ram:000b09c0  LAB_ram_000b09c0: cmp r0,r7
ram:000b09c2  bne 0x000b09c6
ram:000b09c4  mov r8,r7
ram:000b09c6  LAB_ram_000b09c6: add -0x1,r7
ram:000b09c8  mov r7,r17
ram:000b09ca  shl 0x2,r17
ram:000b09cc  add r6,r17
ram:000b09ce  ld.h 0x2[r17],r9
ram:000b09d2  cmp r11,r9
ram:000b09d4  be 0x000b09da
ram:000b09d6  mov r9,r10
ram:000b09d8  br 0x000b09e6
ram:000b09da  LAB_ram_000b09da: add 0x1,r10
ram:000b09dc  LAB_ram_000b09dc: addi -0x1,r8,r14
ram:000b09e0  cmp r14,r10
ram:000b09e2  blt 0x000b09c0
ram:000b09e4  mov r11,r10
ram:000b09e6  LAB_ram_000b09e6: jmp [lp]
*/

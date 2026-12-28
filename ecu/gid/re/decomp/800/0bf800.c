// FUN_ram_000bf800 @ ram:000bf800  (98 bytes)

void FUN_ram_000bf800(uint param_1,uint param_2,uint param_3,uint param_4)

{
  bool bVar1;
  
  if ((param_3 == 0 && (param_1 == 0 && ((param_4 | param_2) & 0x7fffffff) == 0)) ||
     (param_3 == param_1 && param_4 == param_2)) {
    FUN_ram_000c06e8(0);
  }
  else {
    if (param_2 == param_4) {
      bVar1 = param_3 < param_1;
    }
    else {
      bVar1 = (int)param_4 < (int)param_2;
    }
    FUN_ram_000c06e8(((uint)bVar1 ^ (param_4 & param_2) >> 0x1f) * 2 + -1);
  }
  return;
}


/* ---- disassembly ----
ram:000bf800  add -0x8,sp
ram:000bf802  st.w lp,0x4[sp]
ram:000bf806  st.w r29,0x0[sp]
ram:000bf80a  mov r7,r12
ram:000bf80c  mov r6,lp
ram:000bf80e  mov r9,r7
ram:000bf810  mov r8,r29
ram:000bf812  mov r7,r11
ram:000bf814  or r12,r11
ram:000bf816  shl 0x1,r11
ram:000bf818  mov lp,r10
ram:000bf81a  or r11,r10
ram:000bf81c  mov r29,r9
ram:000bf81e  or r10,r9
ram:000bf820  be 0x000bf82e
ram:000bf822  mov r7,r8
ram:000bf824  xor r12,r8
ram:000bf826  mov r29,r6
ram:000bf828  xor lp,r6
ram:000bf82a  or r8,r6
ram:000bf82c  bne 0x000bf836
ram:000bf82e  LAB_ram_000bf82e: mov 0x0,r6
ram:000bf830  jarl 0x000c06e8,lp
ram:000bf834  br 0x000bf856
ram:000bf836  LAB_ram_000bf836: cmp r7,r12
ram:000bf838  bne 0x000bf842
ram:000bf83a  cmp r29,lp
ram:000bf83c  setfh r6
ram:000bf840  br 0x000bf848
ram:000bf842  LAB_ram_000bf842: cmp r7,r12
ram:000bf844  setfgt r6
ram:000bf848  LAB_ram_000bf848: and r12,r7
ram:000bf84a  shr 0x1f,r7
ram:000bf84c  xor r7,r6
ram:000bf84e  shl 0x1,r6
ram:000bf850  add -0x1,r6
ram:000bf852  jarl 0x000c06e8,lp
ram:000bf856  LAB_ram_000bf856: ld.w 0x0[sp],r29
ram:000bf85a  ld.w 0x4[sp],lp
ram:000bf85e  add 0x8,sp
ram:000bf860  jmp [lp]
*/

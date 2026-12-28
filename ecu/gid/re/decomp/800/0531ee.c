// FUN_ram_000531ee @ ram:000531ee  (74 bytes)

void FUN_ram_000531ee(void)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_ram_000531d4(&DAT_ram_01028818);
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_ram_0005073e();
    (**(code **)(*piVar2 + 0x44))((int)*(short *)(*piVar2 + 0x40) + (int)piVar2);
  }
  FUN_ram_00038f84(&DAT_ram_01028818,500,0);
  return;
}


/* ---- disassembly ----
ram:000531ee  add -0x4,sp
ram:000531f0  st.w lp,0x0[sp]
ram:000531f4  mov 0x1028818,r6
ram:000531fa  jarl 0x000531d4,lp
ram:000531fe  cmp r0,r10
ram:00053200  be 0x00053220
ram:00053202  jarl 0x0005073e,lp
ram:00053206  mov r10,r11
ram:00053208  ld.w 0x0[r11],r10
ram:0005320c  ld.h 0x40[r10],r16
ram:00053210  ld.w 0x44[r10],r15
ram:00053214  mov 0x53220,lp
ram:0005321a  mov r16,r6
ram:0005321c  add r11,r6
ram:0005321e  jmp [r15]
ram:00053220  LAB_ram_00053220: mov 0x1028818,r6
ram:00053226  movea 0x1f4,r0,r7
ram:0005322a  mov 0x0,r8
ram:0005322c  jarl 0x00038f84,lp
ram:00053230  ld.w 0x0[sp],lp
ram:00053234  add 0x4,sp
ram:00053236  jmp [lp]
*/

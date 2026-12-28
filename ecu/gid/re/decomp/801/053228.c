// FUN_ram_00053228 @ ram:00053228  (74 bytes)

void FUN_ram_00053228(void)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_ram_0005320e(&DAT_ram_01028948);
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_ram_00050760();
    (**(code **)(*piVar2 + 0x44))((int)*(short *)(*piVar2 + 0x40) + (int)piVar2);
  }
  FUN_ram_00038ce2(&DAT_ram_01028948,500,0);
  return;
}


/* ---- disassembly ----
ram:00053228  add -0x4,sp
ram:0005322a  st.w lp,0x0[sp]
ram:0005322e  mov 0x1028948,r6
ram:00053234  jarl 0x0005320e,lp
ram:00053238  cmp r0,r10
ram:0005323a  be 0x0005325a
ram:0005323c  jarl 0x00050760,lp
ram:00053240  mov r10,r11
ram:00053242  ld.w 0x0[r11],r10
ram:00053246  ld.h 0x40[r10],r16
ram:0005324a  ld.w 0x44[r10],r15
ram:0005324e  mov 0x5325a,lp
ram:00053254  mov r16,r6
ram:00053256  add r11,r6
ram:00053258  jmp [r15]
ram:0005325a  LAB_ram_0005325a: mov 0x1028948,r6
ram:00053260  movea 0x1f4,r0,r7
ram:00053264  mov 0x0,r8
ram:00053266  jarl 0x00038ce2,lp
ram:0005326a  ld.w 0x0[sp],lp
ram:0005326e  add 0x4,sp
ram:00053270  jmp [lp]
*/

// FUN_ram_0007882e @ ram:0007882e  (120 bytes)

uint FUN_ram_0007882e(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_ram_00070fae(param_1);
  uVar2 = FUN_ram_0007897c(param_1);
  if (iVar1 == 3) {
    uVar2 = (uVar2 / 100) * 0x1a;
  }
  else if (iVar1 == 2) {
    uVar2 = (uVar2 / 100) * 0x16;
  }
  uVar2 = uVar2 / 1000;
  if (99999 < uVar2) {
    FUN_ram_000788a6(param_1);
    uVar2 = 0;
  }
  return uVar2;
}


/* ---- disassembly ----
ram:0007882e  add -0xc,sp
ram:00078830  st.w lp,0x8[sp]
ram:00078834  st.w r28,0x4[sp]
ram:00078838  st.w r29,0x0[sp]
ram:0007883c  mov r6,r29
ram:0007883e  mov 0x0,r12
ram:00078840  mov r29,r6
ram:00078842  jarl 0x00070fae,lp
ram:00078846  mov r10,r28
ram:00078848  mov r29,r6
ram:0007884a  jarl 0x0007897c,lp
ram:0007884e  mov r10,r11
ram:00078850  mov r11,r12
ram:00078852  cmp 0x3,r28
ram:00078854  bne 0x00078868
ram:00078856  movea 0x64,r0,r17
ram:0007885a  divu r17,r12,r0
ram:0007885e  mov r12,r15
ram:00078860  mulu 0x1a,r15,r0
ram:00078864  mov r15,r12
ram:00078866  br 0x00078878
ram:00078868  LAB_ram_00078868: cmp 0x2,r28
ram:0007886a  bne 0x00078878
ram:0007886c  movea 0x64,r0,r14
ram:00078870  divu r14,r12,r0
ram:00078874  mulu 0x16,r12,r0
ram:00078878  LAB_ram_00078878: movea 0x3e8,r0,r11
ram:0007887c  divu r11,r12,r0
ram:00078880  mov 0x186a0,r10
ram:00078886  cmp r10,r12
ram:00078888  bc 0x00078892
ram:0007888a  mov r29,r6
ram:0007888c  jarl 0x000788a6,lp
ram:00078890  mov 0x0,r12
ram:00078892  LAB_ram_00078892: mov r12,r11
ram:00078894  mov r11,r10
ram:00078896  ld.w 0x8[sp],lp
ram:0007889a  ld.w 0x0[sp],r29
ram:0007889e  ld.w 0x4[sp],r28
ram:000788a2  add 0xc,sp
ram:000788a4  jmp [lp]
*/

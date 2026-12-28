// FUN_ram_000437d2 @ ram:000437d2  (194 bytes)

uint FUN_ram_000437d2(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  DAT_ram_010002c0 = DAT_ram_010002c0 + 1;
  uVar1 = (uint)DAT_ram_010002c0;
  if (DAT_ram_010002c0 == 1) {
    iVar2 = FUN_ram_00042782();
    iVar3 = *(int *)(*(int *)(iVar2 + 0x124) + 0x1c);
    uVar1 = (**(code **)(iVar3 + 0x14))((int)*(short *)(iVar3 + 0x10) + *(int *)(iVar2 + 0x124));
  }
  else if (2 < DAT_ram_010002c0) {
    iVar2 = FUN_ram_00042782();
    iVar3 = *(int *)(*(int *)(iVar2 + 0x128) + 0x1c);
    (**(code **)(iVar3 + 0x14))((int)*(short *)(iVar3 + 0x10) + *(int *)(iVar2 + 0x128));
    DAT_ram_010002c0 = 0;
    uVar1 = FUN_ram_000449ac(param_1);
  }
  return uVar1;
}


/* ---- disassembly ----
ram:000437d2  add -0x8,sp
ram:000437d4  st.w lp,0x4[sp]
ram:000437d8  st.w r29,0x0[sp]
ram:000437dc  mov r6,r29
ram:000437de  movhi 0x100,r0,r19
ram:000437e2  ld.hu 0x2c0[r19],r19
ram:000437e6  add 0x1,r19
ram:000437e8  movhi 0x100,r0,r1
ram:000437ec  st.h r19,0x2c0[r1]
ram:000437f0  movhi 0x100,r0,r19
ram:000437f4  ld.hu 0x2c0[r19],r19
ram:000437f8  zxh r19
ram:000437fa  movhi 0x100,r0,r1
ram:000437fe  st.h r19,0x2c0[r1]
ram:00043802  movhi 0x100,r0,r10
ram:00043806  ld.hu 0x2c0[r10],r10
ram:0004380a  movhi 0x100,r0,r17
ram:0004380e  ld.hu 0x2c0[r17],r17
ram:00043812  cmp 0x1,r17
ram:00043814  bne 0x0004383e
ram:00043816  jarl 0x00042782,lp
ram:0004381a  ld.w 0x124[r10],r11
ram:0004381e  ld.w 0x1c[r11],r10
ram:00043822  addi 0x10,r10,r10
ram:00043826  ld.h 0x0[r10],r15
ram:0004382a  mov r15,r16
ram:0004382c  add r11,r16
ram:0004382e  mov r16,r6
ram:00043830  ld.w 0x4[r10],r14
ram:00043834  mov 0x4383c,lp
ram:0004383a  jmp [r14]
ram:0004383c  br 0x00043888
ram:0004383e  LAB_ram_0004383e: movhi 0x100,r0,r13
ram:00043842  ld.hu 0x2c0[r13],r13
ram:00043846  cmp 0x3,r13
ram:00043848  bc 0x00043888
ram:0004384a  jarl 0x00042782,lp
ram:0004384e  movea 0x124,r10,r10
ram:00043852  addi 0x4,r10,r10
ram:00043856  ld.w 0x0[r10],r13
ram:0004385a  ld.w 0x1c[r13],r10
ram:0004385e  addi 0x10,r10,r10
ram:00043862  ld.h 0x0[r10],r11
ram:00043866  mov r11,r12
ram:00043868  add r13,r12
ram:0004386a  mov r12,r6
ram:0004386c  ld.w 0x4[r10],r10
ram:00043870  mov 0x43878,lp
ram:00043876  jmp [r10]
ram:00043878  mov 0x0,r19
ram:0004387a  movhi 0x100,r0,r1
ram:0004387e  st.h r19,0x2c0[r1]
ram:00043882  mov r29,r6
ram:00043884  jarl 0x000449ac,lp
ram:00043888  LAB_ram_00043888: ld.w 0x4[sp],lp
ram:0004388c  ld.w 0x0[sp],r29
ram:00043890  add 0x8,sp
ram:00043892  jmp [lp]
*/

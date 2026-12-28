// FUN_ram_00043922 @ ram:00043922  (194 bytes)

uint FUN_ram_00043922(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  DAT_ram_010002be = DAT_ram_010002be + 1;
  uVar1 = (uint)DAT_ram_010002be;
  if (DAT_ram_010002be == 1) {
    iVar2 = FUN_ram_00042984();
    iVar3 = *(int *)(*(int *)(iVar2 + 0x120) + 0x1c);
    uVar1 = (**(code **)(iVar3 + 0x14))((int)*(short *)(iVar3 + 0x10) + *(int *)(iVar2 + 0x120));
  }
  else if (2 < DAT_ram_010002be) {
    iVar2 = FUN_ram_00042984();
    iVar3 = *(int *)(*(int *)(iVar2 + 0x124) + 0x1c);
    (**(code **)(iVar3 + 0x14))((int)*(short *)(iVar3 + 0x10) + *(int *)(iVar2 + 0x124));
    DAT_ram_010002be = 0;
    uVar1 = FUN_ram_00044afc(param_1);
  }
  return uVar1;
}


/* ---- disassembly ----
ram:00043922  add -0x8,sp
ram:00043924  st.w lp,0x4[sp]
ram:00043928  st.w r29,0x0[sp]
ram:0004392c  mov r6,r29
ram:0004392e  movhi 0x100,r0,r19
ram:00043932  ld.hu 0x2be[r19],r19
ram:00043936  add 0x1,r19
ram:00043938  movhi 0x100,r0,r1
ram:0004393c  st.h r19,0x2be[r1]
ram:00043940  movhi 0x100,r0,r19
ram:00043944  ld.hu 0x2be[r19],r19
ram:00043948  zxh r19
ram:0004394a  movhi 0x100,r0,r1
ram:0004394e  st.h r19,0x2be[r1]
ram:00043952  movhi 0x100,r0,r10
ram:00043956  ld.hu 0x2be[r10],r10
ram:0004395a  movhi 0x100,r0,r17
ram:0004395e  ld.hu 0x2be[r17],r17
ram:00043962  cmp 0x1,r17
ram:00043964  bne 0x0004398e
ram:00043966  jarl 0x00042984,lp
ram:0004396a  ld.w 0x120[r10],r11
ram:0004396e  ld.w 0x1c[r11],r10
ram:00043972  addi 0x10,r10,r10
ram:00043976  ld.h 0x0[r10],r15
ram:0004397a  mov r15,r16
ram:0004397c  add r11,r16
ram:0004397e  mov r16,r6
ram:00043980  ld.w 0x4[r10],r14
ram:00043984  mov 0x4398c,lp
ram:0004398a  jmp [r14]
ram:0004398c  br 0x000439d8
ram:0004398e  LAB_ram_0004398e: movhi 0x100,r0,r13
ram:00043992  ld.hu 0x2be[r13],r13
ram:00043996  cmp 0x3,r13
ram:00043998  bc 0x000439d8
ram:0004399a  jarl 0x00042984,lp
ram:0004399e  movea 0x120,r10,r10
ram:000439a2  addi 0x4,r10,r10
ram:000439a6  ld.w 0x0[r10],r13
ram:000439aa  ld.w 0x1c[r13],r10
ram:000439ae  addi 0x10,r10,r10
ram:000439b2  ld.h 0x0[r10],r11
ram:000439b6  mov r11,r12
ram:000439b8  add r13,r12
ram:000439ba  mov r12,r6
ram:000439bc  ld.w 0x4[r10],r10
ram:000439c0  mov 0x439c8,lp
ram:000439c6  jmp [r10]
ram:000439c8  mov 0x0,r19
ram:000439ca  movhi 0x100,r0,r1
ram:000439ce  st.h r19,0x2be[r1]
ram:000439d2  mov r29,r6
ram:000439d4  jarl 0x00044afc,lp
ram:000439d8  LAB_ram_000439d8: ld.w 0x4[sp],lp
ram:000439dc  ld.w 0x0[sp],r29
ram:000439e0  add 0x8,sp
ram:000439e2  jmp [lp]
*/

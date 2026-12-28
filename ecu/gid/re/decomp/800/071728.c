// FUN_ram_00071728 @ ram:00071728  (50 bytes)

uint FUN_ram_00071728(undefined4 param_1,uint param_2,uint param_3,int param_4,ushort param_5)

{
  uint uVar1;
  
  param_3 = param_3 & 0xffff;
  if ((param_2 & 0xffff) < param_3) {
    param_4 = param_4 - param_3;
  }
  else {
    param_4 = -param_3;
  }
  uVar1 = (param_2 & 0xffff) + param_4;
  if (param_5 < uVar1) {
    uVar1 = 0;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:00071728  zxh r7
ram:0007172a  zxh r8
ram:0007172c  ld.hu 0x0[sp],r11
ram:00071730  mov 0x0,r10
ram:00071732  mov r7,r17
ram:00071734  mov r8,r16
ram:00071736  cmp r16,r17
ram:00071738  bc 0x00071744
ram:0007173a  mov r7,r15
ram:0007173c  mov r8,r14
ram:0007173e  mov r15,r10
ram:00071740  sub r14,r10
ram:00071742  br 0x0007174e
ram:00071744  LAB_ram_00071744: mov r9,r10
ram:00071746  mov r8,r13
ram:00071748  sub r13,r10
ram:0007174a  mov r7,r12
ram:0007174c  add r12,r10
ram:0007174e  LAB_ram_0007174e: cmp r11,r10
ram:00071750  bnh 0x00071754
ram:00071752  mov 0x0,r10
ram:00071754  LAB_ram_00071754: mov r10,r11
ram:00071756  mov r11,r10
ram:00071758  jmp [lp]
*/

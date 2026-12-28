// FUN_ram_000717e4 @ ram:000717e4  (50 bytes)

uint FUN_ram_000717e4(undefined4 param_1,uint param_2,uint param_3,int param_4,ushort param_5)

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
ram:000717e4  zxh r7
ram:000717e6  zxh r8
ram:000717e8  ld.hu 0x0[sp],r11
ram:000717ec  mov 0x0,r10
ram:000717ee  mov r7,r17
ram:000717f0  mov r8,r16
ram:000717f2  cmp r16,r17
ram:000717f4  bc 0x00071800
ram:000717f6  mov r7,r15
ram:000717f8  mov r8,r14
ram:000717fa  mov r15,r10
ram:000717fc  sub r14,r10
ram:000717fe  br 0x0007180a
ram:00071800  LAB_ram_00071800: mov r9,r10
ram:00071802  mov r8,r13
ram:00071804  sub r13,r10
ram:00071806  mov r7,r12
ram:00071808  add r12,r10
ram:0007180a  LAB_ram_0007180a: cmp r11,r10
ram:0007180c  bnh 0x00071810
ram:0007180e  mov 0x0,r10
ram:00071810  LAB_ram_00071810: mov r10,r11
ram:00071812  mov r11,r10
ram:00071814  jmp [lp]
*/

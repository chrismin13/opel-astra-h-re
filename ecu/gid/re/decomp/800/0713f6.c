// FUN_ram_000713f6 @ ram:000713f6  (58 bytes)

undefined4 FUN_ram_000713f6(undefined4 *param_1,uint param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_2 == 0) {
    uVar1 = *param_1;
  }
  else if (param_2 == 1) {
    uVar1 = param_1[1];
  }
  else if (param_2 < 3) {
    uVar1 = param_1[2];
  }
  else if (param_2 == 3) {
    uVar1 = param_1[3];
  }
  return uVar1;
}


/* ---- disassembly ----
ram:000713f6  mov 0x0,r10
ram:000713f8  mov r7,r11
ram:000713fa  cmp 0x1,r11
ram:000713fc  bc 0x00071408
ram:000713fe  be 0x0007140e
ram:00071400  cmp 0x3,r11
ram:00071402  bc 0x00071418
ram:00071404  be 0x00071422
ram:00071406  br 0x0007142a
ram:00071408  LAB_ram_00071408: ld.w 0x0[r6],r10
ram:0007140c  br 0x0007142a
ram:0007140e  LAB_ram_0007140e: addi 0x4,r6,r17
ram:00071412  ld.w 0x0[r17],r10
ram:00071416  br 0x0007142a
ram:00071418  LAB_ram_00071418: addi 0x8,r6,r16
ram:0007141c  ld.w 0x0[r16],r10
ram:00071420  br 0x0007142a
ram:00071422  LAB_ram_00071422: addi 0xc,r6,r15
ram:00071426  ld.w 0x0[r15],r10
ram:0007142a  LAB_ram_0007142a: mov r10,r11
ram:0007142c  mov r11,r10
ram:0007142e  jmp [lp]
*/

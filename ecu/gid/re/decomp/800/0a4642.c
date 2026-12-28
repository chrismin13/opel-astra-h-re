// FUN_ram_000a4642 @ ram:000a4642  (94 bytes)

undefined4 FUN_ram_000a4642(uint param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_1 < 0x84) {
    if (0x80 < param_1) {
      if (param_1 == 0x81) {
        uVar1 = 0;
      }
      else if (param_1 < 0x83) {
        uVar1 = 1;
      }
      else {
        uVar1 = 2;
      }
    }
  }
  else if (param_1 == 0x84) {
    uVar1 = 3;
  }
  else if (0x90 < param_1) {
    if (param_1 == 0x91) {
      uVar1 = 4;
    }
    else if (param_1 < 0x93) {
      uVar1 = 5;
    }
    else if (param_1 == 0x93) {
      uVar1 = 6;
    }
  }
  return uVar1;
}


/* ---- disassembly ----
ram:000a4642  mov 0x0,r10
ram:000a4644  mov r6,r11
ram:000a4646  movea 0x84,r0,r18
ram:000a464a  cmp r18,r11
ram:000a464c  bnc 0x000a4662
ram:000a464e  movea 0x81,r0,r18
ram:000a4652  cmp r18,r11
ram:000a4654  bc 0x000a469a
ram:000a4656  be 0x000a4680
ram:000a4658  movea 0x83,r0,r18
ram:000a465c  cmp r18,r11
ram:000a465e  bc 0x000a4684
ram:000a4660  br 0x000a4688
ram:000a4662  LAB_ram_000a4662: movea 0x84,r0,r18
ram:000a4666  cmp r18,r11
ram:000a4668  be 0x000a468c
ram:000a466a  movea 0x91,r0,r18
ram:000a466e  cmp r18,r11
ram:000a4670  bc 0x000a469a
ram:000a4672  be 0x000a4690
ram:000a4674  movea 0x93,r0,r18
ram:000a4678  cmp r18,r11
ram:000a467a  bc 0x000a4694
ram:000a467c  be 0x000a4698
ram:000a467e  br 0x000a469a
ram:000a4680  LAB_ram_000a4680: mov 0x0,r10
ram:000a4682  br 0x000a469a
ram:000a4684  LAB_ram_000a4684: mov 0x1,r10
ram:000a4686  br 0x000a469a
ram:000a4688  LAB_ram_000a4688: mov 0x2,r10
ram:000a468a  br 0x000a469a
ram:000a468c  LAB_ram_000a468c: mov 0x3,r10
ram:000a468e  br 0x000a469a
ram:000a4690  LAB_ram_000a4690: mov 0x4,r10
ram:000a4692  br 0x000a469a
ram:000a4694  LAB_ram_000a4694: mov 0x5,r10
ram:000a4696  br 0x000a469a
ram:000a4698  LAB_ram_000a4698: mov 0x6,r10
ram:000a469a  LAB_ram_000a469a: mov r10,r11
ram:000a469c  mov r11,r10
ram:000a469e  jmp [lp]
*/

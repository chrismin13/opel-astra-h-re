// FUN_ram_000a5552 @ ram:000a5552  (282 bytes)

undefined4 FUN_ram_000a5552(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  switch(param_2) {
  case 0:
    uVar1 = get_string(&DAT_ram_010421d0,0x96);
    break;
  case 1:
    uVar1 = get_string(&DAT_ram_010421d0,0x97);
    break;
  case 2:
    uVar1 = get_string(&DAT_ram_010421d0,0x93);
    break;
  case 3:
    uVar1 = get_string(&DAT_ram_010421d0,0x8f);
    break;
  case 4:
    uVar1 = get_string(&DAT_ram_010421d0,0x8c);
    break;
  case 5:
    uVar1 = get_string(&DAT_ram_010421d0,0x8e);
    break;
  case 6:
    uVar1 = get_string(&DAT_ram_010421d0,0x94);
    break;
  case 7:
    uVar1 = get_string(&DAT_ram_010421d0,0x92);
    break;
  case 8:
    uVar1 = get_string(&DAT_ram_010421d0,0x90);
    break;
  case 9:
    uVar1 = get_string(&DAT_ram_010421d0,0x8b);
    break;
  case 10:
    uVar1 = get_string(&DAT_ram_010421d0,0x8a);
    break;
  case 0xb:
    uVar1 = get_string(&DAT_ram_010421d0,0x8d);
    break;
  case 0xc:
    uVar1 = get_string(&DAT_ram_010421d0,0x95);
    break;
  case 0xd:
    uVar1 = get_string(&DAT_ram_010421d0,0x91);
    break;
  default:
    uVar1 = 0;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:000a5552  add -0x4,sp
ram:000a5554  st.w lp,0x0[sp]
ram:000a5558  mov r7,r10
ram:000a555a  cmp 0xd,r10
ram:000a555c  bnh 0x000a5562
ram:000a555e  default: jr 0x000a567c
ram:000a5562  switchD: switch r10
ram:000a5580  caseD_0: mov 0x10421d0,r6
ram:000a5586  movea 0x96,r0,r7
ram:000a558a  jarl 0x000a5688,lp
ram:000a558e  mov r10,r11
ram:000a5590  br 0x000a567e
ram:000a5592  caseD_1: mov 0x10421d0,r6
ram:000a5598  movea 0x97,r0,r7
ram:000a559c  jarl 0x000a5688,lp
ram:000a55a0  mov r10,r11
ram:000a55a2  br 0x000a567e
ram:000a55a4  caseD_2: mov 0x10421d0,r6
ram:000a55aa  movea 0x93,r0,r7
ram:000a55ae  jarl 0x000a5688,lp
ram:000a55b2  mov r10,r11
ram:000a55b4  br 0x000a567e
ram:000a55b6  caseD_3: mov 0x10421d0,r6
ram:000a55bc  movea 0x8f,r0,r7
ram:000a55c0  jarl 0x000a5688,lp
ram:000a55c4  mov r10,r11
ram:000a55c6  br 0x000a567e
ram:000a55c8  caseD_4: mov 0x10421d0,r6
ram:000a55ce  movea 0x8c,r0,r7
ram:000a55d2  jarl 0x000a5688,lp
ram:000a55d6  mov r10,r11
ram:000a55d8  br 0x000a567e
ram:000a55da  caseD_5: mov 0x10421d0,r6
ram:000a55e0  movea 0x8e,r0,r7
ram:000a55e4  jarl 0x000a5688,lp
ram:000a55e8  mov r10,r11
ram:000a55ea  br 0x000a567e
ram:000a55ec  caseD_6: mov 0x10421d0,r6
ram:000a55f2  movea 0x94,r0,r7
ram:000a55f6  jarl 0x000a5688,lp
ram:000a55fa  mov r10,r11
ram:000a55fc  br 0x000a567e
ram:000a55fe  caseD_7: mov 0x10421d0,r6
ram:000a5604  movea 0x92,r0,r7
ram:000a5608  jarl 0x000a5688,lp
ram:000a560c  mov r10,r11
ram:000a560e  br 0x000a567e
ram:000a5610  caseD_8: mov 0x10421d0,r6
ram:000a5616  movea 0x90,r0,r7
ram:000a561a  jarl 0x000a5688,lp
ram:000a561e  mov r10,r11
ram:000a5620  br 0x000a567e
ram:000a5622  caseD_9: mov 0x10421d0,r6
ram:000a5628  movea 0x8b,r0,r7
ram:000a562c  jarl 0x000a5688,lp
ram:000a5630  mov r10,r11
ram:000a5632  br 0x000a567e
ram:000a5634  caseD_a: mov 0x10421d0,r6
ram:000a563a  movea 0x8a,r0,r7
ram:000a563e  jarl 0x000a5688,lp
ram:000a5642  mov r10,r11
ram:000a5644  br 0x000a567e
ram:000a5646  caseD_b: mov 0x10421d0,r6
ram:000a564c  movea 0x8d,r0,r7
ram:000a5650  jarl 0x000a5688,lp
ram:000a5654  mov r10,r11
ram:000a5656  br 0x000a567e
ram:000a5658  caseD_c: mov 0x10421d0,r6
ram:000a565e  movea 0x95,r0,r7
ram:000a5662  jarl 0x000a5688,lp
ram:000a5666  mov r10,r11
ram:000a5668  br 0x000a567e
ram:000a566a  caseD_d: mov 0x10421d0,r6
ram:000a5670  movea 0x91,r0,r7
ram:000a5674  jarl 0x000a5688,lp
ram:000a5678  mov r10,r11
ram:000a567a  br 0x000a567e
ram:000a567c  LAB_ram_000a567c: mov 0x0,r11
ram:000a567e  LAB_ram_000a567e: mov r11,r10
ram:000a5680  ld.w 0x0[sp],lp
ram:000a5684  add 0x4,sp
ram:000a5686  jmp [lp]
*/

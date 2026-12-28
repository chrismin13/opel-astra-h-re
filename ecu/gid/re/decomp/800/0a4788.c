// FUN_ram_000a4788 @ ram:000a4788  (282 bytes)

undefined4 FUN_ram_000a4788(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  switch(param_2) {
  case 0:
    uVar1 = get_string(&DAT_ram_010418a8,0x96);
    break;
  case 1:
    uVar1 = get_string(&DAT_ram_010418a8,0x97);
    break;
  case 2:
    uVar1 = get_string(&DAT_ram_010418a8,0x93);
    break;
  case 3:
    uVar1 = get_string(&DAT_ram_010418a8,0x8f);
    break;
  case 4:
    uVar1 = get_string(&DAT_ram_010418a8,0x8c);
    break;
  case 5:
    uVar1 = get_string(&DAT_ram_010418a8,0x8e);
    break;
  case 6:
    uVar1 = get_string(&DAT_ram_010418a8,0x94);
    break;
  case 7:
    uVar1 = get_string(&DAT_ram_010418a8,0x92);
    break;
  case 8:
    uVar1 = get_string(&DAT_ram_010418a8,0x90);
    break;
  case 9:
    uVar1 = get_string(&DAT_ram_010418a8,0x8b);
    break;
  case 10:
    uVar1 = get_string(&DAT_ram_010418a8,0x8a);
    break;
  case 0xb:
    uVar1 = get_string(&DAT_ram_010418a8,0x8d);
    break;
  case 0xc:
    uVar1 = get_string(&DAT_ram_010418a8,0x95);
    break;
  case 0xd:
    uVar1 = get_string(&DAT_ram_010418a8,0x91);
    break;
  default:
    uVar1 = 0;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:000a4788  add -0x4,sp
ram:000a478a  st.w lp,0x0[sp]
ram:000a478e  mov r7,r10
ram:000a4790  cmp 0xd,r10
ram:000a4792  bnh 0x000a4798
ram:000a4794  default: jr 0x000a48b2
ram:000a4798  switchD: switch r10
ram:000a47b6  caseD_0: mov 0x10418a8,r6
ram:000a47bc  movea 0x96,r0,r7
ram:000a47c0  jarl 0x000a48be,lp
ram:000a47c4  mov r10,r11
ram:000a47c6  br 0x000a48b4
ram:000a47c8  caseD_1: mov 0x10418a8,r6
ram:000a47ce  movea 0x97,r0,r7
ram:000a47d2  jarl 0x000a48be,lp
ram:000a47d6  mov r10,r11
ram:000a47d8  br 0x000a48b4
ram:000a47da  caseD_2: mov 0x10418a8,r6
ram:000a47e0  movea 0x93,r0,r7
ram:000a47e4  jarl 0x000a48be,lp
ram:000a47e8  mov r10,r11
ram:000a47ea  br 0x000a48b4
ram:000a47ec  caseD_3: mov 0x10418a8,r6
ram:000a47f2  movea 0x8f,r0,r7
ram:000a47f6  jarl 0x000a48be,lp
ram:000a47fa  mov r10,r11
ram:000a47fc  br 0x000a48b4
ram:000a47fe  caseD_4: mov 0x10418a8,r6
ram:000a4804  movea 0x8c,r0,r7
ram:000a4808  jarl 0x000a48be,lp
ram:000a480c  mov r10,r11
ram:000a480e  br 0x000a48b4
ram:000a4810  caseD_5: mov 0x10418a8,r6
ram:000a4816  movea 0x8e,r0,r7
ram:000a481a  jarl 0x000a48be,lp
ram:000a481e  mov r10,r11
ram:000a4820  br 0x000a48b4
ram:000a4822  caseD_6: mov 0x10418a8,r6
ram:000a4828  movea 0x94,r0,r7
ram:000a482c  jarl 0x000a48be,lp
ram:000a4830  mov r10,r11
ram:000a4832  br 0x000a48b4
ram:000a4834  caseD_7: mov 0x10418a8,r6
ram:000a483a  movea 0x92,r0,r7
ram:000a483e  jarl 0x000a48be,lp
ram:000a4842  mov r10,r11
ram:000a4844  br 0x000a48b4
ram:000a4846  caseD_8: mov 0x10418a8,r6
ram:000a484c  movea 0x90,r0,r7
ram:000a4850  jarl 0x000a48be,lp
ram:000a4854  mov r10,r11
ram:000a4856  br 0x000a48b4
ram:000a4858  caseD_9: mov 0x10418a8,r6
ram:000a485e  movea 0x8b,r0,r7
ram:000a4862  jarl 0x000a48be,lp
ram:000a4866  mov r10,r11
ram:000a4868  br 0x000a48b4
ram:000a486a  caseD_a: mov 0x10418a8,r6
ram:000a4870  movea 0x8a,r0,r7
ram:000a4874  jarl 0x000a48be,lp
ram:000a4878  mov r10,r11
ram:000a487a  br 0x000a48b4
ram:000a487c  caseD_b: mov 0x10418a8,r6
ram:000a4882  movea 0x8d,r0,r7
ram:000a4886  jarl 0x000a48be,lp
ram:000a488a  mov r10,r11
ram:000a488c  br 0x000a48b4
ram:000a488e  caseD_c: mov 0x10418a8,r6
ram:000a4894  movea 0x95,r0,r7
ram:000a4898  jarl 0x000a48be,lp
ram:000a489c  mov r10,r11
ram:000a489e  br 0x000a48b4
ram:000a48a0  caseD_d: mov 0x10418a8,r6
ram:000a48a6  movea 0x91,r0,r7
ram:000a48aa  jarl 0x000a48be,lp
ram:000a48ae  mov r10,r11
ram:000a48b0  br 0x000a48b4
ram:000a48b2  LAB_ram_000a48b2: mov 0x0,r11
ram:000a48b4  LAB_ram_000a48b4: mov r11,r10
ram:000a48b6  ld.w 0x0[sp],lp
ram:000a48ba  add 0x4,sp
ram:000a48bc  jmp [lp]
*/

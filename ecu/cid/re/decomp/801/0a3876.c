// LanguageText_GetLanguageName @ ram:000a3876  (282 bytes)

/* String numbers 8A-97 for the 14 language ids */

undefined4 LanguageText_GetLanguageName(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  switch(param_2) {
  case 0:
    uVar1 = get_string(&language_now,0x96);
    break;
  case 1:
    uVar1 = get_string(&language_now,0x97);
    break;
  case 2:
    uVar1 = get_string(&language_now,0x93);
    break;
  case 3:
    uVar1 = get_string(&language_now,0x8f);
    break;
  case 4:
    uVar1 = get_string(&language_now,0x8c);
    break;
  case 5:
    uVar1 = get_string(&language_now,0x8e);
    break;
  case 6:
    uVar1 = get_string(&language_now,0x94);
    break;
  case 7:
    uVar1 = get_string(&language_now,0x92);
    break;
  case 8:
    uVar1 = get_string(&language_now,0x90);
    break;
  case 9:
    uVar1 = get_string(&language_now,0x8b);
    break;
  case 10:
    uVar1 = get_string(&language_now,0x8a);
    break;
  case 0xb:
    uVar1 = get_string(&language_now,0x8d);
    break;
  case 0xc:
    uVar1 = get_string(&language_now,0x95);
    break;
  case 0xd:
    uVar1 = get_string(&language_now,0x91);
    break;
  default:
    uVar1 = 0;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:000a3876  add -0x4,sp
ram:000a3878  st.w lp,0x0[sp]
ram:000a387c  mov r7,r10
ram:000a387e  cmp 0xd,r10
ram:000a3880  bnh 0x000a3886
ram:000a3882  default: jr 0x000a39a0
ram:000a3886  switchD: switch r10
ram:000a38a4  caseD_0: mov 0x10c27c8,r6
ram:000a38aa  movea 0x96,r0,r7
ram:000a38ae  jarl 0x000a39ac,lp
ram:000a38b2  mov r10,r11
ram:000a38b4  br 0x000a39a2
ram:000a38b6  caseD_1: mov 0x10c27c8,r6
ram:000a38bc  movea 0x97,r0,r7
ram:000a38c0  jarl 0x000a39ac,lp
ram:000a38c4  mov r10,r11
ram:000a38c6  br 0x000a39a2
ram:000a38c8  caseD_2: mov 0x10c27c8,r6
ram:000a38ce  movea 0x93,r0,r7
ram:000a38d2  jarl 0x000a39ac,lp
ram:000a38d6  mov r10,r11
ram:000a38d8  br 0x000a39a2
ram:000a38da  caseD_3: mov 0x10c27c8,r6
ram:000a38e0  movea 0x8f,r0,r7
ram:000a38e4  jarl 0x000a39ac,lp
ram:000a38e8  mov r10,r11
ram:000a38ea  br 0x000a39a2
ram:000a38ec  caseD_4: mov 0x10c27c8,r6
ram:000a38f2  movea 0x8c,r0,r7
ram:000a38f6  jarl 0x000a39ac,lp
ram:000a38fa  mov r10,r11
ram:000a38fc  br 0x000a39a2
ram:000a38fe  caseD_5: mov 0x10c27c8,r6
ram:000a3904  movea 0x8e,r0,r7
ram:000a3908  jarl 0x000a39ac,lp
ram:000a390c  mov r10,r11
ram:000a390e  br 0x000a39a2
ram:000a3910  caseD_6: mov 0x10c27c8,r6
ram:000a3916  movea 0x94,r0,r7
ram:000a391a  jarl 0x000a39ac,lp
ram:000a391e  mov r10,r11
ram:000a3920  br 0x000a39a2
ram:000a3922  caseD_7: mov 0x10c27c8,r6
ram:000a3928  movea 0x92,r0,r7
ram:000a392c  jarl 0x000a39ac,lp
ram:000a3930  mov r10,r11
ram:000a3932  br 0x000a39a2
ram:000a3934  caseD_8: mov 0x10c27c8,r6
ram:000a393a  movea 0x90,r0,r7
ram:000a393e  jarl 0x000a39ac,lp
ram:000a3942  mov r10,r11
ram:000a3944  br 0x000a39a2
ram:000a3946  caseD_9: mov 0x10c27c8,r6
ram:000a394c  movea 0x8b,r0,r7
ram:000a3950  jarl 0x000a39ac,lp
ram:000a3954  mov r10,r11
ram:000a3956  br 0x000a39a2
ram:000a3958  caseD_a: mov 0x10c27c8,r6
ram:000a395e  movea 0x8a,r0,r7
ram:000a3962  jarl 0x000a39ac,lp
ram:000a3966  mov r10,r11
ram:000a3968  br 0x000a39a2
ram:000a396a  caseD_b: mov 0x10c27c8,r6
ram:000a3970  movea 0x8d,r0,r7
ram:000a3974  jarl 0x000a39ac,lp
ram:000a3978  mov r10,r11
ram:000a397a  br 0x000a39a2
ram:000a397c  caseD_c: mov 0x10c27c8,r6
ram:000a3982  movea 0x95,r0,r7
ram:000a3986  jarl 0x000a39ac,lp
ram:000a398a  mov r10,r11
ram:000a398c  br 0x000a39a2
ram:000a398e  caseD_d: mov 0x10c27c8,r6
ram:000a3994  movea 0x91,r0,r7
ram:000a3998  jarl 0x000a39ac,lp
ram:000a399c  mov r10,r11
ram:000a399e  br 0x000a39a2
ram:000a39a0  LAB_ram_000a39a0: mov 0x0,r11
ram:000a39a2  LAB_ram_000a39a2: mov r11,r10
ram:000a39a4  ld.w 0x0[sp],lp
ram:000a39a8  add 0x4,sp
ram:000a39aa  jmp [lp]
*/

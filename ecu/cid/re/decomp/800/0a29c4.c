// LanguageText_GetLanguageName @ ram:000a29c4  (282 bytes)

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
ram:000a29c4  add -0x4,sp
ram:000a29c6  st.w lp,0x0[sp]
ram:000a29ca  mov r7,r10
ram:000a29cc  cmp 0xd,r10
ram:000a29ce  bnh 0x000a29d4
ram:000a29d0  default: jr 0x000a2aee
ram:000a29d4  switchD: switch r10
ram:000a29f2  caseD_0: mov 0x10c1ea0,r6
ram:000a29f8  movea 0x96,r0,r7
ram:000a29fc  jarl 0x000a2afa,lp
ram:000a2a00  mov r10,r11
ram:000a2a02  br 0x000a2af0
ram:000a2a04  caseD_1: mov 0x10c1ea0,r6
ram:000a2a0a  movea 0x97,r0,r7
ram:000a2a0e  jarl 0x000a2afa,lp
ram:000a2a12  mov r10,r11
ram:000a2a14  br 0x000a2af0
ram:000a2a16  caseD_2: mov 0x10c1ea0,r6
ram:000a2a1c  movea 0x93,r0,r7
ram:000a2a20  jarl 0x000a2afa,lp
ram:000a2a24  mov r10,r11
ram:000a2a26  br 0x000a2af0
ram:000a2a28  caseD_3: mov 0x10c1ea0,r6
ram:000a2a2e  movea 0x8f,r0,r7
ram:000a2a32  jarl 0x000a2afa,lp
ram:000a2a36  mov r10,r11
ram:000a2a38  br 0x000a2af0
ram:000a2a3a  caseD_4: mov 0x10c1ea0,r6
ram:000a2a40  movea 0x8c,r0,r7
ram:000a2a44  jarl 0x000a2afa,lp
ram:000a2a48  mov r10,r11
ram:000a2a4a  br 0x000a2af0
ram:000a2a4c  caseD_5: mov 0x10c1ea0,r6
ram:000a2a52  movea 0x8e,r0,r7
ram:000a2a56  jarl 0x000a2afa,lp
ram:000a2a5a  mov r10,r11
ram:000a2a5c  br 0x000a2af0
ram:000a2a5e  caseD_6: mov 0x10c1ea0,r6
ram:000a2a64  movea 0x94,r0,r7
ram:000a2a68  jarl 0x000a2afa,lp
ram:000a2a6c  mov r10,r11
ram:000a2a6e  br 0x000a2af0
ram:000a2a70  caseD_7: mov 0x10c1ea0,r6
ram:000a2a76  movea 0x92,r0,r7
ram:000a2a7a  jarl 0x000a2afa,lp
ram:000a2a7e  mov r10,r11
ram:000a2a80  br 0x000a2af0
ram:000a2a82  caseD_8: mov 0x10c1ea0,r6
ram:000a2a88  movea 0x90,r0,r7
ram:000a2a8c  jarl 0x000a2afa,lp
ram:000a2a90  mov r10,r11
ram:000a2a92  br 0x000a2af0
ram:000a2a94  caseD_9: mov 0x10c1ea0,r6
ram:000a2a9a  movea 0x8b,r0,r7
ram:000a2a9e  jarl 0x000a2afa,lp
ram:000a2aa2  mov r10,r11
ram:000a2aa4  br 0x000a2af0
ram:000a2aa6  caseD_a: mov 0x10c1ea0,r6
ram:000a2aac  movea 0x8a,r0,r7
ram:000a2ab0  jarl 0x000a2afa,lp
ram:000a2ab4  mov r10,r11
ram:000a2ab6  br 0x000a2af0
ram:000a2ab8  caseD_b: mov 0x10c1ea0,r6
ram:000a2abe  movea 0x8d,r0,r7
ram:000a2ac2  jarl 0x000a2afa,lp
ram:000a2ac6  mov r10,r11
ram:000a2ac8  br 0x000a2af0
ram:000a2aca  caseD_c: mov 0x10c1ea0,r6
ram:000a2ad0  movea 0x95,r0,r7
ram:000a2ad4  jarl 0x000a2afa,lp
ram:000a2ad8  mov r10,r11
ram:000a2ada  br 0x000a2af0
ram:000a2adc  caseD_d: mov 0x10c1ea0,r6
ram:000a2ae2  movea 0x91,r0,r7
ram:000a2ae6  jarl 0x000a2afa,lp
ram:000a2aea  mov r10,r11
ram:000a2aec  br 0x000a2af0
ram:000a2aee  LAB_ram_000a2aee: mov 0x0,r11
ram:000a2af0  LAB_ram_000a2af0: mov r11,r10
ram:000a2af2  ld.w 0x0[sp],lp
ram:000a2af6  add 0x4,sp
ram:000a2af8  jmp [lp]
*/

// FUN_ram_0008ab5c @ ram:0008ab5c  (200 bytes)

void FUN_ram_0008ab5c(int param_1,char *param_2)

{
  if (param_2 == (char *)0x0) {
    FUN_ram_0002ea78(0x10,2);
    log_printf("Power manager sent NULL pointer!");
  }
  else if (*param_2 == '\x05') {
    if (*(char *)(param_1 + 0xa08) == '\0') {
      *(undefined1 *)(param_1 + 0xa08) = 1;
      FUN_ram_0008ac24(param_1,param_1 + 0x5b0,0x2e);
    }
  }
  else if ((*param_2 == '\x04') && (*(char *)(param_1 + 0xa08) != '\0')) {
    *(undefined1 *)(param_1 + 0xa08) = 0;
    if (*(char *)(param_1 + 0x1060) != '\0') {
      FUN_ram_0002ea78(0x10,8);
      log_printf("Calling ProcessSelfRestoring(false)");
      FUN_ram_0008a986(param_1,0);
      FUN_ram_0002ea78(0x10,8);
      log_printf("Leaving ProcessSelfRestoring(false)");
    }
    *(undefined1 *)(param_1 + 0x1060) = 0;
    FUN_ram_0008ae28(param_1,param_1 + 0x5b0,0x2e);
    FUN_ram_0008b072(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0008ab5c  add -0xc,sp
ram:0008ab5e  st.w lp,0x8[sp]
ram:0008ab62  st.w r29,0x4[sp]
ram:0008ab66  mov r6,r29
ram:0008ab68  cmp r0,r7
ram:0008ab6a  be 0x0008ac04
ram:0008ab6c  ld.bu 0x0[r7],r17
ram:0008ab70  st.w r17,0x0[sp]
ram:0008ab74  movea 0x0,sp,r10
ram:0008ab78  ld.w 0x0[r10],r16
ram:0008ab7c  cmp 0x5,r16
ram:0008ab7e  bne 0x0008ab9e
ram:0008ab80  ld.bu 0xa08[r29],r15
ram:0008ab84  cmp r0,r15
ram:0008ab86  bne 0x0008ac18
ram:0008ab88  mov 0x1,r14
ram:0008ab8a  st.b r14,0xa08[r29]
ram:0008ab8e  mov r29,r6
ram:0008ab90  movea 0x5b0,r29,r7
ram:0008ab94  movea 0x2e,r0,r8
ram:0008ab98  jarl 0x0008ac24,lp
ram:0008ab9c  br 0x0008ac18
ram:0008ab9e  LAB_ram_0008ab9e: ld.w 0x0[r10],r13
ram:0008aba2  cmp 0x4,r13
ram:0008aba4  bne 0x0008ac18
ram:0008aba6  ld.bu 0xa08[r29],r12
ram:0008abaa  cmp r0,r12
ram:0008abac  be 0x0008ac18
ram:0008abae  st.b r0,0xa08[r29]
ram:0008abb2  ld.bu 0x1060[r29],r11
ram:0008abb6  cmp r0,r11
ram:0008abb8  be 0x0008abea
ram:0008abba  movea 0x10,r0,r6
ram:0008abbe  mov 0x8,r7
ram:0008abc0  jarl 0x0002ea78,lp
ram:0008abc4  mov 0xd99e4,r6
ram:0008abca  jarl 0x0002eac0,lp
ram:0008abce  mov r29,r6
ram:0008abd0  mov 0x0,r7
ram:0008abd2  jarl 0x0008a986,lp
ram:0008abd6  movea 0x10,r0,r6
ram:0008abda  mov 0x8,r7
ram:0008abdc  jarl 0x0002ea78,lp
ram:0008abe0  mov 0xd9a08,r6
ram:0008abe6  jarl 0x0002eac0,lp
ram:0008abea  LAB_ram_0008abea: st.b r0,0x1060[r29]
ram:0008abee  mov r29,r6
ram:0008abf0  movea 0x5b0,r29,r7
ram:0008abf4  movea 0x2e,r0,r8
ram:0008abf8  jarl 0x0008ae28,lp
ram:0008abfc  mov r29,r6
ram:0008abfe  jarl 0x0008b072,lp
ram:0008ac02  br 0x0008ac18
ram:0008ac04  LAB_ram_0008ac04: movea 0x10,r0,r6
ram:0008ac08  mov 0x2,r7
ram:0008ac0a  jarl 0x0002ea78,lp
ram:0008ac0e  mov 0xd9a2c,r6
ram:0008ac14  jarl 0x0002eac0,lp
ram:0008ac18  LAB_ram_0008ac18: ld.w 0x8[sp],lp
ram:0008ac1c  ld.w 0x4[sp],r29
ram:0008ac20  add 0xc,sp
ram:0008ac22  jmp [lp]
*/

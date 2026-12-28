// FUN_ram_000857f6 @ ram:000857f6  (62 bytes)

undefined4 FUN_ram_000857f6(char *param_1)

{
  undefined4 uVar1;
  byte bStack_9;
  
  FUN_ram_0002725c(param_1,&bStack_9);
  if (*param_1 == '\0') {
    if (bStack_9 < 2) {
      uVar1 = 1;
    }
    else {
      uVar1 = 0;
    }
  }
  else {
    uVar1 = 2;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:000857f6  add -0xc,sp
ram:000857f8  st.w lp,0x8[sp]
ram:000857fc  st.w r29,0x4[sp]
ram:00085800  mov r6,r29
ram:00085802  mov r29,r6
ram:00085804  movea 0x3,sp,r7
ram:00085808  jarl 0x0002725c,lp
ram:0008580c  ld.bu 0x0[r29],r17
ram:00085810  cmp r0,r17
ram:00085812  bne 0x00085824
ram:00085814  ld.bu 0x3[sp],r16
ram:00085818  cmp 0x1,r16
ram:0008581a  bnh 0x00085820
ram:0008581c  mov 0x0,r11
ram:0008581e  br 0x00085826
ram:00085820  LAB_ram_00085820: mov 0x1,r11
ram:00085822  br 0x00085826
ram:00085824  LAB_ram_00085824: mov 0x2,r11
ram:00085826  LAB_ram_00085826: mov r11,r10
ram:00085828  ld.w 0x8[sp],lp
ram:0008582c  ld.w 0x4[sp],r29
ram:00085830  add 0xc,sp
ram:00085832  jmp [lp]
*/

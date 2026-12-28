// Pool_NewScale @ ram:0004aed4  (50 bytes)

/* copy of Pool_NewNaviPic (4d380), same code */

int Pool_NewScale(int param_1)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  do {
    iVar1 = uVar2 * 0xf8;
    if (*(char *)(iVar1 + param_1 + 0xf4) == '\0') {
      *(undefined1 *)(iVar1 + param_1 + 0xf4) = 1;
      return iVar1 + param_1;
    }
    uVar2 = uVar2 + 1 & 0xffff;
  } while (uVar2 < 0x10);
  return 0;
}


/* ---- disassembly ----
ram:0004aed4  mov 0x0,r10
ram:0004aed6  LAB_ram_0004aed6: mov r10,r11
ram:0004aed8  mul 0xf8,r11,r0
ram:0004aedc  mov r11,r16
ram:0004aede  add r6,r16
ram:0004aee0  ld.bu 0xf4[r16],r15
ram:0004aee4  cmp r0,r15
ram:0004aee6  bne 0x0004aef8
ram:0004aee8  mov r11,r14
ram:0004aeea  add r6,r14
ram:0004aeec  mov 0x1,r13
ram:0004aeee  st.b r13,0xf4[r14]
ram:0004aef2  mov r11,r10
ram:0004aef4  add r6,r10
ram:0004aef6  br 0x0004af04
ram:0004aef8  LAB_ram_0004aef8: add 0x1,r10
ram:0004aefa  zxh r10
ram:0004aefc  addi -0x10,r10,r0
ram:0004af00  bnc 0x0004aed6
ram:0004af02  mov 0x0,r10
ram:0004af04  LAB_ram_0004af04: jmp [lp]
*/

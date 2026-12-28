// Pool_NewMenu @ ram:0004af7e  (48 bytes)

/* copy of Pool_NewNaviPic (4d380), same code */

int Pool_NewMenu(int param_1)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  do {
    iVar1 = uVar2 * 0x24c;
    if (*(char *)(iVar1 + param_1 + 0x248) == '\0') {
      *(undefined1 *)(iVar1 + param_1 + 0x248) = 1;
      return iVar1 + param_1;
    }
    uVar2 = uVar2 + 1 & 0xffff;
  } while (uVar2 < 10);
  return 0;
}


/* ---- disassembly ----
ram:0004af7e  mov 0x0,r11
ram:0004af80  LAB_ram_0004af80: movea 0x24c,r0,r10
ram:0004af84  mul r11,r10,r0
ram:0004af88  mov r10,r15
ram:0004af8a  add r6,r15
ram:0004af8c  ld.bu 0x248[r15],r14
ram:0004af90  cmp r0,r14
ram:0004af92  bne 0x0004afa2
ram:0004af94  mov r10,r13
ram:0004af96  add r6,r13
ram:0004af98  mov 0x1,r12
ram:0004af9a  st.b r12,0x248[r13]
ram:0004af9e  add r6,r10
ram:0004afa0  br 0x0004afac
ram:0004afa2  LAB_ram_0004afa2: add 0x1,r11
ram:0004afa4  zxh r11
ram:0004afa6  cmp 0xa,r11
ram:0004afa8  bc 0x0004af80
ram:0004afaa  mov 0x0,r10
ram:0004afac  LAB_ram_0004afac: jmp [lp]
*/

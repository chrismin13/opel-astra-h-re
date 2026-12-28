// Pool_NewGraphicScale @ ram:0004af2a  (48 bytes)

/* copy of Pool_NewNaviPic (4d380), same code */

int Pool_NewGraphicScale(int param_1)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  do {
    iVar1 = uVar2 * 800;
    if (*(char *)(iVar1 + param_1 + 0x31c) == '\0') {
      *(undefined1 *)(iVar1 + param_1 + 0x31c) = 1;
      return iVar1 + param_1;
    }
    uVar2 = uVar2 + 1 & 0xffff;
  } while (uVar2 < 5);
  return 0;
}


/* ---- disassembly ----
ram:0004af2a  mov 0x0,r11
ram:0004af2c  LAB_ram_0004af2c: movea 0x320,r0,r10
ram:0004af30  mul r11,r10,r0
ram:0004af34  mov r10,r15
ram:0004af36  add r6,r15
ram:0004af38  ld.bu 0x31c[r15],r14
ram:0004af3c  cmp r0,r14
ram:0004af3e  bne 0x0004af4e
ram:0004af40  mov r10,r13
ram:0004af42  add r6,r13
ram:0004af44  mov 0x1,r12
ram:0004af46  st.b r12,0x31c[r13]
ram:0004af4a  add r6,r10
ram:0004af4c  br 0x0004af58
ram:0004af4e  LAB_ram_0004af4e: add 0x1,r11
ram:0004af50  zxh r11
ram:0004af52  cmp 0x5,r11
ram:0004af54  bc 0x0004af2c
ram:0004af56  mov 0x0,r10
ram:0004af58  LAB_ram_0004af58: jmp [lp]
*/

// Pool_NewList @ ram:0004afd2  (48 bytes)

/* copy of Pool_NewNaviPic (4d380), same code */

int Pool_NewList(int param_1)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  do {
    iVar1 = uVar2 * 0x93c;
    if (*(char *)(iVar1 + param_1 + 0x938) == '\0') {
      *(undefined1 *)(iVar1 + param_1 + 0x938) = 1;
      return iVar1 + param_1;
    }
    uVar2 = uVar2 + 1 & 0xffff;
  } while (uVar2 < 3);
  return 0;
}


/* ---- disassembly ----
ram:0004afd2  mov 0x0,r11
ram:0004afd4  LAB_ram_0004afd4: movea 0x93c,r0,r10
ram:0004afd8  mul r11,r10,r0
ram:0004afdc  mov r10,r15
ram:0004afde  add r6,r15
ram:0004afe0  ld.bu 0x938[r15],r14
ram:0004afe4  cmp r0,r14
ram:0004afe6  bne 0x0004aff6
ram:0004afe8  mov r10,r13
ram:0004afea  add r6,r13
ram:0004afec  mov 0x1,r12
ram:0004afee  st.b r12,0x938[r13]
ram:0004aff2  add r6,r10
ram:0004aff4  br 0x0004b000
ram:0004aff6  LAB_ram_0004aff6: add 0x1,r11
ram:0004aff8  zxh r11
ram:0004affa  cmp 0x3,r11
ram:0004affc  bc 0x0004afd4
ram:0004affe  mov 0x0,r10
ram:0004b000  LAB_ram_0004b000: jmp [lp]
*/

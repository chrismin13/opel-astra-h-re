// Pool_NewScale @ ram:0004afde  (50 bytes)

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
ram:0004afde  mov 0x0,r10
ram:0004afe0  LAB_ram_0004afe0: mov r10,r11
ram:0004afe2  mul 0xf8,r11,r0
ram:0004afe6  mov r11,r16
ram:0004afe8  add r6,r16
ram:0004afea  ld.bu 0xf4[r16],r15
ram:0004afee  cmp r0,r15
ram:0004aff0  bne 0x0004b002
ram:0004aff2  mov r11,r14
ram:0004aff4  add r6,r14
ram:0004aff6  mov 0x1,r13
ram:0004aff8  st.b r13,0xf4[r14]
ram:0004affc  mov r11,r10
ram:0004affe  add r6,r10
ram:0004b000  br 0x0004b00e
ram:0004b002  LAB_ram_0004b002: add 0x1,r10
ram:0004b004  zxh r10
ram:0004b006  addi -0x10,r10,r0
ram:0004b00a  bnc 0x0004afe0
ram:0004b00c  mov 0x0,r10
ram:0004b00e  LAB_ram_0004b00e: jmp [lp]
*/

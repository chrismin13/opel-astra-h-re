// Pool_NewGraphicScale @ ram:0004b034  (48 bytes)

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
ram:0004b034  mov 0x0,r11
ram:0004b036  LAB_ram_0004b036: movea 0x320,r0,r10
ram:0004b03a  mul r11,r10,r0
ram:0004b03e  mov r10,r15
ram:0004b040  add r6,r15
ram:0004b042  ld.bu 0x31c[r15],r14
ram:0004b046  cmp r0,r14
ram:0004b048  bne 0x0004b058
ram:0004b04a  mov r10,r13
ram:0004b04c  add r6,r13
ram:0004b04e  mov 0x1,r12
ram:0004b050  st.b r12,0x31c[r13]
ram:0004b054  add r6,r10
ram:0004b056  br 0x0004b062
ram:0004b058  LAB_ram_0004b058: add 0x1,r11
ram:0004b05a  zxh r11
ram:0004b05c  cmp 0x5,r11
ram:0004b05e  bc 0x0004b036
ram:0004b060  mov 0x0,r10
ram:0004b062  LAB_ram_0004b062: jmp [lp]
*/

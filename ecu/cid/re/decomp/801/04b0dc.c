// Pool_NewList @ ram:0004b0dc  (48 bytes)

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
ram:0004b0dc  mov 0x0,r11
ram:0004b0de  LAB_ram_0004b0de: movea 0x93c,r0,r10
ram:0004b0e2  mul r11,r10,r0
ram:0004b0e6  mov r10,r15
ram:0004b0e8  add r6,r15
ram:0004b0ea  ld.bu 0x938[r15],r14
ram:0004b0ee  cmp r0,r14
ram:0004b0f0  bne 0x0004b100
ram:0004b0f2  mov r10,r13
ram:0004b0f4  add r6,r13
ram:0004b0f6  mov 0x1,r12
ram:0004b0f8  st.b r12,0x938[r13]
ram:0004b0fc  add r6,r10
ram:0004b0fe  br 0x0004b10a
ram:0004b100  LAB_ram_0004b100: add 0x1,r11
ram:0004b102  zxh r11
ram:0004b104  cmp 0x3,r11
ram:0004b106  bc 0x0004b0de
ram:0004b108  mov 0x0,r10
ram:0004b10a  LAB_ram_0004b10a: jmp [lp]
*/

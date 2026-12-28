// Pool_New7 @ ram:0004b174  (48 bytes)

/* copy of Pool_NewNaviPic (4d380), same code */

int Pool_New7(int param_1)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  do {
    iVar1 = uVar2 * 0xcc;
    if (*(char *)(iVar1 + param_1 + 200) == '\0') {
      *(undefined1 *)(iVar1 + param_1 + 200) = 1;
      return iVar1 + param_1;
    }
    uVar2 = uVar2 + 1 & 0xffff;
  } while (uVar2 < 10);
  return 0;
}


/* ---- disassembly ----
ram:0004b174  mov 0x0,r10
ram:0004b176  LAB_ram_0004b176: mov r10,r11
ram:0004b178  mul 0xcc,r11,r0
ram:0004b17c  mov r11,r16
ram:0004b17e  add r6,r16
ram:0004b180  ld.bu 0xc8[r16],r15
ram:0004b184  cmp r0,r15
ram:0004b186  bne 0x0004b198
ram:0004b188  mov r11,r14
ram:0004b18a  add r6,r14
ram:0004b18c  mov 0x1,r13
ram:0004b18e  st.b r13,0xc8[r14]
ram:0004b192  mov r11,r10
ram:0004b194  add r6,r10
ram:0004b196  br 0x0004b1a2
ram:0004b198  LAB_ram_0004b198: add 0x1,r10
ram:0004b19a  zxh r10
ram:0004b19c  cmp 0xa,r10
ram:0004b19e  bc 0x0004b176
ram:0004b1a0  mov 0x0,r10
ram:0004b1a2  LAB_ram_0004b1a2: jmp [lp]
*/

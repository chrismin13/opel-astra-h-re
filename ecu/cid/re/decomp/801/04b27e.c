// Pool_New7 @ ram:0004b27e  (48 bytes)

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
ram:0004b27e  mov 0x0,r10
ram:0004b280  LAB_ram_0004b280: mov r10,r11
ram:0004b282  mul 0xcc,r11,r0
ram:0004b286  mov r11,r16
ram:0004b288  add r6,r16
ram:0004b28a  ld.bu 0xc8[r16],r15
ram:0004b28e  cmp r0,r15
ram:0004b290  bne 0x0004b2a2
ram:0004b292  mov r11,r14
ram:0004b294  add r6,r14
ram:0004b296  mov 0x1,r13
ram:0004b298  st.b r13,0xc8[r14]
ram:0004b29c  mov r11,r10
ram:0004b29e  add r6,r10
ram:0004b2a0  br 0x0004b2ac
ram:0004b2a2  LAB_ram_0004b2a2: add 0x1,r10
ram:0004b2a4  zxh r10
ram:0004b2a6  cmp 0xa,r10
ram:0004b2a8  bc 0x0004b280
ram:0004b2aa  mov 0x0,r10
ram:0004b2ac  LAB_ram_0004b2ac: jmp [lp]
*/

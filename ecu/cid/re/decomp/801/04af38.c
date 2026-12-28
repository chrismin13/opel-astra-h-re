// Pool_NewNaviPic @ ram:0004af38  (48 bytes)

int Pool_NewNaviPic(int param_1)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  do {
    iVar1 = uVar2 * 0x88;
    if (*(char *)(iVar1 + param_1 + 0x84) == '\0') {
      *(undefined1 *)(iVar1 + param_1 + 0x84) = 1;
      return iVar1 + param_1;
    }
    uVar2 = uVar2 + 1 & 0xffff;
  } while (uVar2 < 6);
  return 0;
}


/* ---- disassembly ----
ram:0004af38  mov 0x0,r10
ram:0004af3a  LAB_ram_0004af3a: mov r10,r11
ram:0004af3c  mul 0x88,r11,r0
ram:0004af40  mov r11,r16
ram:0004af42  add r6,r16
ram:0004af44  ld.bu 0x84[r16],r15
ram:0004af48  cmp r0,r15
ram:0004af4a  bne 0x0004af5c
ram:0004af4c  mov r11,r14
ram:0004af4e  add r6,r14
ram:0004af50  mov 0x1,r13
ram:0004af52  st.b r13,0x84[r14]
ram:0004af56  mov r11,r10
ram:0004af58  add r6,r10
ram:0004af5a  br 0x0004af66
ram:0004af5c  LAB_ram_0004af5c: add 0x1,r10
ram:0004af5e  zxh r10
ram:0004af60  cmp 0x6,r10
ram:0004af62  bc 0x0004af3a
ram:0004af64  mov 0x0,r10
ram:0004af66  LAB_ram_0004af66: jmp [lp]
*/

// FUN_ram_0004d3a2 @ ram:0004d3a2  (48 bytes)

int FUN_ram_0004d3a2(int param_1)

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
ram:0004d3a2  mov 0x0,r10
ram:0004d3a4  LAB_ram_0004d3a4: mov r10,r11
ram:0004d3a6  mul 0x88,r11,r0
ram:0004d3aa  mov r11,r16
ram:0004d3ac  add r6,r16
ram:0004d3ae  ld.bu 0x84[r16],r15
ram:0004d3b2  cmp r0,r15
ram:0004d3b4  bne 0x0004d3c6
ram:0004d3b6  mov r11,r14
ram:0004d3b8  add r6,r14
ram:0004d3ba  mov 0x1,r13
ram:0004d3bc  st.b r13,0x84[r14]
ram:0004d3c0  mov r11,r10
ram:0004d3c2  add r6,r10
ram:0004d3c4  br 0x0004d3d0
ram:0004d3c6  LAB_ram_0004d3c6: add 0x1,r10
ram:0004d3c8  zxh r10
ram:0004d3ca  cmp 0x6,r10
ram:0004d3cc  bc 0x0004d3a4
ram:0004d3ce  mov 0x0,r10
ram:0004d3d0  LAB_ram_0004d3d0: jmp [lp]
*/

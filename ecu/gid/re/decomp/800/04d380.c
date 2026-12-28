// FUN_ram_0004d380 @ ram:0004d380  (48 bytes)

int FUN_ram_0004d380(int param_1)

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
ram:0004d380  mov 0x0,r10
ram:0004d382  LAB_ram_0004d382: mov r10,r11
ram:0004d384  mul 0x88,r11,r0
ram:0004d388  mov r11,r16
ram:0004d38a  add r6,r16
ram:0004d38c  ld.bu 0x84[r16],r15
ram:0004d390  cmp r0,r15
ram:0004d392  bne 0x0004d3a4
ram:0004d394  mov r11,r14
ram:0004d396  add r6,r14
ram:0004d398  mov 0x1,r13
ram:0004d39a  st.b r13,0x84[r14]
ram:0004d39e  mov r11,r10
ram:0004d3a0  add r6,r10
ram:0004d3a2  br 0x0004d3ae
ram:0004d3a4  LAB_ram_0004d3a4: add 0x1,r10
ram:0004d3a6  zxh r10
ram:0004d3a8  cmp 0x6,r10
ram:0004d3aa  bc 0x0004d382
ram:0004d3ac  mov 0x0,r10
ram:0004d3ae  LAB_ram_0004d3ae: jmp [lp]
*/

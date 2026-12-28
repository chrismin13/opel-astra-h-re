// FUN_ram_0004d672 @ ram:0004d672  (50 bytes)

int FUN_ram_0004d672(int param_1)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  do {
    iVar1 = uVar2 * 0xdc;
    if (*(char *)(iVar1 + param_1 + 0xd8) == '\0') {
      *(undefined1 *)(iVar1 + param_1 + 0xd8) = 1;
      return iVar1 + param_1;
    }
    uVar2 = uVar2 + 1 & 0xffff;
  } while (uVar2 < 0x50);
  return 0;
}


/* ---- disassembly ----
ram:0004d672  mov 0x0,r10
ram:0004d674  LAB_ram_0004d674: mov r10,r11
ram:0004d676  mul 0xdc,r11,r0
ram:0004d67a  mov r11,r16
ram:0004d67c  add r6,r16
ram:0004d67e  ld.bu 0xd8[r16],r15
ram:0004d682  cmp r0,r15
ram:0004d684  bne 0x0004d696
ram:0004d686  mov r11,r14
ram:0004d688  add r6,r14
ram:0004d68a  mov 0x1,r13
ram:0004d68c  st.b r13,0xd8[r14]
ram:0004d690  mov r11,r10
ram:0004d692  add r6,r10
ram:0004d694  br 0x0004d6a2
ram:0004d696  LAB_ram_0004d696: add 0x1,r10
ram:0004d698  zxh r10
ram:0004d69a  addi -0x50,r10,r0
ram:0004d69e  bnc 0x0004d674
ram:0004d6a0  mov 0x0,r10
ram:0004d6a2  LAB_ram_0004d6a2: jmp [lp]
*/

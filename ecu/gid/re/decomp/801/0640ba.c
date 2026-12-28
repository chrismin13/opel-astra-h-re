// FUN_ram_000640ba @ ram:000640ba  (48 bytes)

int FUN_ram_000640ba(int param_1)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  do {
    iVar1 = uVar2 * 0xd4;
    if (*(char *)(iVar1 + param_1 + 0xd0) == '\0') {
      *(undefined1 *)(iVar1 + param_1 + 0xd0) = 1;
      return iVar1 + param_1;
    }
    uVar2 = uVar2 + 1 & 0xffff;
  } while (uVar2 < 3);
  return 0;
}


/* ---- disassembly ----
ram:000640ba  mov 0x0,r10
ram:000640bc  LAB_ram_000640bc: mov r10,r11
ram:000640be  mul 0xd4,r11,r0
ram:000640c2  mov r11,r16
ram:000640c4  add r6,r16
ram:000640c6  ld.bu 0xd0[r16],r15
ram:000640ca  cmp r0,r15
ram:000640cc  bne 0x000640de
ram:000640ce  mov r11,r14
ram:000640d0  add r6,r14
ram:000640d2  mov 0x1,r13
ram:000640d4  st.b r13,0xd0[r14]
ram:000640d8  mov r11,r10
ram:000640da  add r6,r10
ram:000640dc  br 0x000640e8
ram:000640de  LAB_ram_000640de: add 0x1,r10
ram:000640e0  zxh r10
ram:000640e2  cmp 0x3,r10
ram:000640e4  bc 0x000640bc
ram:000640e6  mov 0x0,r10
ram:000640e8  LAB_ram_000640e8: jmp [lp]
*/

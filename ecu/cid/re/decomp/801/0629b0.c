// Pool_NewNaviPic_copy @ ram:000629b0  (48 bytes)

/* copy of Pool_NewNaviPic (4d380), same code */

int Pool_NewNaviPic_copy(int param_1)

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
ram:000629b0  mov 0x0,r10
ram:000629b2  LAB_ram_000629b2: mov r10,r11
ram:000629b4  mul 0xd4,r11,r0
ram:000629b8  mov r11,r16
ram:000629ba  add r6,r16
ram:000629bc  ld.bu 0xd0[r16],r15
ram:000629c0  cmp r0,r15
ram:000629c2  bne 0x000629d4
ram:000629c4  mov r11,r14
ram:000629c6  add r6,r14
ram:000629c8  mov 0x1,r13
ram:000629ca  st.b r13,0xd0[r14]
ram:000629ce  mov r11,r10
ram:000629d0  add r6,r10
ram:000629d2  br 0x000629de
ram:000629d4  LAB_ram_000629d4: add 0x1,r10
ram:000629d6  zxh r10
ram:000629d8  cmp 0x3,r10
ram:000629da  bc 0x000629b2
ram:000629dc  mov 0x0,r10
ram:000629de  LAB_ram_000629de: jmp [lp]
*/

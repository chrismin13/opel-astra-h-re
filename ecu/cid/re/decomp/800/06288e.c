// Pool_NewNaviPic_copy @ ram:0006288e  (48 bytes)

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
ram:0006288e  mov 0x0,r10
ram:00062890  LAB_ram_00062890: mov r10,r11
ram:00062892  mul 0xd4,r11,r0
ram:00062896  mov r11,r16
ram:00062898  add r6,r16
ram:0006289a  ld.bu 0xd0[r16],r15
ram:0006289e  cmp r0,r15
ram:000628a0  bne 0x000628b2
ram:000628a2  mov r11,r14
ram:000628a4  add r6,r14
ram:000628a6  mov 0x1,r13
ram:000628a8  st.b r13,0xd0[r14]
ram:000628ac  mov r11,r10
ram:000628ae  add r6,r10
ram:000628b0  br 0x000628bc
ram:000628b2  LAB_ram_000628b2: add 0x1,r10
ram:000628b4  zxh r10
ram:000628b6  cmp 0x3,r10
ram:000628b8  bc 0x00062890
ram:000628ba  mov 0x0,r10
ram:000628bc  LAB_ram_000628bc: jmp [lp]
*/

// memmove @ ram:000b8f76  (66 bytes)

/* C library */

undefined1 * memmove(undefined1 *param_1,undefined1 *param_2,uint param_3)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  bool bVar3;
  
  if (param_3 != 0) {
    puVar2 = param_1;
    if (param_3 < (uint)((int)param_1 - (int)param_2)) {
      do {
        uVar1 = *param_2;
        param_2 = param_2 + 1;
        *puVar2 = uVar1;
        puVar2 = puVar2 + 1;
        bVar3 = param_3 != 1;
        param_3 = param_3 - 1;
      } while (bVar3);
    }
    else {
      puVar2 = param_1 + param_3;
      param_2 = param_2 + param_3;
      do {
        param_2 = param_2 + -1;
        puVar2 = puVar2 + -1;
        *puVar2 = *param_2;
        bVar3 = param_3 != 1;
        param_3 = param_3 - 1;
      } while (bVar3);
    }
  }
  return param_1;
}


/* ---- disassembly ----
ram:000b8f76  mov r6,r11
ram:000b8f78  mov r7,r9
ram:000b8f7a  mov r8,r10
ram:000b8f7c  cmp r0,r10
ram:000b8f7e  be 0x000b8fb4
ram:000b8f80  mov r11,r8
ram:000b8f82  mov r8,r12
ram:000b8f84  sub r9,r12
ram:000b8f86  cmp r10,r12
ram:000b8f88  bh 0x000b8fa4
ram:000b8f8a  add r10,r8
ram:000b8f8c  add -0x1,r8
ram:000b8f8e  add r10,r9
ram:000b8f90  add -0x1,r9
ram:000b8f92  LAB_ram_000b8f92: ld.b 0x0[r9],r7
ram:000b8f96  add -0x1,r9
ram:000b8f98  st.b r7,0x0[r8]
ram:000b8f9c  add -0x1,r8
ram:000b8f9e  add -0x1,r10
ram:000b8fa0  bne 0x000b8f92
ram:000b8fa2  br 0x000b8fb4
ram:000b8fa4  LAB_ram_000b8fa4: ld.b 0x0[r9],r6
ram:000b8fa8  add 0x1,r9
ram:000b8faa  st.b r6,0x0[r8]
ram:000b8fae  add 0x1,r8
ram:000b8fb0  add -0x1,r10
ram:000b8fb2  bne 0x000b8fa4
ram:000b8fb4  LAB_ram_000b8fb4: mov r11,r10
ram:000b8fb6  jmp [lp]
*/

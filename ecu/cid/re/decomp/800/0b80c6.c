// memmove @ ram:000b80c6  (66 bytes)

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
ram:000b80c6  mov r6,r11
ram:000b80c8  mov r7,r9
ram:000b80ca  mov r8,r10
ram:000b80cc  cmp r0,r10
ram:000b80ce  be 0x000b8104
ram:000b80d0  mov r11,r8
ram:000b80d2  mov r8,r12
ram:000b80d4  sub r9,r12
ram:000b80d6  cmp r10,r12
ram:000b80d8  bh 0x000b80f4
ram:000b80da  add r10,r8
ram:000b80dc  add -0x1,r8
ram:000b80de  add r10,r9
ram:000b80e0  add -0x1,r9
ram:000b80e2  LAB_ram_000b80e2: ld.b 0x0[r9],r7
ram:000b80e6  add -0x1,r9
ram:000b80e8  st.b r7,0x0[r8]
ram:000b80ec  add -0x1,r8
ram:000b80ee  add -0x1,r10
ram:000b80f0  bne 0x000b80e2
ram:000b80f2  br 0x000b8104
ram:000b80f4  LAB_ram_000b80f4: ld.b 0x0[r9],r6
ram:000b80f8  add 0x1,r9
ram:000b80fa  st.b r6,0x0[r8]
ram:000b80fe  add 0x1,r8
ram:000b8100  add -0x1,r10
ram:000b8102  bne 0x000b80f4
ram:000b8104  LAB_ram_000b8104: mov r11,r10
ram:000b8106  jmp [lp]
*/

// FUN_ram_000bb6c8 @ ram:000bb6c8  (12 bytes)

int FUN_ram_000bb6c8(int param_1,int param_2)

{
  if (param_1 <= param_2) {
    param_2 = param_1;
  }
  return param_2;
}


/* ---- disassembly ----
ram:000bb6c8  cmp r7,r6
ram:000bb6ca  bgt 0x000bb6d0
ram:000bb6cc  mov r6,r10
ram:000bb6ce  br 0x000bb6d2
ram:000bb6d0  LAB_ram_000bb6d0: mov r7,r10
ram:000bb6d2  LAB_ram_000bb6d2: jmp [lp]
*/

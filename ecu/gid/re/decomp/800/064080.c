// FUN_ram_00064080 @ ram:00064080  (48 bytes)

int FUN_ram_00064080(int param_1)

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
ram:00064080  mov 0x0,r10
ram:00064082  LAB_ram_00064082: mov r10,r11
ram:00064084  mul 0xd4,r11,r0
ram:00064088  mov r11,r16
ram:0006408a  add r6,r16
ram:0006408c  ld.bu 0xd0[r16],r15
ram:00064090  cmp r0,r15
ram:00064092  bne 0x000640a4
ram:00064094  mov r11,r14
ram:00064096  add r6,r14
ram:00064098  mov 0x1,r13
ram:0006409a  st.b r13,0xd0[r14]
ram:0006409e  mov r11,r10
ram:000640a0  add r6,r10
ram:000640a2  br 0x000640ae
ram:000640a4  LAB_ram_000640a4: add 0x1,r10
ram:000640a6  zxh r10
ram:000640a8  cmp 0x3,r10
ram:000640aa  bc 0x00064082
ram:000640ac  mov 0x0,r10
ram:000640ae  LAB_ram_000640ae: jmp [lp]
*/

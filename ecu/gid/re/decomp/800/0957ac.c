// FUN_ram_000957ac @ ram:000957ac  (48 bytes)

void FUN_ram_000957ac(undefined4 *param_1,uint param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = &DAT_ram_000d8b64;
    param_1[1] = 0;
    if ((param_2 & 1) != 0) {
      FUN_ram_000b5428(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:000957ac  add -0x4,sp
ram:000957ae  st.w lp,0x0[sp]
ram:000957b2  mov r6,r10
ram:000957b4  cmp r0,r10
ram:000957b6  be 0x000957d4
ram:000957b8  mov 0xd8b64,r17
ram:000957be  st.w r17,0x0[r10]
ram:000957c2  st.w r0,0x4[r10]
ram:000957c6  andi 0x1,r7,r16
ram:000957ca  cmp r0,r16
ram:000957cc  be 0x000957d4
ram:000957ce  mov r10,r6
ram:000957d0  jarl 0x000b5428,lp
ram:000957d4  LAB_ram_000957d4: ld.w 0x0[sp],lp
ram:000957d8  add 0x4,sp
ram:000957da  jmp [lp]
*/

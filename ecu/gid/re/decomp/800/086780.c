// FUN_ram_00086780 @ ram:00086780  (48 bytes)

void FUN_ram_00086780(undefined4 *param_1,uint param_2)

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
ram:00086780  add -0x4,sp
ram:00086782  st.w lp,0x0[sp]
ram:00086786  mov r6,r10
ram:00086788  cmp r0,r10
ram:0008678a  be 0x000867a8
ram:0008678c  mov 0xd8b64,r17
ram:00086792  st.w r17,0x0[r10]
ram:00086796  st.w r0,0x4[r10]
ram:0008679a  andi 0x1,r7,r16
ram:0008679e  cmp r0,r16
ram:000867a0  be 0x000867a8
ram:000867a2  mov r10,r6
ram:000867a4  jarl 0x000b5428,lp
ram:000867a8  LAB_ram_000867a8: ld.w 0x0[sp],lp
ram:000867ac  add 0x4,sp
ram:000867ae  jmp [lp]
*/

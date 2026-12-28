// FUN_ram_000867e0 @ ram:000867e0  (48 bytes)

void FUN_ram_000867e0(undefined4 *param_1,uint param_2)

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
ram:000867e0  add -0x4,sp
ram:000867e2  st.w lp,0x0[sp]
ram:000867e6  mov r6,r10
ram:000867e8  cmp r0,r10
ram:000867ea  be 0x00086808
ram:000867ec  mov 0xd8b64,r17
ram:000867f2  st.w r17,0x0[r10]
ram:000867f6  st.w r0,0x4[r10]
ram:000867fa  andi 0x1,r7,r16
ram:000867fe  cmp r0,r16
ram:00086800  be 0x00086808
ram:00086802  mov r10,r6
ram:00086804  jarl 0x000b5428,lp
ram:00086808  LAB_ram_00086808: ld.w 0x0[sp],lp
ram:0008680c  add 0x4,sp
ram:0008680e  jmp [lp]
*/

// FUN_ram_00094bba @ ram:00094bba  (48 bytes)

void FUN_ram_00094bba(undefined4 *param_1,uint param_2)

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
ram:00094bba  add -0x4,sp
ram:00094bbc  st.w lp,0x0[sp]
ram:00094bc0  mov r6,r10
ram:00094bc2  cmp r0,r10
ram:00094bc4  be 0x00094be2
ram:00094bc6  mov 0xd8b64,r17
ram:00094bcc  st.w r17,0x0[r10]
ram:00094bd0  st.w r0,0x4[r10]
ram:00094bd4  andi 0x1,r7,r16
ram:00094bd8  cmp r0,r16
ram:00094bda  be 0x00094be2
ram:00094bdc  mov r10,r6
ram:00094bde  jarl 0x000b5428,lp
ram:00094be2  LAB_ram_00094be2: ld.w 0x0[sp],lp
ram:00094be6  add 0x4,sp
ram:00094be8  jmp [lp]
*/

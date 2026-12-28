// FUN_ram_00094ed4 @ ram:00094ed4  (48 bytes)

void FUN_ram_00094ed4(undefined4 *param_1,uint param_2)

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
ram:00094ed4  add -0x4,sp
ram:00094ed6  st.w lp,0x0[sp]
ram:00094eda  mov r6,r10
ram:00094edc  cmp r0,r10
ram:00094ede  be 0x00094efc
ram:00094ee0  mov 0xd8b64,r17
ram:00094ee6  st.w r17,0x0[r10]
ram:00094eea  st.w r0,0x4[r10]
ram:00094eee  andi 0x1,r7,r16
ram:00094ef2  cmp r0,r16
ram:00094ef4  be 0x00094efc
ram:00094ef6  mov r10,r6
ram:00094ef8  jarl 0x000b5428,lp
ram:00094efc  LAB_ram_00094efc: ld.w 0x0[sp],lp
ram:00094f00  add 0x4,sp
ram:00094f02  jmp [lp]
*/

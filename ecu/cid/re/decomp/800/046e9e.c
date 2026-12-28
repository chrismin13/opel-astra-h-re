// TempFlagsLcd_dtor @ ram:00046e9e  (48 bytes)

/* Resets the vtable to CBB4C and frees */

void TempFlagsLcd_dtor(undefined4 *param_1,uint param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = &DAT_ram_000c69b4;
    param_1[2] = 0;
    if ((param_2 & 1) != 0) {
      operator_delete(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:00046e9e  add -0x4,sp
ram:00046ea0  st.w lp,0x0[sp]
ram:00046ea4  mov r6,r10
ram:00046ea6  cmp r0,r10
ram:00046ea8  be 0x00046ec6
ram:00046eaa  mov 0xc69b4,r17
ram:00046eb0  st.w r17,0x0[r10]
ram:00046eb4  st.w r0,0x8[r10]
ram:00046eb8  andi 0x1,r7,r16
ram:00046ebc  cmp r0,r16
ram:00046ebe  be 0x00046ec6
ram:00046ec0  mov r10,r6
ram:00046ec2  jarl 0x000afd6e,lp
ram:00046ec6  LAB_ram_00046ec6: ld.w 0x0[sp],lp
ram:00046eca  add 0x4,sp
ram:00046ecc  jmp [lp]
*/

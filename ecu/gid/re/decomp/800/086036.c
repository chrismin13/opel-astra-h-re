// FUN_ram_00086036 @ ram:00086036  (48 bytes)

void FUN_ram_00086036(undefined4 *param_1,uint param_2)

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
ram:00086036  add -0x4,sp
ram:00086038  st.w lp,0x0[sp]
ram:0008603c  mov r6,r10
ram:0008603e  cmp r0,r10
ram:00086040  be 0x0008605e
ram:00086042  mov 0xd8b64,r17
ram:00086048  st.w r17,0x0[r10]
ram:0008604c  st.w r0,0x4[r10]
ram:00086050  andi 0x1,r7,r16
ram:00086054  cmp r0,r16
ram:00086056  be 0x0008605e
ram:00086058  mov r10,r6
ram:0008605a  jarl 0x000b5428,lp
ram:0008605e  LAB_ram_0008605e: ld.w 0x0[sp],lp
ram:00086062  add 0x4,sp
ram:00086064  jmp [lp]
*/

// FUN_ram_00087176 @ ram:00087176  (48 bytes)

void FUN_ram_00087176(undefined4 *param_1,uint param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = &DAT_ram_000d9ddc;
    param_1[1] = 0;
    if ((param_2 & 1) != 0) {
      FUN_ram_000b62e8(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:00087176  add -0x4,sp
ram:00087178  st.w lp,0x0[sp]
ram:0008717c  mov r6,r10
ram:0008717e  cmp r0,r10
ram:00087180  be 0x0008719e
ram:00087182  mov 0xd9ddc,r17
ram:00087188  st.w r17,0x0[r10]
ram:0008718c  st.w r0,0x4[r10]
ram:00087190  andi 0x1,r7,r16
ram:00087194  cmp r0,r16
ram:00087196  be 0x0008719e
ram:00087198  mov r10,r6
ram:0008719a  jarl 0x000b62e8,lp
ram:0008719e  LAB_ram_0008719e: ld.w 0x0[sp],lp
ram:000871a2  add 0x4,sp
ram:000871a4  jmp [lp]
*/

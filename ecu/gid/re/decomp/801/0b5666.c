// FUN_ram_000b5666 @ ram:000b5666  (48 bytes)

void FUN_ram_000b5666(undefined4 *param_1,uint param_2)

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
ram:000b5666  add -0x4,sp
ram:000b5668  st.w lp,0x0[sp]
ram:000b566c  mov r6,r10
ram:000b566e  cmp r0,r10
ram:000b5670  be 0x000b568e
ram:000b5672  mov 0xd9ddc,r17
ram:000b5678  st.w r17,0x0[r10]
ram:000b567c  st.w r0,0x4[r10]
ram:000b5680  andi 0x1,r7,r16
ram:000b5684  cmp r0,r16
ram:000b5686  be 0x000b568e
ram:000b5688  mov r10,r6
ram:000b568a  jarl 0x000b62e8,lp
ram:000b568e  LAB_ram_000b568e: ld.w 0x0[sp],lp
ram:000b5692  add 0x4,sp
ram:000b5694  jmp [lp]
*/

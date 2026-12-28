// FUN_ram_00086066 @ ram:00086066  (48 bytes)

void FUN_ram_00086066(undefined4 *param_1,uint param_2)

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
ram:00086066  add -0x4,sp
ram:00086068  st.w lp,0x0[sp]
ram:0008606c  mov r6,r10
ram:0008606e  cmp r0,r10
ram:00086070  be 0x0008608e
ram:00086072  mov 0xd8b64,r17
ram:00086078  st.w r17,0x0[r10]
ram:0008607c  st.w r0,0x4[r10]
ram:00086080  andi 0x1,r7,r16
ram:00086084  cmp r0,r16
ram:00086086  be 0x0008608e
ram:00086088  mov r10,r6
ram:0008608a  jarl 0x000b5428,lp
ram:0008608e  LAB_ram_0008608e: ld.w 0x0[sp],lp
ram:00086092  add 0x4,sp
ram:00086094  jmp [lp]
*/

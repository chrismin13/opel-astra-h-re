// FUN_ram_0007fbb4 @ ram:0007fbb4  (48 bytes)

void FUN_ram_0007fbb4(undefined4 *param_1,uint param_2)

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
ram:0007fbb4  add -0x4,sp
ram:0007fbb6  st.w lp,0x0[sp]
ram:0007fbba  mov r6,r10
ram:0007fbbc  cmp r0,r10
ram:0007fbbe  be 0x0007fbdc
ram:0007fbc0  mov 0xd9ddc,r17
ram:0007fbc6  st.w r17,0x0[r10]
ram:0007fbca  st.w r0,0x4[r10]
ram:0007fbce  andi 0x1,r7,r16
ram:0007fbd2  cmp r0,r16
ram:0007fbd4  be 0x0007fbdc
ram:0007fbd6  mov r10,r6
ram:0007fbd8  jarl 0x000b62e8,lp
ram:0007fbdc  LAB_ram_0007fbdc: ld.w 0x0[sp],lp
ram:0007fbe0  add 0x4,sp
ram:0007fbe2  jmp [lp]
*/

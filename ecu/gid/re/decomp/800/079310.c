// FUN_ram_00079310 @ ram:00079310  (48 bytes)

void FUN_ram_00079310(undefined4 *param_1,uint param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = &DAT_ram_000d4cd4;
    param_1[0x44] = 0;
    if ((param_2 & 1) != 0) {
      FUN_ram_000b5428(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:00079310  add -0x4,sp
ram:00079312  st.w lp,0x0[sp]
ram:00079316  mov r6,r10
ram:00079318  cmp r0,r10
ram:0007931a  be 0x00079338
ram:0007931c  mov 0xd4cd4,r17
ram:00079322  st.w r17,0x0[r10]
ram:00079326  st.w r0,0x110[r10]
ram:0007932a  andi 0x1,r7,r16
ram:0007932e  cmp r0,r16
ram:00079330  be 0x00079338
ram:00079332  mov r10,r6
ram:00079334  jarl 0x000b5428,lp
ram:00079338  LAB_ram_00079338: ld.w 0x0[sp],lp
ram:0007933c  add 0x4,sp
ram:0007933e  jmp [lp]
*/

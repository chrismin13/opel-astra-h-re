// FUN_ram_000be8e2 @ ram:000be8e2  (54 bytes)

void FUN_ram_000be8e2(int param_1)

{
  FUN_ram_000c0950();
  if (param_1 != 0) {
    FUN_ram_000be812(param_1);
  }
  FUN_ram_000c094e();
  return;
}


/* ---- disassembly ----
ram:000be8e2  add -0xc,sp
ram:000be8e4  st.w lp,0x8[sp]
ram:000be8e8  st.w r28,0x4[sp]
ram:000be8ec  addi 0x4,sp,r28
ram:000be8f0  st.w r29,0x0[sp]
ram:000be8f4  mov r6,r29
ram:000be8f6  jarl 0x000c0950,lp
ram:000be8fa  cmp r0,r29
ram:000be8fc  be 0x000be904
ram:000be8fe  mov r29,r6
ram:000be900  jarl 0x000be812,lp
ram:000be904  LAB_ram_000be904: jarl 0x000c094e,lp
ram:000be908  ld.w 0x0[sp],r29
ram:000be90c  ld.w 0x8[sp],lp
ram:000be910  ld.w 0x4[sp],r28
ram:000be914  add 0xc,sp
ram:000be916  jmp [lp]
*/

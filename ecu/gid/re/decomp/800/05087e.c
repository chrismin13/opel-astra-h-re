// FUN_ram_0005087e @ ram:0005087e  (54 bytes)

void FUN_ram_0005087e(int param_1,uint param_2)

{
  if ((param_1 != 0) && (FUN_ram_000675a6(param_1,2), (param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0005087e  add -0xc,sp
ram:00050880  st.w lp,0x8[sp]
ram:00050884  st.w r28,0x4[sp]
ram:00050888  st.w r29,0x0[sp]
ram:0005088c  mov r6,r29
ram:0005088e  mov r7,r28
ram:00050890  cmp r0,r29
ram:00050892  be 0x000508a4
ram:00050894  mov 0x2,r7
ram:00050896  jarl 0x000675a6,lp
ram:0005089a  shr 0x1,r28
ram:0005089c  bnc 0x000508a4
ram:0005089e  mov r29,r6
ram:000508a0  jarl 0x000b5428,lp
ram:000508a4  LAB_ram_000508a4: ld.w 0x4[sp],r28
ram:000508a8  ld.w 0x0[sp],r29
ram:000508ac  ld.w 0x8[sp],lp
ram:000508b0  add 0xc,sp
ram:000508b2  jmp [lp]
*/

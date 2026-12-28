// FUN_ram_0005086a @ ram:0005086a  (54 bytes)

void FUN_ram_0005086a(int param_1,uint param_2)

{
  if ((param_1 != 0) && (FUN_ram_00067e38(param_1,2), (param_2 & 1) != 0)) {
    FUN_ram_000b62e8(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0005086a  add -0xc,sp
ram:0005086c  st.w lp,0x8[sp]
ram:00050870  st.w r28,0x4[sp]
ram:00050874  st.w r29,0x0[sp]
ram:00050878  mov r6,r29
ram:0005087a  mov r7,r28
ram:0005087c  cmp r0,r29
ram:0005087e  be 0x00050890
ram:00050880  mov 0x2,r7
ram:00050882  jarl 0x00067e38,lp
ram:00050886  shr 0x1,r28
ram:00050888  bnc 0x00050890
ram:0005088a  mov r29,r6
ram:0005088c  jarl 0x000b62e8,lp
ram:00050890  LAB_ram_00050890: ld.w 0x4[sp],r28
ram:00050894  ld.w 0x0[sp],r29
ram:00050898  ld.w 0x8[sp],lp
ram:0005089c  add 0xc,sp
ram:0005089e  jmp [lp]
*/

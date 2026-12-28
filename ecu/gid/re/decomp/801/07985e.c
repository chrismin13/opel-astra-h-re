// FUN_ram_0007985e @ ram:0007985e  (48 bytes)

void FUN_ram_0007985e(undefined4 *param_1,uint param_2)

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
ram:0007985e  add -0x4,sp
ram:00079860  st.w lp,0x0[sp]
ram:00079864  mov r6,r10
ram:00079866  cmp r0,r10
ram:00079868  be 0x00079886
ram:0007986a  mov 0xd9ddc,r17
ram:00079870  st.w r17,0x0[r10]
ram:00079874  st.w r0,0x4[r10]
ram:00079878  andi 0x1,r7,r16
ram:0007987c  cmp r0,r16
ram:0007987e  be 0x00079886
ram:00079880  mov r10,r6
ram:00079882  jarl 0x000b62e8,lp
ram:00079886  LAB_ram_00079886: ld.w 0x0[sp],lp
ram:0007988a  add 0x4,sp
ram:0007988c  jmp [lp]
*/

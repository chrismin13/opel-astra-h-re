// FUN_ram_00087fee @ ram:00087fee  (48 bytes)

void FUN_ram_00087fee(int param_1,uint param_2)

{
  if (param_1 != 0) {
    *(undefined **)(param_1 + 0x14) = &DAT_ram_000d8f74;
    *(undefined4 *)(param_1 + 4) = 0;
    if ((param_2 & 1) != 0) {
      FUN_ram_000b62e8(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:00087fee  add -0x4,sp
ram:00087ff0  st.w lp,0x0[sp]
ram:00087ff4  mov r6,r10
ram:00087ff6  cmp r0,r10
ram:00087ff8  be 0x00088016
ram:00087ffa  mov 0xd8f74,r17
ram:00088000  st.w r17,0x14[r10]
ram:00088004  st.w r0,0x4[r10]
ram:00088008  andi 0x1,r7,r16
ram:0008800c  cmp r0,r16
ram:0008800e  be 0x00088016
ram:00088010  mov r10,r6
ram:00088012  jarl 0x000b62e8,lp
ram:00088016  LAB_ram_00088016: ld.w 0x0[sp],lp
ram:0008801a  add 0x4,sp
ram:0008801c  jmp [lp]
*/

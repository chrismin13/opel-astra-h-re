// FUN_ram_0008466c @ ram:0008466c  (48 bytes)

void FUN_ram_0008466c(int param_1,uint param_2)

{
  if (param_1 != 0) {
    *(undefined **)(param_1 + 0x1c) = &DAT_ram_000d70d0;
    *(undefined4 *)(param_1 + 0x20) = 0;
    if ((param_2 & 1) != 0) {
      FUN_ram_000b5428(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:0008466c  add -0x4,sp
ram:0008466e  st.w lp,0x0[sp]
ram:00084672  mov r6,r10
ram:00084674  cmp r0,r10
ram:00084676  be 0x00084694
ram:00084678  mov 0xd70d0,r17
ram:0008467e  st.w r17,0x1c[r10]
ram:00084682  st.w r0,0x20[r10]
ram:00084686  andi 0x1,r7,r16
ram:0008468a  cmp r0,r16
ram:0008468c  be 0x00084694
ram:0008468e  mov r10,r6
ram:00084690  jarl 0x000b5428,lp
ram:00084694  LAB_ram_00084694: ld.w 0x0[sp],lp
ram:00084698  add 0x4,sp
ram:0008469a  jmp [lp]
*/

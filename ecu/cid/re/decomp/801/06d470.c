// FuRuCom_CheckActiveFus @ ram:0006d470  (56 bytes)

/* Posts FURUCOM_ACTIVE_FUS_MASK (0x73) when the mask of present function units changes */

void FuRuCom_CheckActiveFus(void)

{
  uint uVar1;
  
  uVar1 = FuRuCom_GetActiveFusMask();
  if (uVar1 != DAT_ram_010aa54c) {
    DAT_ram_010aa54c = (ushort)uVar1;
    cs_post_message(0x73,&DAT_ram_010aa54c,2);
  }
  return;
}


/* ---- disassembly ----
ram:0006d470  add -0x4,sp
ram:0006d472  st.w lp,0x0[sp]
ram:0006d476  jarl 0x0006d4a8,lp
ram:0006d47a  mov r10,r17
ram:0006d47c  movhi 0x10b,r0,r16
ram:0006d480  ld.hu -0x5ab4[r16],r16
ram:0006d484  cmp r16,r17
ram:0006d486  be 0x0006d4a0
ram:0006d488  movhi 0x10b,r0,r1
ram:0006d48c  st.h r10,-0x5ab4[r1]
ram:0006d490  mov 0x10aa54c,r7
ram:0006d496  movea 0x73,r0,r6
ram:0006d49a  mov 0x2,r8
ram:0006d49c  jarl 0x00039c00,lp
ram:0006d4a0  LAB_ram_0006d4a0: ld.w 0x0[sp],lp
ram:0006d4a4  add 0x4,sp
ram:0006d4a6  jmp [lp]
*/

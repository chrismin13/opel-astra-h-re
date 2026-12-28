// FuRuCom_CheckActiveFus @ ram:0006d2cc  (56 bytes)

/* Posts FURUCOM_ACTIVE_FUS_MASK (0x73) when the mask of present function units changes */

void FuRuCom_CheckActiveFus(void)

{
  uint uVar1;
  
  uVar1 = FuRuCom_GetActiveFusMask();
  if (uVar1 != DAT_ram_010aa420) {
    DAT_ram_010aa420 = (ushort)uVar1;
    cs_post_message(0x73,&DAT_ram_010aa420,2);
  }
  return;
}


/* ---- disassembly ----
ram:0006d2cc  add -0x4,sp
ram:0006d2ce  st.w lp,0x0[sp]
ram:0006d2d2  jarl 0x0006d304,lp
ram:0006d2d6  mov r10,r17
ram:0006d2d8  movhi 0x10b,r0,r16
ram:0006d2dc  ld.hu -0x5be0[r16],r16
ram:0006d2e0  cmp r16,r17
ram:0006d2e2  be 0x0006d2fc
ram:0006d2e4  movhi 0x10b,r0,r1
ram:0006d2e8  st.h r10,-0x5be0[r1]
ram:0006d2ec  mov 0x10aa420,r7
ram:0006d2f2  movea 0x73,r0,r6
ram:0006d2f6  mov 0x2,r8
ram:0006d2f8  jarl 0x00039be2,lp
ram:0006d2fc  LAB_ram_0006d2fc: ld.w 0x0[sp],lp
ram:0006d300  add 0x4,sp
ram:0006d302  jmp [lp]
*/

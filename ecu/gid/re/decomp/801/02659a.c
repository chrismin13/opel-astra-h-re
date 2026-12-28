// FUN_ram_0002659a @ ram:0002659a  (54 bytes)

void FUN_ram_0002659a(void)

{
  undefined1 auStack_14 [4];
  undefined4 uStack_10;
  undefined2 uStack_c;
  undefined4 uStack_8;
  
  uStack_c = 0x800;
  uStack_10 = 8;
  uStack_8 = 0xb;
  cs_post_message(0xbf,auStack_14,0x10);
  return;
}


/* ---- disassembly ----
ram:0002659a  addi -0x14,sp,sp
ram:0002659e  st.w lp,0x10[sp]
ram:000265a2  movea 0x800,r0,r17
ram:000265a6  st.h r17,0x8[sp]
ram:000265aa  mov 0x8,r16
ram:000265ac  st.w r16,0x4[sp]
ram:000265b0  mov 0xb,r15
ram:000265b2  st.w r15,0xc[sp]
ram:000265b6  movea 0x0,sp,r7
ram:000265ba  movea 0xbf,r0,r6
ram:000265be  movea 0x10,r0,r8
ram:000265c2  jarl 0x0003a250,lp
ram:000265c6  ld.w 0x10[sp],lp
ram:000265ca  addi 0x14,sp,sp
ram:000265ce  jmp [lp]
*/

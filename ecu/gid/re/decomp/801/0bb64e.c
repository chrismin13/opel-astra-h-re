// FUN_ram_000bb64e @ ram:000bb64e  (42 bytes)

bool FUN_ram_000bb64e(undefined4 *param_1)

{
  uint uVar1;
  
  *param_1 = DAT_ram_0104230c;
  param_1[1] = DAT_ram_01042310;
  uVar1 = DAT_ram_01042314 & 0xff;
  param_1[2] = DAT_ram_01042314;
  return uVar1 != 0;
}


/* ---- disassembly ----
ram:000bb64e  movhi 0x104,r0,r17
ram:000bb652  ld.w 0x230c[r17],r15
ram:000bb656  movea 0x230c,r17,r17
ram:000bb65a  st.w r15,0x0[r6]
ram:000bb65e  ld.w 0x4[r17],r14
ram:000bb662  st.w r14,0x4[r6]
ram:000bb666  ld.w 0x8[r17],r13
ram:000bb66a  andi 0xff,r13,r12
ram:000bb66e  st.w r13,0x8[r6]
ram:000bb672  setfne r10
ram:000bb676  jmp [lp]
*/

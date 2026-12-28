// FUN_ram_000bbec4 @ ram:000bbec4  (70 bytes)

void FUN_ram_000bbec4(short param_1,undefined1 param_2)

{
  if (DAT_ram_01045934 != param_1) {
    FUN_ram_000bbe8e();
  }
  DAT_ram_01045934 = param_1;
  DAT_ram_01046367 = param_2;
  return;
}


/* ---- disassembly ----
ram:000bbec4  add -0xc,sp
ram:000bbec6  st.w lp,0x8[sp]
ram:000bbeca  st.w r28,0x4[sp]
ram:000bbece  mov r7,r28
ram:000bbed0  st.w r29,0x0[sp]
ram:000bbed4  movhi 0x104,r0,r17
ram:000bbed8  ld.h 0x5934[r17],r17
ram:000bbedc  mov r6,r29
ram:000bbede  shl 0x10,r29
ram:000bbee0  sar 0x10,r29
ram:000bbee2  cmp r29,r17
ram:000bbee4  be 0x000bbeea
ram:000bbee6  jarl 0x000bbe8e,lp
ram:000bbeea  LAB_ram_000bbeea: movhi 0x104,r0,r1
ram:000bbeee  st.h r29,0x5934[r1]
ram:000bbef2  movhi 0x104,r0,r1
ram:000bbef6  st.b r28,0x6367[r1]
ram:000bbefa  ld.w 0x4[sp],r28
ram:000bbefe  ld.w 0x0[sp],r29
ram:000bbf02  ld.w 0x8[sp],lp
ram:000bbf06  add 0xc,sp
ram:000bbf08  jmp [lp]
*/

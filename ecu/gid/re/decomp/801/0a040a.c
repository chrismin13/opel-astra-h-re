// FUN_ram_000a040a @ ram:000a040a  (46 bytes)

void FUN_ram_000a040a(short param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(&DAT_ram_01041d14 + param_1 * 0xc) = param_2;
  *(undefined4 *)(&DAT_ram_01041d18 + param_1 * 0xc) = param_3;
  return;
}


/* ---- disassembly ----
ram:000a040a  mov r6,r17
ram:000a040c  sxh r17
ram:000a040e  mulhi 0xc,r17,r16
ram:000a0412  mov 0x1041d10,r14
ram:000a0418  mov r16,r15
ram:000a041a  add r14,r15
ram:000a041c  st.w r7,0x4[r15]
ram:000a0420  mov r6,r13
ram:000a0422  sxh r13
ram:000a0424  mulhi 0xc,r13,r12
ram:000a0428  mov 0x1041d10,r10
ram:000a042e  mov r12,r11
ram:000a0430  add r10,r11
ram:000a0432  st.w r8,0x8[r11]
ram:000a0436  jmp [lp]
*/

// FUN_ram_000c06c0 @ ram:000c06c0  (98 bytes)

void FUN_ram_000c06c0(uint param_1,uint param_2,uint param_3,uint param_4)

{
  bool bVar1;
  
  if ((param_3 == 0 && (param_1 == 0 && ((param_4 | param_2) & 0x7fffffff) == 0)) ||
     (param_3 == param_1 && param_4 == param_2)) {
    FUN_ram_000c15a8(0);
  }
  else {
    if (param_2 == param_4) {
      bVar1 = param_3 < param_1;
    }
    else {
      bVar1 = (int)param_4 < (int)param_2;
    }
    FUN_ram_000c15a8(((uint)bVar1 ^ (param_4 & param_2) >> 0x1f) * 2 + -1);
  }
  return;
}


/* ---- disassembly ----
ram:000c06c0  add -0x8,sp
ram:000c06c2  st.w lp,0x4[sp]
ram:000c06c6  st.w r29,0x0[sp]
ram:000c06ca  mov r7,r12
ram:000c06cc  mov r6,lp
ram:000c06ce  mov r9,r7
ram:000c06d0  mov r8,r29
ram:000c06d2  mov r7,r11
ram:000c06d4  or r12,r11
ram:000c06d6  shl 0x1,r11
ram:000c06d8  mov lp,r10
ram:000c06da  or r11,r10
ram:000c06dc  mov r29,r9
ram:000c06de  or r10,r9
ram:000c06e0  be 0x000c06ee
ram:000c06e2  mov r7,r8
ram:000c06e4  xor r12,r8
ram:000c06e6  mov r29,r6
ram:000c06e8  xor lp,r6
ram:000c06ea  or r8,r6
ram:000c06ec  bne 0x000c06f6
ram:000c06ee  LAB_ram_000c06ee: mov 0x0,r6
ram:000c06f0  jarl 0x000c15a8,lp
ram:000c06f4  br 0x000c0716
ram:000c06f6  LAB_ram_000c06f6: cmp r7,r12
ram:000c06f8  bne 0x000c0702
ram:000c06fa  cmp r29,lp
ram:000c06fc  setfh r6
ram:000c0700  br 0x000c0708
ram:000c0702  LAB_ram_000c0702: cmp r7,r12
ram:000c0704  setfgt r6
ram:000c0708  LAB_ram_000c0708: and r12,r7
ram:000c070a  shr 0x1f,r7
ram:000c070c  xor r7,r6
ram:000c070e  shl 0x1,r6
ram:000c0710  add -0x1,r6
ram:000c0712  jarl 0x000c15a8,lp
ram:000c0716  LAB_ram_000c0716: ld.w 0x0[sp],r29
ram:000c071a  ld.w 0x4[sp],lp
ram:000c071e  add 0x8,sp
ram:000c0720  jmp [lp]
*/

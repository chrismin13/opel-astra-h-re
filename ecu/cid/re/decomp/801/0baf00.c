// double_cmp @ ram:000baf00  (98 bytes)

/* -1, 0, 1 */

void double_cmp(uint param_1,uint param_2,uint param_3,uint param_4)

{
  bool bVar1;
  
  if ((param_3 == 0 && (param_1 == 0 && ((param_4 | param_2) & 0x7fffffff) == 0)) ||
     (param_3 == param_1 && param_4 == param_2)) {
    cmp_set_flags(0);
  }
  else {
    if (param_2 == param_4) {
      bVar1 = param_3 < param_1;
    }
    else {
      bVar1 = (int)param_4 < (int)param_2;
    }
    cmp_set_flags(((uint)bVar1 ^ (param_4 & param_2) >> 0x1f) * 2 + -1);
  }
  return;
}


/* ---- disassembly ----
ram:000baf00  add -0x8,sp
ram:000baf02  st.w lp,0x4[sp]
ram:000baf06  st.w r29,0x0[sp]
ram:000baf0a  mov r7,r12
ram:000baf0c  mov r6,lp
ram:000baf0e  mov r9,r7
ram:000baf10  mov r8,r29
ram:000baf12  mov r7,r11
ram:000baf14  or r12,r11
ram:000baf16  shl 0x1,r11
ram:000baf18  mov lp,r10
ram:000baf1a  or r11,r10
ram:000baf1c  mov r29,r9
ram:000baf1e  or r10,r9
ram:000baf20  be 0x000baf2e
ram:000baf22  mov r7,r8
ram:000baf24  xor r12,r8
ram:000baf26  mov r29,r6
ram:000baf28  xor lp,r6
ram:000baf2a  or r8,r6
ram:000baf2c  bne 0x000baf36
ram:000baf2e  LAB_ram_000baf2e: mov 0x0,r6
ram:000baf30  jarl 0x000bbc2c,lp
ram:000baf34  br 0x000baf56
ram:000baf36  LAB_ram_000baf36: cmp r7,r12
ram:000baf38  bne 0x000baf42
ram:000baf3a  cmp r29,lp
ram:000baf3c  setfh r6
ram:000baf40  br 0x000baf48
ram:000baf42  LAB_ram_000baf42: cmp r7,r12
ram:000baf44  setfgt r6
ram:000baf48  LAB_ram_000baf48: and r12,r7
ram:000baf4a  shr 0x1f,r7
ram:000baf4c  xor r7,r6
ram:000baf4e  shl 0x1,r6
ram:000baf50  add -0x1,r6
ram:000baf52  jarl 0x000bbc2c,lp
ram:000baf56  LAB_ram_000baf56: ld.w 0x0[sp],r29
ram:000baf5a  ld.w 0x4[sp],lp
ram:000baf5e  add 0x8,sp
ram:000baf60  jmp [lp]
*/

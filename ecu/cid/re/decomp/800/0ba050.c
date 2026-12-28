// double_cmp @ ram:000ba050  (98 bytes)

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
ram:000ba050  add -0x8,sp
ram:000ba052  st.w lp,0x4[sp]
ram:000ba056  st.w r29,0x0[sp]
ram:000ba05a  mov r7,r12
ram:000ba05c  mov r6,lp
ram:000ba05e  mov r9,r7
ram:000ba060  mov r8,r29
ram:000ba062  mov r7,r11
ram:000ba064  or r12,r11
ram:000ba066  shl 0x1,r11
ram:000ba068  mov lp,r10
ram:000ba06a  or r11,r10
ram:000ba06c  mov r29,r9
ram:000ba06e  or r10,r9
ram:000ba070  be 0x000ba07e
ram:000ba072  mov r7,r8
ram:000ba074  xor r12,r8
ram:000ba076  mov r29,r6
ram:000ba078  xor lp,r6
ram:000ba07a  or r8,r6
ram:000ba07c  bne 0x000ba086
ram:000ba07e  LAB_ram_000ba07e: mov 0x0,r6
ram:000ba080  jarl 0x000bad7c,lp
ram:000ba084  br 0x000ba0a6
ram:000ba086  LAB_ram_000ba086: cmp r7,r12
ram:000ba088  bne 0x000ba092
ram:000ba08a  cmp r29,lp
ram:000ba08c  setfh r6
ram:000ba090  br 0x000ba098
ram:000ba092  LAB_ram_000ba092: cmp r7,r12
ram:000ba094  setfgt r6
ram:000ba098  LAB_ram_000ba098: and r12,r7
ram:000ba09a  shr 0x1f,r7
ram:000ba09c  xor r7,r6
ram:000ba09e  shl 0x1,r6
ram:000ba0a0  add -0x1,r6
ram:000ba0a2  jarl 0x000bad7c,lp
ram:000ba0a6  LAB_ram_000ba0a6: ld.w 0x0[sp],r29
ram:000ba0aa  ld.w 0x4[sp],lp
ram:000ba0ae  add 0x8,sp
ram:000ba0b0  jmp [lp]
*/

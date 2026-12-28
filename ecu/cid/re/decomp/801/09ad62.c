// CSetLanguagePage_dtor @ ram:0009ad62  (130 bytes)

/* Destructor */

void CSetLanguagePage_dtor(undefined4 *param_1,uint param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    cxx_vec_delete_default(param_1 + 0x7a7,0x19,0x110,CSetLanguageItem_dtor,0,0);
    cxx_vec_delete_default(param_1 + 0x103,0x19,0x110,CSetLanguageItem_dtor,0,0);
    *param_1 = &CWodPage_vt;
    param_1[1] = 0;
    if ((param_2 & 1) != 0) {
      operator_delete(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:0009ad62  addi -0x14,sp,sp
ram:0009ad66  st.w lp,0x10[sp]
ram:0009ad6a  st.w r28,0xc[sp]
ram:0009ad6e  st.w r29,0x8[sp]
ram:0009ad72  mov r6,r29
ram:0009ad74  mov r7,r28
ram:0009ad76  cmp r0,r29
ram:0009ad78  be 0x0009add2
ram:0009ad7a  movea 0x1e9c,r29,r6
ram:0009ad7e  mov 0x9ad40,r9
ram:0009ad84  st.w r0,0x0[sp]
ram:0009ad88  st.w r0,0x4[sp]
ram:0009ad8c  movea 0x19,r0,r7
ram:0009ad90  movea 0x110,r0,r8
ram:0009ad94  jarl 0x000b04c2,lp
ram:0009ad98  movea 0x40c,r29,r6
ram:0009ad9c  mov 0x9ad40,r9
ram:0009ada2  st.w r0,0x0[sp]
ram:0009ada6  st.w r0,0x4[sp]
ram:0009adaa  movea 0x19,r0,r7
ram:0009adae  movea 0x110,r0,r8
ram:0009adb2  jarl 0x000b04c2,lp
ram:0009adb6  mov 0xd5688,r17
ram:0009adbc  st.w r17,0x0[r29]
ram:0009adc0  st.w r0,0x4[r29]
ram:0009adc4  andi 0x1,r28,r16
ram:0009adc8  cmp r0,r16
ram:0009adca  be 0x0009add2
ram:0009adcc  mov r29,r6
ram:0009adce  jarl 0x000b0c1e,lp
ram:0009add2  LAB_ram_0009add2: ld.w 0x10[sp],lp
ram:0009add6  ld.w 0x8[sp],r29
ram:0009adda  ld.w 0xc[sp],r28
ram:0009adde  addi 0x14,sp,sp
ram:0009ade2  jmp [lp]
*/

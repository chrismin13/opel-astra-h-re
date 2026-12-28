// CBcTimer_ctor @ ram:00070aa2  (130 bytes)

/* The three timers */

int CBcTimer_ctor(int param_1)

{
  uint uVar1;
  
  if ((param_1 != 0) || (param_1 = operator_new(0x2c), param_1 != 0)) {
    *(undefined4 *)(param_1 + 0xc) = 0;
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(undefined **)(param_1 + 0x18) = &CBcPopupItemBase_vt;
    memzero(param_1 + 0x14,1);
    *(undefined **)(param_1 + 0x18) = &CInputSpeed_vt;
    *(undefined1 *)(param_1 + 0x1c) = 0;
    *(undefined4 *)(param_1 + 0x20) = 0;
    *(undefined4 *)(param_1 + 0x24) = 0;
    *(undefined1 *)(param_1 + 0x28) = 1;
    uVar1 = 0;
    do {
      *(undefined4 *)(uVar1 * 4 + param_1) = 0;
      uVar1 = uVar1 + 1 & 0xff;
    } while (uVar1 < 3);
  }
  return param_1;
}


/* ---- disassembly ----
ram:00070aa2  add -0x8,sp
ram:00070aa4  st.w lp,0x4[sp]
ram:00070aa8  st.w r29,0x0[sp]
ram:00070aac  mov r6,r29
ram:00070aae  cmp r0,r29
ram:00070ab0  bne 0x00070ac2
ram:00070ab2  movea 0x2c,r0,r6
ram:00070ab6  jarl 0x000afbec,lp
ram:00070aba  mov r10,r11
ram:00070abc  mov r11,r29
ram:00070abe  cmp r0,r29
ram:00070ac0  be 0x00070b14
ram:00070ac2  LAB_ram_00070ac2: st.w r0,0xc[r29]
ram:00070ac6  st.w r0,0x10[r29]
ram:00070aca  mov 0xcee60,r17
ram:00070ad0  st.w r17,0x18[r29]
ram:00070ad4  movea 0x14,r29,r6
ram:00070ad8  mov 0x1,r7
ram:00070ada  jarl 0x000afc6a,lp
ram:00070ade  mov 0xd0ab8,r16
ram:00070ae4  st.w r16,0x18[r29]
ram:00070ae8  st.b r0,0x1c[r29]
ram:00070aec  st.w r0,0x20[r29]
ram:00070af0  st.w r0,0x24[r29]
ram:00070af4  mov 0x1,r15
ram:00070af6  st.b r15,0x28[r29]
ram:00070afa  mov 0x0,r15
ram:00070afc  LAB_ram_00070afc: mov r15,r13
ram:00070afe  shl 0x2,r13
ram:00070b00  mov r13,r14
ram:00070b02  mov r14,r12
ram:00070b04  add r29,r12
ram:00070b06  st.w r0,0x0[r12]
ram:00070b0a  add 0x1,r15
ram:00070b0c  zxb r15
ram:00070b0e  mov r15,r11
ram:00070b10  cmp 0x3,r11
ram:00070b12  bc 0x00070afc
ram:00070b14  LAB_ram_00070b14: mov r29,r11
ram:00070b16  mov r11,r10
ram:00070b18  ld.w 0x4[sp],lp
ram:00070b1c  ld.w 0x0[sp],r29
ram:00070b20  add 0x8,sp
ram:00070b22  jmp [lp]
*/

// CPanel_ctor @ ram:0004cbc0  (86 bytes)

/* window that can hold 50 children */

int CPanel_ctor(int param_1)

{
  uint uVar1;
  
  if ((param_1 != 0) || (param_1 = operator_new(0xfc), param_1 != 0)) {
    CWnd_ctor(param_1);
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000c8030;
    uVar1 = 0;
    do {
      *(undefined4 *)(uVar1 * 4 + param_1 + 0x30) = 0;
      uVar1 = uVar1 + 1 & 0xff;
    } while (uVar1 < 0x32);
    *(undefined2 *)(param_1 + 0xf8) = 0;
  }
  return param_1;
}


/* ---- disassembly ----
ram:0004cbc0  add -0x8,sp
ram:0004cbc2  st.w lp,0x4[sp]
ram:0004cbc6  st.w r29,0x0[sp]
ram:0004cbca  mov r6,r29
ram:0004cbcc  cmp r0,r29
ram:0004cbce  bne 0x0004cbde
ram:0004cbd0  movea 0xfc,r0,r6
ram:0004cbd4  jarl 0x000b0a9c,lp
ram:0004cbd8  mov r10,r29
ram:0004cbda  cmp r0,r29
ram:0004cbdc  be 0x0004cc08
ram:0004cbde  LAB_ram_0004cbde: mov r29,r6
ram:0004cbe0  jarl 0x00067b36,lp
ram:0004cbe4  mov 0xc8030,r17
ram:0004cbea  st.w r17,0x2c[r29]
ram:0004cbee  mov 0x0,r10
ram:0004cbf0  LAB_ram_0004cbf0: mov r10,r16
ram:0004cbf2  shl 0x2,r16
ram:0004cbf4  add r29,r16
ram:0004cbf6  st.w r0,0x30[r16]
ram:0004cbfa  add 0x1,r10
ram:0004cbfc  zxb r10
ram:0004cbfe  addi -0x32,r10,r0
ram:0004cc02  bnc 0x0004cbf0
ram:0004cc04  st.h r0,0xf8[r29]
ram:0004cc08  LAB_ram_0004cc08: mov r29,r10
ram:0004cc0a  ld.w 0x0[sp],r29
ram:0004cc0e  ld.w 0x4[sp],lp
ram:0004cc12  add 0x8,sp
ram:0004cc14  jmp [lp]
*/

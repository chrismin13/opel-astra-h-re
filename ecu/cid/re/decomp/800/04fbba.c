// CSymbolState_ctor @ ram:0004fbba  (98 bytes)

/* builds the object, start values */

int CSymbolState_ctor(int param_1)

{
  if ((param_1 != 0) || (param_1 = operator_new(0x31c), param_1 != 0)) {
    TimerObj_ctor(param_1);
    *(undefined2 *)(param_1 + 0x312) = DAT_ram_000c7a8c;
    *(undefined2 *)(param_1 + 0x314) = DAT_ram_000c7a8e;
    *(undefined2 *)(param_1 + 0x316) = DAT_ram_000c7a90;
    *(undefined2 *)(param_1 + 0x318) = DAT_ram_000c7a92;
    *(undefined2 *)(param_1 + 0x31a) = DAT_ram_000c7a94;
  }
  return param_1;
}


/* ---- disassembly ----
ram:0004fbba  add -0x8,sp
ram:0004fbbc  st.w lp,0x4[sp]
ram:0004fbc0  st.w r29,0x0[sp]
ram:0004fbc4  mov r6,r29
ram:0004fbc6  cmp r0,r29
ram:0004fbc8  bne 0x0004fbd8
ram:0004fbca  movea 0x31c,r0,r6
ram:0004fbce  jarl 0x000afbec,lp
ram:0004fbd2  mov r10,r29
ram:0004fbd4  cmp r0,r29
ram:0004fbd6  be 0x0004fc0e
ram:0004fbd8  LAB_ram_0004fbd8: mov r29,r6
ram:0004fbda  jarl 0x00038494,lp
ram:0004fbde  movhi 0xc,r0,r17
ram:0004fbe2  ld.h 0x7a8c[r17],r15
ram:0004fbe6  movea 0x7a8c,r17,r17
ram:0004fbea  st.h r15,0x312[r29]
ram:0004fbee  ld.h 0x2[r17],r14
ram:0004fbf2  st.h r14,0x314[r29]
ram:0004fbf6  ld.h 0x4[r17],r13
ram:0004fbfa  st.h r13,0x316[r29]
ram:0004fbfe  ld.h 0x6[r17],r12
ram:0004fc02  st.h r12,0x318[r29]
ram:0004fc06  ld.h 0x8[r17],r11
ram:0004fc0a  st.h r11,0x31a[r29]
ram:0004fc0e  LAB_ram_0004fc0e: mov r29,r10
ram:0004fc10  ld.w 0x0[sp],r29
ram:0004fc14  ld.w 0x4[sp],lp
ram:0004fc18  add 0x8,sp
ram:0004fc1a  jmp [lp]
*/

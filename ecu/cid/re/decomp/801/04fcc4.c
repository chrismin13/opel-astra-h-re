// CSymbolState_ctor @ ram:0004fcc4  (98 bytes)

/* builds the object, start values */

int CSymbolState_ctor(int param_1)

{
  if ((param_1 != 0) || (param_1 = operator_new(0x31c), param_1 != 0)) {
    TimerObj_ctor(param_1);
    *(undefined2 *)(param_1 + 0x312) = DAT_ram_000c89c8;
    *(undefined2 *)(param_1 + 0x314) = DAT_ram_000c89ca;
    *(undefined2 *)(param_1 + 0x316) = DAT_ram_000c89cc;
    *(undefined2 *)(param_1 + 0x318) = DAT_ram_000c89ce;
    *(undefined2 *)(param_1 + 0x31a) = DAT_ram_000c89d0;
  }
  return param_1;
}


/* ---- disassembly ----
ram:0004fcc4  add -0x8,sp
ram:0004fcc6  st.w lp,0x4[sp]
ram:0004fcca  st.w r29,0x0[sp]
ram:0004fcce  mov r6,r29
ram:0004fcd0  cmp r0,r29
ram:0004fcd2  bne 0x0004fce2
ram:0004fcd4  movea 0x31c,r0,r6
ram:0004fcd8  jarl 0x000b0a9c,lp
ram:0004fcdc  mov r10,r29
ram:0004fcde  cmp r0,r29
ram:0004fce0  be 0x0004fd18
ram:0004fce2  LAB_ram_0004fce2: mov r29,r6
ram:0004fce4  jarl 0x000384a6,lp
ram:0004fce8  movhi 0xd,r0,r17
ram:0004fcec  ld.h -0x7638[r17],r15
ram:0004fcf0  movea -0x7638,r17,r17
ram:0004fcf4  st.h r15,0x312[r29]
ram:0004fcf8  ld.h 0x2[r17],r14
ram:0004fcfc  st.h r14,0x314[r29]
ram:0004fd00  ld.h 0x4[r17],r13
ram:0004fd04  st.h r13,0x316[r29]
ram:0004fd08  ld.h 0x6[r17],r12
ram:0004fd0c  st.h r12,0x318[r29]
ram:0004fd10  ld.h 0x8[r17],r11
ram:0004fd14  st.h r11,0x31a[r29]
ram:0004fd18  LAB_ram_0004fd18: mov r29,r10
ram:0004fd1a  ld.w 0x0[sp],r29
ram:0004fd1e  ld.w 0x4[sp],lp
ram:0004fd22  add 0x8,sp
ram:0004fd24  jmp [lp]
*/

// CScrollBar_ctorBase @ ram:00053314  (84 bytes)

/* builds the base part of the object */

int CScrollBar_ctorBase(int param_1)

{
  if ((param_1 != 0) || (param_1 = operator_new(0x38), param_1 != 0)) {
    CWnd_ctor(param_1);
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000c808c;
    *(undefined4 *)(param_1 + 0x30) = 0;
    *(undefined2 *)(param_1 + 0x34) = 0;
  }
  return param_1;
}


/* ---- disassembly ----
ram:00053314  add -0x8,sp
ram:00053316  st.w lp,0x4[sp]
ram:0005331a  st.w r29,0x0[sp]
ram:0005331e  mov r6,r29
ram:00053320  cmp r0,r29
ram:00053322  bne 0x00053332
ram:00053324  movea 0x38,r0,r6
ram:00053328  jarl 0x000afbec,lp
ram:0005332c  mov r10,r29
ram:0005332e  cmp r0,r29
ram:00053330  be 0x0005335a
ram:00053332  LAB_ram_00053332: mov r29,r6
ram:00053334  jarl 0x00067a14,lp
ram:00053338  mov 0xc808c,r17
ram:0005333e  st.w r17,0x2c[r29]
ram:00053342  mov 0x0,r10
ram:00053344  LAB_ram_00053344: mov r10,r16
ram:00053346  shl 0x2,r16
ram:00053348  add r29,r16
ram:0005334a  st.w r0,0x30[r16]
ram:0005334e  add 0x1,r10
ram:00053350  zxb r10
ram:00053352  cmp 0x1,r10
ram:00053354  bc 0x00053344
ram:00053356  st.h r0,0x34[r29]
ram:0005335a  LAB_ram_0005335a: mov r29,r10
ram:0005335c  ld.w 0x0[sp],r29
ram:00053360  ld.w 0x4[sp],lp
ram:00053364  add 0x8,sp
ram:00053366  jmp [lp]
*/

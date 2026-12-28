// Pool_Init7 @ ram:0004dad4  (88 bytes)

/* copy of Pool_InitListItems (4ff98), same code */

int Pool_Init7(int param_1)

{
  int iVar1;
  uint uVar2;
  
  if ((param_1 != 0) || (param_1 = operator_new(0x7f8), param_1 != 0)) {
    cxx_vec_new_default(param_1,10,0xcc,CListItem_ctorA_copy);
    os_schedule();
    uVar2 = 0;
    do {
      iVar1 = uVar2 * 0xcc;
      uVar2 = uVar2 + 1 & 0xffff;
      *(undefined1 *)(iVar1 + param_1 + 200) = 0;
    } while (uVar2 < 10);
  }
  return param_1;
}


/* ---- disassembly ----
ram:0004dad4  add -0x8,sp
ram:0004dad6  st.w lp,0x4[sp]
ram:0004dada  st.w r29,0x0[sp]
ram:0004dade  mov r6,r29
ram:0004dae0  cmp r0,r29
ram:0004dae2  bne 0x0004daf2
ram:0004dae4  movea 0x7f8,r0,r6
ram:0004dae8  jarl 0x000afbec,lp
ram:0004daec  mov r10,r29
ram:0004daee  cmp r0,r29
ram:0004daf0  be 0x0004db1e
ram:0004daf2  LAB_ram_0004daf2: mov r29,r6
ram:0004daf4  mov 0x4daa2,r9
ram:0004dafa  mov 0xa,r7
ram:0004dafc  movea 0xcc,r0,r8
ram:0004db00  jarl 0x000af85e,lp
ram:0004db04  jarl 0x00008ac0,lp
ram:0004db08  mov 0x0,r10
ram:0004db0a  LAB_ram_0004db0a: mov r10,r17
ram:0004db0c  mul 0xcc,r17,r0
ram:0004db10  add 0x1,r10
ram:0004db12  zxh r10
ram:0004db14  add r29,r17
ram:0004db16  st.b r0,0xc8[r17]
ram:0004db1a  cmp 0xa,r10
ram:0004db1c  bc 0x0004db0a
ram:0004db1e  LAB_ram_0004db1e: mov r29,r10
ram:0004db20  ld.w 0x0[sp],r29
ram:0004db24  ld.w 0x4[sp],lp
ram:0004db28  add 0x8,sp
ram:0004db2a  jmp [lp]
*/

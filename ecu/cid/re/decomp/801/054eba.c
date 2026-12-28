// CList_ctor @ ram:00054eba  (260 bytes)

/* 6 rows */

int CList_ctor(int param_1)

{
  if ((param_1 != 0) || (param_1 = operator_new(0x938), param_1 != 0)) {
    CList_ctorBase(param_1);
    *(undefined4 *)(param_1 + 0x78) = 0;
    *(undefined1 *)(param_1 + 0x68) = 0;
    *(undefined1 *)(param_1 + 0x69) = 1;
    *(undefined1 *)(param_1 + 0x6a) = 0;
    *(undefined4 *)(param_1 + 0x6c) = 0;
    *(undefined1 *)(param_1 + 0x70) = 0;
    *(undefined1 *)(param_1 + 0xd) = 0;
    *(undefined1 *)(param_1 + 0x73) = 0;
    *(undefined1 *)(param_1 + 0x71) = 0;
    *(undefined1 *)(param_1 + 0x74) = 0;
    *(undefined1 *)(param_1 + 0x72) = 0xff;
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000c93b8;
    CScrollBar_ctorBase(param_1 + 0x7c);
    *(undefined **)(param_1 + 0xa8) = &DAT_ram_000c92e8;
    *(undefined1 *)(param_1 + 0xd5) = 0;
    *(undefined1 *)(param_1 + 0xd6) = 0;
    *(undefined1 *)(param_1 + 0xd7) = 0;
    *(undefined1 *)(param_1 + 0xd8) = 0;
    *(undefined1 *)(param_1 + 0xd9) = 0;
    *(undefined2 *)(param_1 + 0xda) = 0;
    *(undefined2 *)(param_1 + 0xdc) = 0;
    *(undefined1 *)(param_1 + 0xde) = 0;
    CLensItem_ctor_copy(param_1 + 0xf8);
    *(undefined1 *)(param_1 + 0x1d8) = 0;
    *(undefined1 *)(param_1 + 0x1d9) = 0;
    cxx_vec_new_default(param_1 + 0x1dc,6,0xd8,CMenuItem_ctor);
    ListView_ctor(param_1 + 0x6ec,param_1 + 0x704);
    ListRange_ctor(param_1 + 0x704);
    ListRange_ctor(param_1 + 0x80c);
    *(undefined1 *)(param_1 + 0x914) = 1;
    *(undefined1 *)(param_1 + 0x915) = 0;
    *(undefined2 *)(param_1 + 0x916) = 0;
    *(undefined1 *)(param_1 + 0x918) = 0;
    *(undefined1 *)(param_1 + 0x919) = 0;
    DAT_ram_01080410 = log_get_module(0xb);
  }
  return param_1;
}


/* ---- disassembly ----
ram:00054eba  add -0x8,sp
ram:00054ebc  st.w lp,0x4[sp]
ram:00054ec0  st.w r29,0x0[sp]
ram:00054ec4  mov r6,r29
ram:00054ec6  cmp r0,r29
ram:00054ec8  bne 0x00054ed8
ram:00054eca  movea 0x938,r0,r6
ram:00054ece  jarl 0x000b0a9c,lp
ram:00054ed2  mov r10,r29
ram:00054ed4  cmp r0,r29
ram:00054ed6  be 0x00054fb0
ram:00054ed8  LAB_ram_00054ed8: mov r29,r6
ram:00054eda  jarl 0x00054e66,lp
ram:00054ede  st.w r0,0x78[r29]
ram:00054ee2  st.b r0,0x68[r29]
ram:00054ee6  mov 0x1,r16
ram:00054ee8  st.b r16,0x69[r29]
ram:00054eec  st.b r0,0x6a[r29]
ram:00054ef0  st.w r0,0x6c[r29]
ram:00054ef4  st.b r0,0x70[r29]
ram:00054ef8  st.b r0,0xd[r29]
ram:00054efc  st.b r0,0x73[r29]
ram:00054f00  st.b r0,0x71[r29]
ram:00054f04  st.b r0,0x74[r29]
ram:00054f08  movea 0xff,r0,r15
ram:00054f0c  st.b r15,0x72[r29]
ram:00054f10  mov 0xc93b8,r14
ram:00054f16  st.w r14,0x2c[r29]
ram:00054f1a  movea 0x7c,r29,r6
ram:00054f1e  jarl 0x00053436,lp
ram:00054f22  mov 0xc92e8,r13
ram:00054f28  st.w r13,0xa8[r29]
ram:00054f2c  st.b r0,0xd5[r29]
ram:00054f30  st.b r0,0xd6[r29]
ram:00054f34  st.b r0,0xd7[r29]
ram:00054f38  st.b r0,0xd8[r29]
ram:00054f3c  st.b r0,0xd9[r29]
ram:00054f40  st.h r0,0xda[r29]
ram:00054f44  st.h r0,0xdc[r29]
ram:00054f48  st.b r0,0xde[r29]
ram:00054f4c  movea 0xf8,r29,r6
ram:00054f50  jarl 0x0004a2e2,lp
ram:00054f54  st.b r0,0x1d8[r29]
ram:00054f58  st.b r0,0x1d9[r29]
ram:00054f5c  movea 0x1dc,r29,r6
ram:00054f60  mov 0x5f15e,r9
ram:00054f66  mov 0x6,r7
ram:00054f68  movea 0xd8,r0,r8
ram:00054f6c  jarl 0x000b070e,lp
ram:00054f70  movea 0x6ec,r29,r6
ram:00054f74  movea 0x704,r29,r7
ram:00054f78  jarl 0x00052866,lp
ram:00054f7c  movea 0x704,r29,r6
ram:00054f80  jarl 0x000521c2,lp
ram:00054f84  movea 0x80c,r29,r6
ram:00054f88  jarl 0x000521c2,lp
ram:00054f8c  mov 0x1,r12
ram:00054f8e  st.b r12,0x914[r29]
ram:00054f92  st.b r0,0x915[r29]
ram:00054f96  st.h r0,0x916[r29]
ram:00054f9a  st.b r0,0x918[r29]
ram:00054f9e  st.b r0,0x919[r29]
ram:00054fa2  mov 0xb,r6
ram:00054fa4  jarl 0x0002e140,lp
ram:00054fa8  movhi 0x108,r0,r1
ram:00054fac  st.w r10,0x410[r1]
ram:00054fb0  LAB_ram_00054fb0: mov r29,r10
ram:00054fb2  ld.w 0x0[sp],r29
ram:00054fb6  ld.w 0x4[sp],lp
ram:00054fba  add 0x8,sp
ram:00054fbc  jmp [lp]
*/

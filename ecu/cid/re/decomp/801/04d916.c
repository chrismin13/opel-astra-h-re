// CPanelMgr_ctor @ ram:0004d916  (122 bytes)

/* builds the object, start values */

int CPanelMgr_ctor(int param_1)

{
  uint uVar1;
  
  if ((param_1 != 0) || (param_1 = operator_new(0x1344), param_1 != 0)) {
    CPopupCtrlPanel_ctor(param_1);
    CMenuCtrlPanel_ctor(param_1 + 400);
    cxx_vec_new_default(param_1 + 0x844,7,400,CPageCtrlPanel_ctor);
    *(undefined1 *)(param_1 + 0x133a) = 6;
    *(undefined1 *)(param_1 + 0x133b) = 0;
    uVar1 = 0;
    do {
      *(undefined1 *)(uVar1 + param_1 + 0x133c) = 0;
      *(undefined1 *)(uVar1 + param_1 + 0x1334) = 0;
      uVar1 = uVar1 + 1 & 0xff;
    } while (uVar1 < 6);
    *(undefined1 *)(param_1 + 0x1343) = 0;
    *(undefined1 *)(param_1 + 0x1342) = 0;
  }
  return param_1;
}


/* ---- disassembly ----
ram:0004d916  add -0x8,sp
ram:0004d918  st.w lp,0x4[sp]
ram:0004d91c  st.w r29,0x0[sp]
ram:0004d920  mov r6,r29
ram:0004d922  cmp r0,r29
ram:0004d924  bne 0x0004d934
ram:0004d926  movea 0x1344,r0,r6
ram:0004d92a  jarl 0x000b0a9c,lp
ram:0004d92e  mov r10,r29
ram:0004d930  cmp r0,r29
ram:0004d932  be 0x0004d982
ram:0004d934  LAB_ram_0004d934: mov r29,r6
ram:0004d936  jarl 0x000587b2,lp
ram:0004d93a  movea 0x190,r29,r6
ram:0004d93e  jarl 0x000563ac,lp
ram:0004d942  movea 0x844,r29,r6
ram:0004d946  mov 0x57ef0,r9
ram:0004d94c  mov 0x7,r7
ram:0004d94e  movea 0x190,r0,r8
ram:0004d952  jarl 0x000b070e,lp
ram:0004d956  mov 0x6,r17
ram:0004d958  st.b r17,0x133a[r29]
ram:0004d95c  st.b r0,0x133b[r29]
ram:0004d960  mov 0x0,r10
ram:0004d962  LAB_ram_0004d962: mov r10,r16
ram:0004d964  add r29,r16
ram:0004d966  st.b r0,0x133c[r16]
ram:0004d96a  mov r10,r14
ram:0004d96c  add r29,r14
ram:0004d96e  st.b r0,0x1334[r14]
ram:0004d972  add 0x1,r10
ram:0004d974  zxb r10
ram:0004d976  cmp 0x6,r10
ram:0004d978  bc 0x0004d962
ram:0004d97a  st.b r0,0x1343[r29]
ram:0004d97e  st.b r0,0x1342[r29]
ram:0004d982  LAB_ram_0004d982: mov r29,r10
ram:0004d984  ld.w 0x0[sp],r29
ram:0004d988  ld.w 0x4[sp],lp
ram:0004d98c  add 0x8,sp
ram:0004d98e  jmp [lp]
*/

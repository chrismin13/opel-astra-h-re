// CPanelMgr_ctor @ ram:0004d80c  (122 bytes)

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
ram:0004d80c  add -0x8,sp
ram:0004d80e  st.w lp,0x4[sp]
ram:0004d812  st.w r29,0x0[sp]
ram:0004d816  mov r6,r29
ram:0004d818  cmp r0,r29
ram:0004d81a  bne 0x0004d82a
ram:0004d81c  movea 0x1344,r0,r6
ram:0004d820  jarl 0x000afbec,lp
ram:0004d824  mov r10,r29
ram:0004d826  cmp r0,r29
ram:0004d828  be 0x0004d878
ram:0004d82a  LAB_ram_0004d82a: mov r29,r6
ram:0004d82c  jarl 0x00058690,lp
ram:0004d830  movea 0x190,r29,r6
ram:0004d834  jarl 0x0005628a,lp
ram:0004d838  movea 0x844,r29,r6
ram:0004d83c  mov 0x57dce,r9
ram:0004d842  mov 0x7,r7
ram:0004d844  movea 0x190,r0,r8
ram:0004d848  jarl 0x000af85e,lp
ram:0004d84c  mov 0x6,r17
ram:0004d84e  st.b r17,0x133a[r29]
ram:0004d852  st.b r0,0x133b[r29]
ram:0004d856  mov 0x0,r10
ram:0004d858  LAB_ram_0004d858: mov r10,r16
ram:0004d85a  add r29,r16
ram:0004d85c  st.b r0,0x133c[r16]
ram:0004d860  mov r10,r14
ram:0004d862  add r29,r14
ram:0004d864  st.b r0,0x1334[r14]
ram:0004d868  add 0x1,r10
ram:0004d86a  zxb r10
ram:0004d86c  cmp 0x6,r10
ram:0004d86e  bc 0x0004d858
ram:0004d870  st.b r0,0x1343[r29]
ram:0004d874  st.b r0,0x1342[r29]
ram:0004d878  LAB_ram_0004d878: mov r29,r10
ram:0004d87a  ld.w 0x0[sp],r29
ram:0004d87e  ld.w 0x4[sp],lp
ram:0004d882  add 0x8,sp
ram:0004d884  jmp [lp]
*/

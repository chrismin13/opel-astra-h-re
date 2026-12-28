// CTestIconItem_ctor @ ram:0007abd6  (102 bytes)

/* Header icon item */

undefined4 * CTestIconItem_ctor(undefined4 *param_1)

{
  if ((param_1 != (undefined4 *)0x0) ||
     (param_1 = (undefined4 *)operator_new(0x10), param_1 != (undefined4 *)0x0)) {
    *param_1 = &CTestTextItem_vt;
    *param_1 = &CWodItem_vt;
    *(undefined1 *)(param_1 + 1) = 0;
    *(undefined1 *)((int)param_1 + 5) = 0;
    *(undefined2 *)((int)param_1 + 6) = 0;
    *(undefined1 *)(param_1 + 2) = 1;
    *param_1 = &CWodRawItem_vt;
    *(undefined1 *)(param_1 + 3) = 0;
    *(undefined1 *)((int)param_1 + 0xd) = 0;
  }
  return param_1;
}


/* ---- disassembly ----
ram:0007abd6  add -0x4,sp
ram:0007abd8  st.w lp,0x0[sp]
ram:0007abdc  cmp r0,r6
ram:0007abde  bne 0x0007abf0
ram:0007abe0  movea 0x10,r0,r6
ram:0007abe4  jarl 0x000afbec,lp
ram:0007abe8  mov r10,r11
ram:0007abea  mov r11,r6
ram:0007abec  cmp r0,r6
ram:0007abee  be 0x0007ac30
ram:0007abf0  LAB_ram_0007abf0: mov 0xd0c50,r17
ram:0007abf6  st.w r17,0x0[r6]
ram:0007abfa  mov 0xd42b0,r16
ram:0007ac00  st.w r16,0x0[r6]
ram:0007ac04  st.b r0,0x4[r6]
ram:0007ac08  st.b r0,0x5[r6]
ram:0007ac0c  st.h r0,0x6[r6]
ram:0007ac10  mov 0x1,r15
ram:0007ac12  st.b r15,0x8[r6]
ram:0007ac16  mov 0xd42f0,r14
ram:0007ac1c  st.w r14,0x0[r6]
ram:0007ac20  st.b r0,0xc[r6]
ram:0007ac24  movea 0xc,r6,r12
ram:0007ac28  addi 0x1,r12,r13
ram:0007ac2c  st.b r0,0x0[r13]
ram:0007ac30  LAB_ram_0007ac30: mov r6,r11
ram:0007ac32  mov r11,r10
ram:0007ac34  ld.w 0x0[sp],lp
ram:0007ac38  add 0x4,sp
ram:0007ac3a  jmp [lp]
*/

// CWodPopup_ctor @ ram:0008d668  (122 bytes)

/* Popup of a function unit */

undefined4 * CWodPopup_ctor(undefined4 *param_1,undefined1 param_2)

{
  if ((param_1 != (undefined4 *)0x0) ||
     (param_1 = (undefined4 *)operator_new(0x90), param_1 != (undefined4 *)0x0)) {
    *param_1 = &CWodPageBase_vt;
    *param_1 = &CWodPage_vt;
    param_1[1] = 0;
    *(undefined1 *)(param_1 + 2) = 0;
    *(undefined1 *)((int)param_1 + 9) = 1;
    *(undefined1 *)((int)param_1 + 10) = 0;
    *(undefined1 *)((int)param_1 + 0xb) = 0;
    *(undefined1 *)(param_1 + 3) = 0;
    *(undefined1 *)((int)param_1 + 0xd) = 0;
    *(undefined1 *)((int)param_1 + 0xe) = 0;
    *(undefined2 *)(param_1 + 4) = 0;
    *param_1 = &CWodPopup_vt;
    *(undefined1 *)(param_1 + 0x23) = param_2;
  }
  return param_1;
}


/* ---- disassembly ----
ram:0008d668  add -0x8,sp
ram:0008d66a  st.w lp,0x4[sp]
ram:0008d66e  st.w r29,0x0[sp]
ram:0008d672  mov r7,r29
ram:0008d674  zxb r29
ram:0008d676  cmp r0,r6
ram:0008d678  bne 0x0008d68a
ram:0008d67a  movea 0x90,r0,r6
ram:0008d67e  jarl 0x000afbec,lp
ram:0008d682  mov r10,r11
ram:0008d684  mov r11,r6
ram:0008d686  cmp r0,r6
ram:0008d688  be 0x0008d6d2
ram:0008d68a  LAB_ram_0008d68a: mov 0xd44e0,r17
ram:0008d690  st.w r17,0x0[r6]
ram:0008d694  mov 0xd44f8,r16
ram:0008d69a  st.w r16,0x0[r6]
ram:0008d69e  st.w r0,0x4[r6]
ram:0008d6a2  st.b r0,0x8[r6]
ram:0008d6a6  mov 0x1,r15
ram:0008d6a8  st.b r15,0x9[r6]
ram:0008d6ac  st.b r0,0xa[r6]
ram:0008d6b0  st.b r0,0xb[r6]
ram:0008d6b4  st.b r0,0xc[r6]
ram:0008d6b8  st.b r0,0xd[r6]
ram:0008d6bc  st.b r0,0xe[r6]
ram:0008d6c0  st.h r0,0x10[r6]
ram:0008d6c4  mov 0xd4540,r14
ram:0008d6ca  st.w r14,0x0[r6]
ram:0008d6ce  st.b r29,0x8c[r6]
ram:0008d6d2  LAB_ram_0008d6d2: mov r6,r11
ram:0008d6d4  mov r11,r10
ram:0008d6d6  ld.w 0x4[sp],lp
ram:0008d6da  ld.w 0x0[sp],r29
ram:0008d6de  add 0x8,sp
ram:0008d6e0  jmp [lp]
*/

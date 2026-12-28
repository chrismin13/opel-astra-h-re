// CWodPopup_ctor @ ram:0008e116  (122 bytes)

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
ram:0008e116  add -0x8,sp
ram:0008e118  st.w lp,0x4[sp]
ram:0008e11c  st.w r29,0x0[sp]
ram:0008e120  mov r7,r29
ram:0008e122  zxb r29
ram:0008e124  cmp r0,r6
ram:0008e126  bne 0x0008e138
ram:0008e128  movea 0x90,r0,r6
ram:0008e12c  jarl 0x000b0a9c,lp
ram:0008e130  mov r10,r11
ram:0008e132  mov r11,r6
ram:0008e134  cmp r0,r6
ram:0008e136  be 0x0008e180
ram:0008e138  LAB_ram_0008e138: mov 0xd5670,r17
ram:0008e13e  st.w r17,0x0[r6]
ram:0008e142  mov 0xd5688,r16
ram:0008e148  st.w r16,0x0[r6]
ram:0008e14c  st.w r0,0x4[r6]
ram:0008e150  st.b r0,0x8[r6]
ram:0008e154  mov 0x1,r15
ram:0008e156  st.b r15,0x9[r6]
ram:0008e15a  st.b r0,0xa[r6]
ram:0008e15e  st.b r0,0xb[r6]
ram:0008e162  st.b r0,0xc[r6]
ram:0008e166  st.b r0,0xd[r6]
ram:0008e16a  st.b r0,0xe[r6]
ram:0008e16e  st.h r0,0x10[r6]
ram:0008e172  mov 0xd56d0,r14
ram:0008e178  st.w r14,0x0[r6]
ram:0008e17c  st.b r29,0x8c[r6]
ram:0008e180  LAB_ram_0008e180: mov r6,r11
ram:0008e182  mov r11,r10
ram:0008e184  ld.w 0x4[sp],lp
ram:0008e188  ld.w 0x0[sp],r29
ram:0008e18c  add 0x8,sp
ram:0008e18e  jmp [lp]
*/

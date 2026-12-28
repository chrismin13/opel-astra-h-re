// CFuBase_ReleasePopup @ ram:0008e0de  (78 bytes)

/* Kind 0x14 */

void CFuBase_ReleasePopup(int param_1,undefined1 param_2)

{
  undefined1 local_c;
  undefined1 uStack_b;
  undefined1 uStack_a;
  undefined1 uStack_9;
  undefined1 uStack_8;
  undefined1 uStack_7;
  undefined1 uStack_6;
  undefined1 uStack_5;
  
  uStack_6 = 0;
  uStack_b = *(undefined1 *)(param_1 + 0x58);
  uStack_a = 0x14;
  uStack_7 = 0;
  local_c = 0x46;
  uStack_5 = 0;
  uStack_9 = param_2;
  uStack_8 = param_2;
  cs_call_subscribers(0x77,&local_c,8);
  return;
}


/* ---- disassembly ----
ram:0008e0de  add -0xc,sp
ram:0008e0e0  st.w lp,0x8[sp]
ram:0008e0e4  mov r6,r11
ram:0008e0e6  mov r7,r10
ram:0008e0e8  zxb r10
ram:0008e0ea  st.b r0,0x6[sp]
ram:0008e0ee  ld.bu 0x58[r11],r17
ram:0008e0f2  st.b r17,0x1[sp]
ram:0008e0f6  st.b r10,0x4[sp]
ram:0008e0fa  st.b r10,0x3[sp]
ram:0008e0fe  movea 0x14,r0,r16
ram:0008e102  st.b r16,0x2[sp]
ram:0008e106  st.b r0,0x5[sp]
ram:0008e10a  movea 0x46,r0,r15
ram:0008e10e  st.b r15,0x0[sp]
ram:0008e112  st.b r0,0x7[sp]
ram:0008e116  movea 0x0,sp,r7
ram:0008e11a  movea 0x77,r0,r6
ram:0008e11e  mov 0x8,r8
ram:0008e120  jarl 0x00039a90,lp
ram:0008e124  ld.w 0x8[sp],lp
ram:0008e128  add 0xc,sp
ram:0008e12a  jmp [lp]
*/

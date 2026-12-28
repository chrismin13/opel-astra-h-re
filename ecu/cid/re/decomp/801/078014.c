// CBcMenuPage_dtor @ ram:00078014  (118 bytes)

/* Destructor */

void CBcMenuPage_dtor(undefined4 *param_1,uint param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    param_1[0x15a] = &CBCFunctionItem_vt;
    param_1[0x19e] = 0;
    param_1[0x112] = &CBCFunctionItem_vt;
    param_1[0x156] = 0;
    param_1[0xca] = &CBCFunctionItem_vt;
    param_1[0x10e] = 0;
    param_1[0x82] = &CBCFunctionItem_vt;
    param_1[0xc6] = 0;
    param_1[0x3d] = &CBcResetAllItem_vt;
    param_1[0x81] = 0;
    *param_1 = &CWodPage_vt;
    param_1[1] = 0;
    if ((param_2 & 1) != 0) {
      operator_delete(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:00078014  add -0x4,sp
ram:00078016  st.w lp,0x0[sp]
ram:0007801a  mov r6,r10
ram:0007801c  cmp r0,r10
ram:0007801e  be 0x00078082
ram:00078020  mov 0xd186c,r17
ram:00078026  st.w r17,0x568[r10]
ram:0007802a  st.w r0,0x678[r10]
ram:0007802e  mov 0xd186c,r16
ram:00078034  st.w r16,0x448[r10]
ram:00078038  st.w r0,0x558[r10]
ram:0007803c  mov 0xd186c,r15
ram:00078042  st.w r15,0x328[r10]
ram:00078046  st.w r0,0x438[r10]
ram:0007804a  mov 0xd186c,r14
ram:00078050  st.w r14,0x208[r10]
ram:00078054  st.w r0,0x318[r10]
ram:00078058  mov 0xd16d4,r13
ram:0007805e  st.w r13,0xf4[r10]
ram:00078062  st.w r0,0x204[r10]
ram:00078066  mov 0xd5688,r12
ram:0007806c  st.w r12,0x0[r10]
ram:00078070  st.w r0,0x4[r10]
ram:00078074  andi 0x1,r7,r11
ram:00078078  cmp r0,r11
ram:0007807a  be 0x00078082
ram:0007807c  mov r10,r6
ram:0007807e  jarl 0x000b0c1e,lp
ram:00078082  LAB_ram_00078082: ld.w 0x0[sp],lp
ram:00078086  add 0x4,sp
ram:00078088  jmp [lp]
*/

// CSpeed_ctor @ ram:0008232c  (222 bytes)

/* Object of A0h bytes, vtable D7E28 */

int CSpeed_ctor(int param_1,undefined2 param_2)

{
  if ((param_1 != 0) || (param_1 = operator_new(0xa0), param_1 != 0)) {
    *(undefined **)(param_1 + 100) = &CBcFunction_vt;
    *(undefined2 *)(param_1 + 2) = param_2;
    *(undefined4 *)(param_1 + 8) = 2;
    *(undefined4 *)(param_1 + 0x24) = 0;
    *(undefined4 *)(param_1 + 0x28) = 0;
    *(undefined1 *)(param_1 + 0x2c) = 0;
    *(undefined4 *)(param_1 + 0x30) = 0;
    *(undefined **)(param_1 + 0x40) = &CTimerOptItem_vt;
    memzero(param_1 + 0x3c,1);
    *(undefined **)(param_1 + 0x40) = &CInputEngineOn_vt;
    *(undefined4 *)(param_1 + 0x44) = 7;
    *(undefined **)(param_1 + 0x4c) = &CTimerOptItem_vt;
    memzero(param_1 + 0x48,1);
    *(undefined **)(param_1 + 0x4c) = &CInputPowerMode_vt;
    *(undefined4 *)(param_1 + 0x50) = 0;
    *(undefined4 *)(param_1 + 0x54) = 0;
    *(undefined4 *)(param_1 + 0x58) = 0;
    *(undefined4 *)(param_1 + 0x5c) = 0;
    *(undefined4 *)(param_1 + 0x60) = 0;
    *(undefined **)(param_1 + 100) = &DAT_ram_000d36d4;
    *(undefined **)(param_1 + 0x6c) = &CTimerOptItem_vt;
    memzero(param_1 + 0x68,1);
    *(undefined **)(param_1 + 0x6c) = &CInputSpeed_vt;
  }
  return param_1;
}


/* ---- disassembly ----
ram:0008232c  add -0xc,sp
ram:0008232e  st.w lp,0x8[sp]
ram:00082332  st.w r28,0x4[sp]
ram:00082336  st.w r29,0x0[sp]
ram:0008233a  mov r6,r29
ram:0008233c  mov r7,r28
ram:0008233e  zxh r28
ram:00082340  cmp r0,r29
ram:00082342  bne 0x00082354
ram:00082344  movea 0xa0,r0,r6
ram:00082348  jarl 0x000b0a9c,lp
ram:0008234c  mov r10,r11
ram:0008234e  mov r11,r29
ram:00082350  cmp r0,r29
ram:00082352  be 0x000823f6
ram:00082354  LAB_ram_00082354: mov 0xcfca4,r17
ram:0008235a  st.w r17,0x64[r29]
ram:0008235e  st.h r28,0x2[r29]
ram:00082362  mov 0x2,r16
ram:00082364  st.w r16,0x8[r29]
ram:00082368  st.w r0,0x24[r29]
ram:0008236c  st.w r0,0x28[r29]
ram:00082370  st.b r0,0x2c[r29]
ram:00082374  st.w r0,0x30[r29]
ram:00082378  mov 0xd3644,r15
ram:0008237e  st.w r15,0x40[r29]
ram:00082382  movea 0x3c,r29,r6
ram:00082386  mov 0x1,r7
ram:00082388  jarl 0x000b0b1a,lp
ram:0008238c  mov 0xd1acc,r14
ram:00082392  st.w r14,0x40[r29]
ram:00082396  mov 0x7,r13
ram:00082398  st.w r13,0x44[r29]
ram:0008239c  mov 0xd3644,r12
ram:000823a2  st.w r12,0x4c[r29]
ram:000823a6  movea 0x48,r29,r6
ram:000823aa  mov 0x1,r7
ram:000823ac  jarl 0x000b0b1a,lp
ram:000823b0  mov 0xd1aec,r11
ram:000823b6  st.w r11,0x4c[r29]
ram:000823ba  st.w r0,0x50[r29]
ram:000823be  st.w r0,0x54[r29]
ram:000823c2  st.w r0,0x58[r29]
ram:000823c6  st.w r0,0x5c[r29]
ram:000823ca  st.w r0,0x60[r29]
ram:000823ce  mov 0xd36d4,r10
ram:000823d4  st.w r10,0x64[r29]
ram:000823d8  mov 0xd3644,r17
ram:000823de  st.w r17,0x6c[r29]
ram:000823e2  movea 0x68,r29,r6
ram:000823e6  mov 0x1,r7
ram:000823e8  jarl 0x000b0b1a,lp
ram:000823ec  mov 0xd1b0c,r16
ram:000823f2  st.w r16,0x6c[r29]
ram:000823f6  LAB_ram_000823f6: mov r29,r11
ram:000823f8  mov r11,r10
ram:000823fa  ld.w 0x8[sp],lp
ram:000823fe  ld.w 0x0[sp],r29
ram:00082402  ld.w 0x4[sp],r28
ram:00082406  add 0xc,sp
ram:00082408  jmp [lp]
*/

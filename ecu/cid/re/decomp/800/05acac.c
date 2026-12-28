// CGraphicalScale_ctor @ ram:0005acac  (184 bytes)

/* builds the object, start values */

int CGraphicalScale_ctor(int param_1)

{
  if ((param_1 != 0) || (param_1 = operator_new(0x248), param_1 != 0)) {
    CGraphicalScale_ctorBase(param_1);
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
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000c9758;
    CScaleData_ctor(param_1 + 0x7c);
    *(undefined4 *)(param_1 + 0x94) = 0;
    *(undefined2 *)(param_1 + 0xa8) = 0xffff;
    *(undefined2 *)(param_1 + 0xaa) = 0xffff;
    *(undefined2 *)(param_1 + 0xac) = 0xffff;
    CScaleText_ctor(param_1 + 0xb0);
    CScaleText_ctor(param_1 + 0x17c);
    CScaleData_Reset(param_1 + 0x7c);
    memset(param_1 + 0x98,0,8);
    memset(param_1 + 0xa0,0,8);
  }
  return param_1;
}


/* ---- disassembly ----
ram:0005acac  add -0x8,sp
ram:0005acae  st.w lp,0x4[sp]
ram:0005acb2  st.w r29,0x0[sp]
ram:0005acb6  mov r6,r29
ram:0005acb8  cmp r0,r29
ram:0005acba  bne 0x0005acca
ram:0005acbc  movea 0x248,r0,r6
ram:0005acc0  jarl 0x000afbec,lp
ram:0005acc4  mov r10,r29
ram:0005acc6  cmp r0,r29
ram:0005acc8  be 0x0005ad56
ram:0005acca  LAB_ram_0005acca: mov r29,r6
ram:0005accc  jarl 0x0005abdc,lp
ram:0005acd0  st.w r0,0x78[r29]
ram:0005acd4  st.b r0,0x68[r29]
ram:0005acd8  mov 0x1,r16
ram:0005acda  st.b r16,0x69[r29]
ram:0005acde  st.b r0,0x6a[r29]
ram:0005ace2  st.w r0,0x6c[r29]
ram:0005ace6  st.b r0,0x70[r29]
ram:0005acea  st.b r0,0xd[r29]
ram:0005acee  st.b r0,0x73[r29]
ram:0005acf2  st.b r0,0x71[r29]
ram:0005acf6  st.b r0,0x74[r29]
ram:0005acfa  movea 0xff,r0,r15
ram:0005acfe  st.b r15,0x72[r29]
ram:0005ad02  mov 0xc9758,r14
ram:0005ad08  st.w r14,0x2c[r29]
ram:0005ad0c  movea 0x7c,r29,r6
ram:0005ad10  jarl 0x0005ac30,lp
ram:0005ad14  st.w r0,0x94[r29]
ram:0005ad18  mov -0x1,r13
ram:0005ad1a  st.h r13,0xa8[r29]
ram:0005ad1e  st.h r13,0xaa[r29]
ram:0005ad22  st.h r13,0xac[r29]
ram:0005ad26  movea 0xb0,r29,r6
ram:0005ad2a  jarl 0x0005ac6c,lp
ram:0005ad2e  movea 0x17c,r29,r6
ram:0005ad32  jarl 0x0005ac6c,lp
ram:0005ad36  movea 0x7c,r29,r6
ram:0005ad3a  jarl 0x0005a97c,lp
ram:0005ad3e  movea 0x98,r29,r6
ram:0005ad42  mov 0x0,r7
ram:0005ad44  mov 0x8,r8
ram:0005ad46  jarl 0x000a9e92,lp
ram:0005ad4a  movea 0xa0,r29,r6
ram:0005ad4e  mov 0x0,r7
ram:0005ad50  mov 0x8,r8
ram:0005ad52  jarl 0x000a9e92,lp
ram:0005ad56  LAB_ram_0005ad56: mov r29,r10
ram:0005ad58  ld.w 0x0[sp],r29
ram:0005ad5c  ld.w 0x4[sp],lp
ram:0005ad60  add 0x8,sp
ram:0005ad62  jmp [lp]
*/

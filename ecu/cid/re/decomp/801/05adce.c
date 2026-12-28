// CGraphicalScale_ctor @ ram:0005adce  (184 bytes)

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
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000ca694;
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
ram:0005adce  add -0x8,sp
ram:0005add0  st.w lp,0x4[sp]
ram:0005add4  st.w r29,0x0[sp]
ram:0005add8  mov r6,r29
ram:0005adda  cmp r0,r29
ram:0005addc  bne 0x0005adec
ram:0005adde  movea 0x248,r0,r6
ram:0005ade2  jarl 0x000b0a9c,lp
ram:0005ade6  mov r10,r29
ram:0005ade8  cmp r0,r29
ram:0005adea  be 0x0005ae78
ram:0005adec  LAB_ram_0005adec: mov r29,r6
ram:0005adee  jarl 0x0005acfe,lp
ram:0005adf2  st.w r0,0x78[r29]
ram:0005adf6  st.b r0,0x68[r29]
ram:0005adfa  mov 0x1,r16
ram:0005adfc  st.b r16,0x69[r29]
ram:0005ae00  st.b r0,0x6a[r29]
ram:0005ae04  st.w r0,0x6c[r29]
ram:0005ae08  st.b r0,0x70[r29]
ram:0005ae0c  st.b r0,0xd[r29]
ram:0005ae10  st.b r0,0x73[r29]
ram:0005ae14  st.b r0,0x71[r29]
ram:0005ae18  st.b r0,0x74[r29]
ram:0005ae1c  movea 0xff,r0,r15
ram:0005ae20  st.b r15,0x72[r29]
ram:0005ae24  mov 0xca694,r14
ram:0005ae2a  st.w r14,0x2c[r29]
ram:0005ae2e  movea 0x7c,r29,r6
ram:0005ae32  jarl 0x0005ad52,lp
ram:0005ae36  st.w r0,0x94[r29]
ram:0005ae3a  mov -0x1,r13
ram:0005ae3c  st.h r13,0xa8[r29]
ram:0005ae40  st.h r13,0xaa[r29]
ram:0005ae44  st.h r13,0xac[r29]
ram:0005ae48  movea 0xb0,r29,r6
ram:0005ae4c  jarl 0x0005ad8e,lp
ram:0005ae50  movea 0x17c,r29,r6
ram:0005ae54  jarl 0x0005ad8e,lp
ram:0005ae58  movea 0x7c,r29,r6
ram:0005ae5c  jarl 0x0005aa9e,lp
ram:0005ae60  movea 0x98,r29,r6
ram:0005ae64  mov 0x0,r7
ram:0005ae66  mov 0x8,r8
ram:0005ae68  jarl 0x000aad42,lp
ram:0005ae6c  movea 0xa0,r29,r6
ram:0005ae70  mov 0x0,r7
ram:0005ae72  mov 0x8,r8
ram:0005ae74  jarl 0x000aad42,lp
ram:0005ae78  LAB_ram_0005ae78: mov r29,r10
ram:0005ae7a  ld.w 0x0[sp],r29
ram:0005ae7e  ld.w 0x4[sp],lp
ram:0005ae82  add 0x8,sp
ram:0005ae84  jmp [lp]
*/

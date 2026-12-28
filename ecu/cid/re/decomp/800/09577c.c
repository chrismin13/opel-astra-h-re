// CFuSettings_dtor @ ram:0009577c  (306 bytes)

/* Destructor */

void CFuSettings_dtor(int param_1,uint param_2)

{
  if (param_1 != 0) {
    *(undefined **)(param_1 + 0x70) = &CFuSettings_vt;
    *(undefined4 *)(param_1 + 0x7c) = 0;
    *(undefined **)(param_1 + 0x74c4) = &CWodPage_vt;
    *(undefined4 *)(param_1 + 0x74c8) = 0;
    *(undefined **)(param_1 + 0x6d94) = &CWodPage_vt;
    *(undefined4 *)(param_1 + 0x6d98) = 0;
    *(undefined **)(param_1 + 0x6664) = &CWodPage_vt;
    *(undefined4 *)(param_1 + 0x6668) = 0;
    *(undefined **)(param_1 + 0x62e8) = &CWodScreen_vt;
    *(undefined4 *)(param_1 + 0x62f0) = 0;
    *(undefined **)(param_1 + 0x5a9c) = &CWodPage_vt;
    *(undefined4 *)(param_1 + 0x5aa0) = 0;
    *(undefined **)(param_1 + 0x5590) = &CWodPage_vt;
    *(undefined4 *)(param_1 + 0x5594) = 0;
    *(undefined **)(param_1 + 0x50a0) = &CWodPage_vt;
    *(undefined4 *)(param_1 + 0x50a4) = 0;
    *(undefined **)(param_1 + 0x4b90) = &CWodPage_vt;
    *(undefined4 *)(param_1 + 0x4b94) = 0;
    cxx_vec_delete_default(param_1 + 0x30c0,0x19,0x110,CSettingsItem_dtor2,0,0);
    cxx_vec_delete_default(param_1 + 0x1630,0x19,0x110,CSettingsItem_dtor2,0,0);
    *(undefined **)(param_1 + 0x1224) = &CWodPage_vt;
    *(undefined4 *)(param_1 + 0x1228) = 0;
    *(undefined **)(param_1 + 0x744) = &CWodPage_vt;
    *(undefined4 *)(param_1 + 0x748) = 0;
    *(undefined **)(param_1 + 0x80) = &CWodScreen_vt;
    *(undefined4 *)(param_1 + 0x88) = 0;
    *(undefined **)(param_1 + 0x70) = &CFuBase_vt;
    *(undefined4 *)(param_1 + 0x60) = 0;
    *(undefined4 *)(param_1 + 100) = 0;
    if ((param_2 & 1) != 0) {
      operator_delete(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:0009577c  addi -0x14,sp,sp
ram:00095780  st.w lp,0x10[sp]
ram:00095784  st.w r28,0xc[sp]
ram:00095788  st.w r29,0x8[sp]
ram:0009578c  mov r6,r29
ram:0009578e  mov r7,r28
ram:00095790  cmp r0,r29
ram:00095792  bne 0x00095798
ram:00095794  jr 0x0009589c
ram:00095798  LAB_ram_00095798: mov 0xd5788,r17
ram:0009579e  st.w r17,0x70[r29]
ram:000957a2  st.w r0,0x7c[r29]
ram:000957a6  mov 0xd44f8,r16
ram:000957ac  st.w r16,0x74c4[r29]
ram:000957b0  st.w r0,0x74c8[r29]
ram:000957b4  mov 0xd44f8,r15
ram:000957ba  st.w r15,0x6d94[r29]
ram:000957be  st.w r0,0x6d98[r29]
ram:000957c2  mov 0xd44f8,r14
ram:000957c8  st.w r14,0x6664[r29]
ram:000957cc  st.w r0,0x6668[r29]
ram:000957d0  mov 0xd4588,r13
ram:000957d6  st.w r13,0x62e8[r29]
ram:000957da  st.w r0,0x62f0[r29]
ram:000957de  mov 0xd44f8,r12
ram:000957e4  st.w r12,0x5a9c[r29]
ram:000957e8  st.w r0,0x5aa0[r29]
ram:000957ec  mov 0xd44f8,r11
ram:000957f2  st.w r11,0x5590[r29]
ram:000957f6  st.w r0,0x5594[r29]
ram:000957fa  mov 0xd44f8,r10
ram:00095800  st.w r10,0x50a0[r29]
ram:00095804  st.w r0,0x50a4[r29]
ram:00095808  mov 0xd44f8,r17
ram:0009580e  st.w r17,0x4b90[r29]
ram:00095812  st.w r0,0x4b94[r29]
ram:00095816  movea 0x30c0,r29,r6
ram:0009581a  mov 0x9570a,r9
ram:00095820  st.w r0,0x0[sp]
ram:00095824  st.w r0,0x4[sp]
ram:00095828  movea 0x19,r0,r7
ram:0009582c  movea 0x110,r0,r8
ram:00095830  jarl 0x000af612,lp
ram:00095834  movea 0x1630,r29,r6
ram:00095838  mov 0x9570a,r9
ram:0009583e  st.w r0,0x0[sp]
ram:00095842  st.w r0,0x4[sp]
ram:00095846  movea 0x19,r0,r7
ram:0009584a  movea 0x110,r0,r8
ram:0009584e  jarl 0x000af612,lp
ram:00095852  mov 0xd44f8,r16
ram:00095858  st.w r16,0x1224[r29]
ram:0009585c  st.w r0,0x1228[r29]
ram:00095860  mov 0xd44f8,r15
ram:00095866  st.w r15,0x744[r29]
ram:0009586a  st.w r0,0x748[r29]
ram:0009586e  mov 0xd4588,r14
ram:00095874  st.w r14,0x80[r29]
ram:00095878  st.w r0,0x88[r29]
ram:0009587c  mov 0xd47b4,r13
ram:00095882  st.w r13,0x70[r29]
ram:00095886  st.w r0,0x60[r29]
ram:0009588a  st.w r0,0x64[r29]
ram:0009588e  andi 0x1,r28,r12
ram:00095892  cmp r0,r12
ram:00095894  be 0x0009589c
ram:00095896  mov r29,r6
ram:00095898  jarl 0x000afd6e,lp
ram:0009589c  LAB_ram_0009589c: ld.w 0x10[sp],lp
ram:000958a0  ld.w 0x8[sp],r29
ram:000958a4  ld.w 0xc[sp],r28
ram:000958a8  addi 0x14,sp,sp
ram:000958ac  jmp [lp]
*/

// CCtrlPanel_ctor @ ram:0004cc16  (198 bytes)

/* builds the object, start values */

int CCtrlPanel_ctor(int param_1)

{
  short sVar1;
  int iVar2;
  
  if ((param_1 != 0) || (param_1 = operator_new(0x184), param_1 != 0)) {
    CPanel_ctor(param_1);
    *(undefined1 *)(param_1 + 0x17c) = 0;
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000c8304;
    iVar2 = DAT_ram_0108975c;
    *(undefined1 *)(param_1 + 0x181) = 0;
    *(undefined1 *)(param_1 + 0x180) = 0;
    sVar1 = *(short *)(iVar2 + 0xf8);
    *(undefined1 *)(param_1 + 0x17d) = 2;
    *(undefined **)(param_1 + 0xfc) = &DAT_ram_01089730;
    DAT_ram_010897a8 = param_1;
    (**(code **)(iVar2 + 0xfc))(&DAT_ram_01089730 + sVar1,param_1);
    iVar2 = DAT_ram_0108983c;
    sVar1 = *(short *)(DAT_ram_0108983c + 0xf8);
    DAT_ram_01089888 = param_1;
    *(undefined **)((short)(*(byte *)(param_1 + 0x17d) - 1) * 4 + param_1 + 0xfc) =
         &DAT_ram_01089810;
    (**(code **)(iVar2 + 0xfc))(&DAT_ram_01089810 + sVar1,param_1);
    *(undefined2 *)(param_1 + 0x17e) = 0;
    *(undefined1 *)(param_1 + 0x182) = 0;
  }
  return param_1;
}


/* ---- disassembly ----
ram:0004cc16  add -0x10,sp
ram:0004cc18  st.w lp,0xc[sp]
ram:0004cc1c  st.w r27,0x8[sp]
ram:0004cc20  st.w r28,0x4[sp]
ram:0004cc24  st.w r29,0x0[sp]
ram:0004cc28  mov r6,r29
ram:0004cc2a  cmp r0,r29
ram:0004cc2c  bne 0x0004cc3c
ram:0004cc2e  movea 0x184,r0,r6
ram:0004cc32  jarl 0x000b0a9c,lp
ram:0004cc36  mov r10,r29
ram:0004cc38  cmp r0,r29
ram:0004cc3a  be 0x0004ccc4
ram:0004cc3c  LAB_ram_0004cc3c: mov 0x1089730,r28
ram:0004cc42  mov 0x1089810,r27
ram:0004cc48  mov r29,r6
ram:0004cc4a  jarl 0x0004cbc0,lp
ram:0004cc4e  st.b r0,0x17c[r29]
ram:0004cc52  mov 0xc8304,r17
ram:0004cc58  st.w r17,0x2c[r29]
ram:0004cc5c  ld.w 0x2c[r28],r10
ram:0004cc60  st.b r0,0x181[r29]
ram:0004cc64  st.b r0,0x180[r29]
ram:0004cc68  mov 0x2,r16
ram:0004cc6a  ld.h 0xf8[r10],r14
ram:0004cc6e  st.b r16,0x17d[r29]
ram:0004cc72  st.w r28,0xfc[r29]
ram:0004cc76  st.w r29,0x78[r28]
ram:0004cc7a  mov r14,r6
ram:0004cc7c  ld.w 0xfc[r10],r13
ram:0004cc80  add r28,r6
ram:0004cc82  mov r29,r7
ram:0004cc84  mov 0x4cc8c,lp
ram:0004cc8a  jmp [r13]
ram:0004cc8c  ld.bu 0x17d[r29],r12
ram:0004cc90  ld.w 0x2c[r27],r10
ram:0004cc94  st.w r29,0x78[r27]
ram:0004cc98  mov r29,r7
ram:0004cc9a  addi -0x1,r12,r15
ram:0004cc9e  sxh r15
ram:0004cca0  shl 0x2,r15
ram:0004cca2  ld.h 0xf8[r10],r12
ram:0004cca6  add r29,r15
ram:0004cca8  st.w r27,0xfc[r15]
ram:0004ccac  ld.w 0xfc[r10],r11
ram:0004ccb0  mov r12,r6
ram:0004ccb2  add r27,r6
ram:0004ccb4  mov 0x4ccbc,lp
ram:0004ccba  jmp [r11]
ram:0004ccbc  st.h r0,0x17e[r29]
ram:0004ccc0  st.b r0,0x182[r29]
ram:0004ccc4  LAB_ram_0004ccc4: mov r29,r10
ram:0004ccc6  ld.w 0x8[sp],r27
ram:0004ccca  ld.w 0x4[sp],r28
ram:0004ccce  ld.w 0x0[sp],r29
ram:0004ccd2  ld.w 0xc[sp],lp
ram:0004ccd6  addi 0x10,sp,sp
ram:0004ccda  jmp [lp]
*/

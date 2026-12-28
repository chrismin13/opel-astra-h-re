// CCtrlPanel_ctor @ ram:0004cb0c  (198 bytes)

/* builds the object, start values */

int CCtrlPanel_ctor(int param_1)

{
  short sVar1;
  int iVar2;
  
  if ((param_1 != 0) || (param_1 = operator_new(0x184), param_1 != 0)) {
    CPanel_ctor(param_1);
    *(undefined1 *)(param_1 + 0x17c) = 0;
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000c73c8;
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
ram:0004cb0c  add -0x10,sp
ram:0004cb0e  st.w lp,0xc[sp]
ram:0004cb12  st.w r27,0x8[sp]
ram:0004cb16  st.w r28,0x4[sp]
ram:0004cb1a  st.w r29,0x0[sp]
ram:0004cb1e  mov r6,r29
ram:0004cb20  cmp r0,r29
ram:0004cb22  bne 0x0004cb32
ram:0004cb24  movea 0x184,r0,r6
ram:0004cb28  jarl 0x000afbec,lp
ram:0004cb2c  mov r10,r29
ram:0004cb2e  cmp r0,r29
ram:0004cb30  be 0x0004cbba
ram:0004cb32  LAB_ram_0004cb32: mov 0x1089730,r28
ram:0004cb38  mov 0x1089810,r27
ram:0004cb3e  mov r29,r6
ram:0004cb40  jarl 0x0004cab6,lp
ram:0004cb44  st.b r0,0x17c[r29]
ram:0004cb48  mov 0xc73c8,r17
ram:0004cb4e  st.w r17,0x2c[r29]
ram:0004cb52  ld.w 0x2c[r28],r10
ram:0004cb56  st.b r0,0x181[r29]
ram:0004cb5a  st.b r0,0x180[r29]
ram:0004cb5e  mov 0x2,r16
ram:0004cb60  ld.h 0xf8[r10],r14
ram:0004cb64  st.b r16,0x17d[r29]
ram:0004cb68  st.w r28,0xfc[r29]
ram:0004cb6c  st.w r29,0x78[r28]
ram:0004cb70  mov r14,r6
ram:0004cb72  ld.w 0xfc[r10],r13
ram:0004cb76  add r28,r6
ram:0004cb78  mov r29,r7
ram:0004cb7a  mov 0x4cb82,lp
ram:0004cb80  jmp [r13]
ram:0004cb82  ld.bu 0x17d[r29],r12
ram:0004cb86  ld.w 0x2c[r27],r10
ram:0004cb8a  st.w r29,0x78[r27]
ram:0004cb8e  mov r29,r7
ram:0004cb90  addi -0x1,r12,r15
ram:0004cb94  sxh r15
ram:0004cb96  shl 0x2,r15
ram:0004cb98  ld.h 0xf8[r10],r12
ram:0004cb9c  add r29,r15
ram:0004cb9e  st.w r27,0xfc[r15]
ram:0004cba2  ld.w 0xfc[r10],r11
ram:0004cba6  mov r12,r6
ram:0004cba8  add r27,r6
ram:0004cbaa  mov 0x4cbb2,lp
ram:0004cbb0  jmp [r11]
ram:0004cbb2  st.h r0,0x17e[r29]
ram:0004cbb6  st.b r0,0x182[r29]
ram:0004cbba  LAB_ram_0004cbba: mov r29,r10
ram:0004cbbc  ld.w 0x8[sp],r27
ram:0004cbc0  ld.w 0x4[sp],r28
ram:0004cbc4  ld.w 0x0[sp],r29
ram:0004cbc8  ld.w 0xc[sp],lp
ram:0004cbcc  addi 0x10,sp,sp
ram:0004cbd0  jmp [lp]
*/

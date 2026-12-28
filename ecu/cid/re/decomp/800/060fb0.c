// CListWindow_CreateText @ ram:00060fb0  (166 bytes)

undefined4 CListWindow_CreateText(int param_1,char *param_2)

{
  undefined4 uVar1;
  undefined2 uStack_24;
  undefined2 uStack_22;
  undefined2 uStack_20;
  undefined2 uStack_1e;
  undefined1 uStack_1c;
  undefined1 uStack_1b;
  undefined1 uStack_19;
  undefined4 uStack_10;
  undefined2 *puStack_c;
  
  if (param_2 == (char *)0x0) {
    uVar1 = 0;
  }
  else {
    if (*param_2 == '\0') {
      uStack_19 = 0;
      uStack_10 = 2;
      uStack_1b = (undefined1)*(undefined2 *)(param_1 + 0x4854);
      puStack_c = &uStack_24;
      uStack_24 = 0;
      uStack_22 = 0;
      uStack_20 = 10;
      uStack_1e = 10;
      uStack_1c = (undefined1)*(undefined2 *)(param_1 + 0x4852);
      (**(code **)(*(int *)(param_2 + 0x40) + 0x54))
                (param_2 + *(short *)(*(int *)(param_2 + 0x40) + 0x50) + 0x14,0,0,0,0,0,param_1);
      CCtrl_ApplyTemplate(param_2 + 0x14,&uStack_10);
      *param_2 = '\x01';
    }
    uVar1 = 1;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:00060fb0  addi -0x30,sp,sp
ram:00060fb4  st.w lp,0x2c[sp]
ram:00060fb8  st.w r29,0x28[sp]
ram:00060fbc  mov r6,r9
ram:00060fbe  mov r7,r29
ram:00060fc0  cmp r0,r29
ram:00060fc2  be 0x00061044
ram:00060fc4  ld.bu 0x0[r29],r17
ram:00060fc8  cmp r0,r17
ram:00060fca  bne 0x00061040
ram:00060fcc  ld.h 0x4854[r9],r16
ram:00060fd0  st.b r0,0x17[sp]
ram:00060fd4  mov 0x2,r12
ram:00060fd6  st.w r12,0x20[sp]
ram:00060fda  st.b r16,0x15[sp]
ram:00060fde  movea 0xc,sp,r11
ram:00060fe2  st.h r0,0xc[sp]
ram:00060fe6  st.h r0,0xe[sp]
ram:00060fea  mov 0xa,r14
ram:00060fec  ld.w 0x40[r29],r10
ram:00060ff0  st.h r14,0x10[sp]
ram:00060ff4  mov 0xa,r13
ram:00060ff6  st.h r13,0x12[sp]
ram:00060ffa  ld.h 0x50[r10],r17
ram:00060ffe  st.w r11,0x24[sp]
ram:00061002  ld.h 0x4852[r9],r15
ram:00061006  movea 0x14,r29,r6
ram:0006100a  add r17,r6
ram:0006100c  mov 0x0,r7
ram:0006100e  st.b r15,0x14[sp]
ram:00061012  st.w r0,0x0[sp]
ram:00061016  st.w r0,0x4[sp]
ram:0006101a  st.w r9,0x8[sp]
ram:0006101e  ld.w 0x54[r10],r15
ram:00061022  mov 0x0,r8
ram:00061024  mov 0x0,r9
ram:00061026  mov 0x6102e,lp
ram:0006102c  jmp [r15]
ram:0006102e  movea 0x14,r29,r6
ram:00061032  movea 0x20,sp,r7
ram:00061036  jarl 0x0004a8c2,lp
ram:0006103a  mov 0x1,r14
ram:0006103c  st.b r14,0x0[r29]
ram:00061040  LAB_ram_00061040: mov 0x1,r10
ram:00061042  br 0x00061048
ram:00061044  LAB_ram_00061044: mov r29,r10
ram:00061046  zxb r10
ram:00061048  LAB_ram_00061048: ld.w 0x28[sp],r29
ram:0006104c  ld.w 0x2c[sp],lp
ram:00061050  addi 0x30,sp,sp
ram:00061054  jmp [lp]
*/
